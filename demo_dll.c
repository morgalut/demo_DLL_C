// demo_dll.c
#include <windows.h>

BOOL WINAPI DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved) {
    switch (fdwReason) {
        case DLL_PROCESS_ATTACH:
            MessageBoxA(NULL,
                        "✅ DLL Injected Successfully!",
                        "Research Demo",
                        MB_OK | MB_ICONINFORMATION);
            break;
    }
    return TRUE;
}
