// The table of all objects with a name.
#pragma once

class SharedWString;
namespace Adept { class Receiver; }

// Only what the files here use. The name of the class is ours.
class NamedObjects
{
public:
    Adept::Receiver* Find(const SharedWString& name, bool unknown);   // 0x004b7160  0 when there is none
    void Remove(Adept::Receiver* object);                              // 0x004b7c10
    void Add(Adept::Receiver* object);                                 // 0x004b7f90
    void Rename(Adept::Receiver* object, const SharedWString& name);   // 0x004b8060
};
extern NamedObjects* g_namedObjects;                                   // 0x01277b18
