#include <gtest/gtest.h>
#include <cstdlib>
#include <string>
#include <sstream>
#include <fstream>
#include <iostream>
#include <cstdio>

#ifdef _WIN32
#include <windows.h>
#define popen _popen
#define pclose _pclose
#else
#include <unistd.h>
#endif

// Helper function to run scheduler with input and capture output
std::string runScheduler(const std::string &input)
{
    std::string tempFile = "temp_scheduler_input.txt";
    std::string outFile = "temp_scheduler_output.txt";

    // Write input to a temp file
    std::ofstream outfile(tempFile);
    outfile << input;
    outfile.close();

    std::string command;

#ifdef _WIN32
    // On Windows, redirect stdin from file and capture stdout+stderr
    command = ".\\build\\Release\\scheduler.exe < " + tempFile + " > " + outFile + " 2>&1";
#else
    command = "./build/Release/scheduler < " + tempFile + " > " + outFile + " 2>&1";
#endif

    int rc = system(command.c_str());

    std::string result;
    std::ifstream infile(outFile);
    std::string line;
    while (std::getline(infile, line))
    {
        result += line + "\n";
    }
    infile.close();

    // Clean up temp files
    std::remove(tempFile.c_str());
    std::remove(outFile.c_str());

    return result;
}

class SchedulerExecutableTest : public ::testing::Test
{
protected:
    // Each test runs with a fresh scheduler process
};