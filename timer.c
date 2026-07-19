#include <windows.h>
#include "timer.h"

void DelaySeconds(int seconds)
{
    Sleep(seconds * 1000);
}
