// STATUS: MATCH
// FLAGS: /O2 /GS- /Gy /EHsc /arch:SSE2
// DOES: [Network] Notes news about a player of the party, such as joined, left or kicked, so that the menus can show it.
// NAME: PCNetwork::PartyConnection::PushNotice
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma function(memset)
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t* dst, unsigned int n, const wchar_t* src, unsigned int count);

struct Name { wchar_t c[32]; };
struct Entry { int id; Name name; };

struct RingBuf {
  Entry* entries;
  int cap;
  unsigned head;
  unsigned count;
  __forceinline void Push(int id, const Name& n) {
    Entry* e = &entries[(head + count) % 20];
    e->id = id;
    e->name = n;
    if (count == 20)
      ++head;
    else
      ++count;
  }
};

struct Ring {
  char pad_0[0x12c4];
  RingBuf ring;        // 0x12c4
  void PushNamedEntry(int id, const wchar_t* name);
};

// FUNCTION: 00690cf0
void Ring::PushNamedEntry(int id, const wchar_t* name)
{
  if (id != 0 && ring.count < 3) {
    Entry b;
    memset(&b.name, 0, sizeof(Name));
    wcsncpy_s(b.name.c, 32, name, 31);
    b.name.c[31] = 0;
    ring.Push(id, b.name);
  }
}
