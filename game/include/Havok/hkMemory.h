// The memory interface that Havok 4.5 asks the game to provide.
// Written from the exe: vtable 0xf2f20c and the code that calls through it.
#pragma once

class hkMemory
{
public:
    hkMemory();                                                        // 0x00a4a1d0
    virtual ~hkMemory();                                               // 0x00a4a130

    virtual void  AllocateBlocks(void** out, int count, int size) = 0;
    virtual void  FreeBlocks(void** blocks, int count, int size) = 0;
    virtual void* AllocateBlock(int size, int tag) = 0;
    virtual void  FreeBlock(void* block, int size, int tag) = 0;
    virtual void* AllocateChunk(int size, int tag) = 0;
    virtual void  FreeChunk(void* chunk, int size, int tag) = 0;
    virtual void  NotImplemented07(int, int) = 0;
    virtual void  AddBlock(void* block, int size, int tag) = 0;
    virtual void  FreeKeptBlocks() = 0;
    virtual void  Vf0A(int) = 0;
    virtual void  Vf0B();                                              // 0x00a4a1a0
    virtual bool  Vf0C() = 0;
    virtual void  Vf0D();                                              // 0x00a4a1c0
    virtual int   Vf0E(int, int) = 0;
    virtual void  Vf0F(int) = 0;
    virtual void  Vf10(int) = 0;

private:
    char m_unknown04[0x28];                                            // +0x04
};

// Every thread has its own small-block memory, kept in a TLS slot.
class hkThreadMemory
{
public:
    void* AllocateChunk(int size, int tag);                            // 0x00a49c70
    void  FreeChunk(void* chunk, int size, int tag);                   // 0x00a49ce0

    static hkThreadMemory& GetInstance();
};
extern unsigned long g_hkThreadMemoryTls;                              // 0x0195b754
