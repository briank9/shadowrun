// The start and the end of the system of classes and objects.
#pragma once

class SharedWString;

// Both count their users and return how many there are now.
int StartObjectSystem();
int StopObjectSystem();
int GetNumObjectSystemUsers();
// Turns the name of a part of the engine, such as "Adept", into its number for ClassData. 0 for an unknown name.
unsigned char GetClassGroup(const SharedWString& name);
