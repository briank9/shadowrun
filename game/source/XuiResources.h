// Where the menu library gets its files from: the packages of the game. The class names are those of the exe, the other names are ours.
#pragma once

#include "IoResource.h"
#include "XuiElement.h"

// The interfaces of the library, only as far as the game calls them.
struct IXuiResourceManager
{
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};

// Gives a file of a package to the library.
class CSRResourceReader
{
public:
    CSRResourceReader(IXuiResourceManager* manager, const char* path); // 0x0045ca10

    virtual unsigned long __stdcall AddRef();                          // 0x0045c750
    virtual unsigned long __stdcall Release();                         // 0x0045c760

    static void* operator new(unsigned int size) { return ::operator new(size, g_uiHeap); }
    static void operator delete(void* block, int);

    bool                 m_ownsResource;                               // +0x04
    long                 m_numUsers;                                   // +0x08
    IXuiResourceManager* m_manager;                                    // +0x0c
    IO::Resource*        m_resource;                                   // +0x10
    int                  m_unknown14[3];                               // +0x14
};

class CSRResourceManager : public IXuiResourceManager
{
public:
    CSRResourceManager() throw();                                      // 0x0045cc00
    virtual unsigned long __stdcall AddRef();                          // 0x0045cb60
    virtual unsigned long __stdcall Release();                         // 0x0045cb70

    // Tells the library about it, and that it goes away.
    void Register();                                                   // 0x0045cbe0
    void Unregister();                                                 // 0x0045cbf0

    static void* operator new(unsigned int size) { return ::operator new(size, g_uiHeap); }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    long m_numUsers;                                                   // +0x04
};
