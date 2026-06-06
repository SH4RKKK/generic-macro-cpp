#include <iostream>
#include <Windows.h>
#include <string>

std::string GetActiveWindowTitle()
{
    char wnd_title[256];
    HWND hwnd = GetForegroundWindow();
    GetWindowText(hwnd, wnd_title, sizeof(wnd_title));
    return wnd_title;
}

void Stealth()
{
    HWND Stealth;
    AllocConsole();
    Stealth = FindWindowA("ConsoleWindowClass", NULL);
    ShowWindow(Stealth, 0);
}

int main()
{
    std::string TargetProcess = ""; //Game window title here
    Stealth();
    while (true)
    {
        Sleep(10);
        if (TargetProcess == GetActiveWindowTitle())
        {
            if (GetAsyncKeyState(VK_NUMPAD1))
            {
                INPUT Input1[3] = { 0 };
                Input1[0].type = INPUT_KEYBOARD;
                Input1[0].ki.wVk = VkKeyScan('3');
                Input1[1].type = INPUT_KEYBOARD;
                Input1[1].ki.wVk = VkKeyScan('t');
                Input1[2].type = INPUT_KEYBOARD;
                Input1[2].ki.wVk = VkKeyScan('f');
                SendInput(3, Input1, sizeof(INPUT));
                Input1[0].ki.dwFlags = KEYEVENTF_KEYUP;
                Input1[1].ki.dwFlags = KEYEVENTF_KEYUP;
                Input1[2].ki.dwFlags = KEYEVENTF_KEYUP;
                SendInput(3, Input1, sizeof(INPUT));
            }

            if (GetAsyncKeyState(VK_NUMPAD2))
            {
                INPUT Input2[3] = { 0 };
                Input2[0].type = INPUT_KEYBOARD;
                Input2[0].ki.wVk = VkKeyScan('4');
                Input2[1].type = INPUT_KEYBOARD;
                Input2[1].ki.wVk = VkKeyScan('t');
                Input2[2].type = INPUT_KEYBOARD;
                Input2[2].ki.wVk = VkKeyScan('f');
                SendInput(3, Input2, sizeof(INPUT));
                Input2[0].ki.dwFlags = KEYEVENTF_KEYUP;
                Input2[1].ki.dwFlags = KEYEVENTF_KEYUP;
                Input2[2].ki.dwFlags = KEYEVENTF_KEYUP;
                SendInput(3, Input2, sizeof(INPUT));
            }

            if (GetAsyncKeyState(VK_NUMPAD4))
            {
                INPUT Input3 = { 0 };
                Input3.type = INPUT_KEYBOARD;
                Input3.ki.wVk = VkKeyScan('v');
                SendInput(1, &Input3, sizeof(Input3));
                Input3.ki.dwFlags = KEYEVENTF_KEYUP;
                SendInput(1, &Input3, sizeof(Input3));
            }
            
            if (GetAsyncKeyState(VK_RBUTTON))
            {
                INPUT input[2] = { 0 };
                input[0].type = INPUT_KEYBOARD;
                input[0].ki.wVk = VkKeyScan('t');
                input[1].type = INPUT_KEYBOARD;
                input[1].ki.wVk = VkKeyScan('f');
                SendInput(2, input, sizeof(INPUT));
                input[0].ki.dwFlags = KEYEVENTF_KEYUP;
                input[1].ki.dwFlags = KEYEVENTF_KEYUP;
                SendInput(2, input, sizeof(INPUT));
            }
            
        }
    }
}
