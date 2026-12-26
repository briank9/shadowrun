// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gets the memory of a buffer from a pool and sets its start, reading, writing and end places.
// NAME: Wwise::Buffer_Alloc_00992640
namespace AK { namespace MemoryMgr { void* Malloc(long pool, unsigned long size); } }
struct Buf {
    char* volatile m0;
    char* volatile m4;
    char* volatile m8;
    char* volatile m0c;
    char* volatile m10;
    void Alloc(long pool, unsigned long size);
};
// FUNCTION: 00992640
void Buf::Alloc(long pool, unsigned long size) {
    m8 = (char*)AK::MemoryMgr::Malloc(pool, size);
    m0 = m8;
    m4 = m8;
    m10 = m8 + size;
    m0c = m10;
}
