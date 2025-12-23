#include <string>

std::string HELP_STRINGS[] = {
    "[c]reate <name> <priority> - create a task and ready it",
    "[e]nd - finish the task at the head of the ready queue",
    "[d]iskio - block the running task on the disk queue",
    "[n]etio - block the running task on the network queue",
    "[w]ake <name> - ready the blocked task",
    "[y]ield - swap out the currently running task",
    "[p]rint - prints all the queues",
    "[q]uit",
    "[h]elp - this list",
};