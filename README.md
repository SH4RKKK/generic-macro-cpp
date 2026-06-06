# generic-macro-cpp

A console tool that runs in the background and sends keystroke combinations via the Windows API
when numpad buttons or mouse buttons are pressed, but only while a specific window is in focus.
The console window is hidden on startup.

**Written:** December 2020  
**Language:** C++ (MSVC)

## Notes

Written as a replacement for [Gunslinger.ahk](https://github.com/SH4RKKK/macros-ahk/blob/main/Gunslinger.ahk),
which had unacceptable responsiveness to my liking. More specifically it had input lag, output lag, and inconsistent performance. The direct Win32 API calls through C++ give significantly lower
and more consistent response times than the AutoHotKey equivalent.
