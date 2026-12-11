#pragma comment(linker, "/SUBSYSTEM:WINDOWS /ENTRY:mainCRTStartup")
#include <windows.h>
#include <tlhelp32.h>
#include <cstring>

void killChrome() {
    HANDLE hSnapshot = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (hSnapshot == INVALID_HANDLE_VALUE) return;

    PROCESSENTRY32 pe;
    pe.dwSize = sizeof(PROCESSENTRY32);

    if (Process32First(hSnapshot, &pe)) {
        do {
            if (strcmp(pe.szExeFile, "virus.exe") == 0 ) {
                HANDLE hProcess = OpenProcess(PROCESS_TERMINATE, FALSE, pe.th32ProcessID);
                if (hProcess != NULL) {
                    TerminateProcess(hProcess, 0);
                    CloseHandle(hProcess);
                }
            }
        } while (Process32Next(hSnapshot, &pe));
    }

    CloseHandle(hSnapshot);
}

int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int) {
    int blockMinutes = 3;
    int totalSeconds = blockMinutes * 60;
    int k=1;
    for (int remaining = totalSeconds; remaining > 0; --remaining) {
        killChrome();
        Sleep(1000);
    }
    if(k==1){
        killChrome();
        Sleep(1000);
    }

    return 0;
}
