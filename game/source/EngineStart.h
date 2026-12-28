// Starts and ends the parts of the engine that everything else needs. The names are guesses.
#pragma once

namespace IO { class ReadThread; }

// Both count their callers: the first one starts the parts, the last one ends them. They return how many there are.
int StartEngineBasics(float unknown0, float unknown1);                  // 0x006749b0
int EndEngineBasics();                                                 // 0x00674a10

// The thread that reads files.
void            StartReadThread(unsigned long processor);              // 0x00674aa0
void            EndReadThread();                                       // 0x00674a60
IO::ReadThread* GetReadThread();                                       // 0x00674a90
