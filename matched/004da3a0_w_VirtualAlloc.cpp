// STATUS: MATCH
// DOES: [Audio] Gets memory pages from Windows for the sound engine; memory for code becomes normal memory.
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void* addr, unsigned int size, unsigned int type, unsigned int protect);

// FUNCTION: 004da3a0
void w_VirtualAlloc(void* p1, unsigned int p2, unsigned int p3, unsigned int p4)
{
    if (p4 == 0x40) {
        p4 = 4;
    }
    VirtualAlloc(p1, p2, p3, p4);
}
