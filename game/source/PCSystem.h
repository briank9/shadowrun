// Asks and starts other parts of Windows: the media center, the installer and the list of the games. All names are guesses.
#pragma once

// Whether the program was started. Without a media center on this computer it does nothing.
bool StartMediaCenter();                                               // 0x00673c10
bool StartInstaller(const wchar_t* folder);                            // 0x00673d80
bool IsGameAllowed();                                                  // 0x00673fd0
