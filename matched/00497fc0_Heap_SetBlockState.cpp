// STATUS: MATCH
// DOES: [Loading] Changes the state of a 320 KB piece of a package: free, loading, loaded or checked.
// NAME: MappedFileChunk_SetState
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void* addr, unsigned long size, unsigned long type, unsigned long prot);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* addr, unsigned long size, unsigned long type);

struct Key32 { int d[8]; bool Equals(const void* other); };       // 0x484bd0
void Crypto_DeriveKey32(unsigned addr, int seed, Key32* out);      // 0x487660
int Debug_Report(const wchar_t* fmt, ...);                         // 0x4811c0
void ShowFatalMessageAndExit();                                    // 0x497c30
extern int g_committedBytes;

struct HeapOwner { int pad[1]; int count; int pad2[6]; const wchar_t* name; };
struct HeapInfo { int pad[4]; int seed; };

struct HeapBlock {
  volatile unsigned flags;
  HeapInfo* info;
  int hash[2];
  unsigned SetBlockState(unsigned state, HeapOwner* owner);
};

// FUNCTION: 00497fc0
unsigned HeapBlock::SetBlockState(unsigned state, HeapOwner* owner)
{
  unsigned old = flags;
  switch (state) {
  case 0xc000: {
    HeapInfo* in = info;
    Key32 key;
    Crypto_DeriveKey32(flags & 0xffff0000, in->seed, &key);
    if (!key.Equals(hash))
      ShowFatalMessageAndExit();
    break;
  }
  case 0x8000: {
    owner->count++;
    void* p = (void*)(flags & 0xffff0000);
    if (VirtualAlloc(p, 0x50000, 0x1000, 4) != (void*)(flags & 0xffff0000)) {
      const wchar_t* name = owner->name;
      if (Debug_Report(L"Unable to commit Block for %s!", name))
        __debugbreak();
    }
    g_committedBytes += 0x50000;
    break;
  }
  case 0:
    owner->count--;
    VirtualFree((void*)(flags & 0xffff0000), 0x50000, 0x4000);
    g_committedBytes -= 0x50000;
    break;
  }
  flags = (old & 0xffff3fff) | state;
  return state;
}
