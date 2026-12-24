// STATUS: 55.5% length exact, control flow and calls identical; left: which register holds the track (esi against edi/ecx), one extra spill slot (frame 0x38 against 0x34) and the strength-reduced form of the 16-byte copy loop
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Rebuilds a track of collision agents: copies each entry into new memory sectors, runs the given fix-up function on it, and frees the old sectors.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;  // 0x195b754
struct hkThreadMemory {
    struct FreeElem { FreeElem* m_next; };
    struct FreeList {
        FreeElem* m_head;
        int m_numElem;
        __forceinline void put(void* p) {
            m_numElem += 1;
            FreeElem* fl = static_cast<FreeElem*>(p);
            fl->m_next = m_head;
            m_head = fl;
        }
        __forceinline void* get() {
            if (void* p = m_head) {
                m_numElem -= 1;
                m_head = m_head->m_next;
                return p;
            }
            return 0;
        }
    };
    char pad00[0x34];
    int m_maxNumElemsOnFreeList;   // 0x34
    FreeList m_free_list[17];      // 0x38
    void* onRowEmpty(int row);             // 0xa49b60
    void onRowFull(int row, int all);      // 0xa49bd0
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    __forceinline void* allocateRow(int row) {
        if (void* p = m_free_list[row].get()) return p;
        return onRowEmpty(row);
    }
    __forceinline void deallocateRow(void* p, int row) {
        if (m_free_list[row].m_numElem >= m_maxNumElemsOnFreeList) onRowFull(row, 0);
        m_free_list[row].put(p);
    }
};

void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0
template <class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline int getSize() const { return m_size; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    static __forceinline void copyBackwards(T* dst, const T* src, int n) { for (int i = n - 1; i >= 0; --i) dst[i] = src[i]; }
    __forceinline void reserve(int n) {
        const int capacity = getCapacity();
        if (capacity < n) {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil_reserve(this, newSize, sizeof(T));
        }
    }
    __forceinline void setSize(int n) { reserve(n); m_size = n; }
    __forceinline T* expandAt(int index, int numtoinsert) {
        const int numtomove = m_size - index;
        const int newsize = numtoinsert + m_size;
        reserve(newsize);
        copyBackwards(m_data + index + numtoinsert, m_data + index, numtomove);
        m_size = newsize;
        return m_data + index;
    }
};


struct hkpAgent1nMachineEntry { unsigned char m_streamCommand; unsigned char m_agentType; unsigned char m_numContactPoints; unsigned char m_size; int m_pad[3]; };
struct Quad { int m[4]; };
struct hkpAgent1nSector {
    enum { SECTOR_SIZE = 0x1b0, HEADER = 16 };
    int m_bytesAllocated;
    int m_pad[3];
    char m_data[0x1a0];
    __forceinline hkpAgent1nMachineEntry* getBegin() { return (hkpAgent1nMachineEntry*)&m_data[0]; }
    __forceinline hkpAgent1nMachineEntry* getEnd() { return (hkpAgent1nMachineEntry*)&m_data[m_bytesAllocated]; }
    __forceinline hkpAgent1nSector() { m_bytesAllocated = 0; }
    __forceinline void* operator new(unsigned int) { return hkThreadMemory::getInstance().allocateRow(0xc); }
    __forceinline void operator delete(void* p) { if (p) hkThreadMemory::getInstance().deallocateRow(p, 0xc); }
};
__forceinline hkpAgent1nMachineEntry* addOffset(void* p, int n) { return (hkpAgent1nMachineEntry*)((char*)p + n); }
struct hkpAgent1nTrack { hkArray<hkpAgent1nSector*> m_sectors; };
struct hkpAgentNmUpdateInput { int m[7]; };
typedef hkpAgent1nMachineEntry* (__cdecl *hkpFixupFunc)(hkpAgentNmUpdateInput& in, hkpAgent1nMachineEntry* entry, void* agentData);
// FUNCTION: 00af72f0
void hkAgent1nMachine_UpdateTrack(hkpAgent1nTrack& track, const hkpAgentNmUpdateInput& input, hkpFixupFunc func)
{
    hkpAgent1nSector* in = track.m_sectors[0];
    hkpAgent1nMachineEntry* src = in->getBegin();
    hkpAgent1nMachineEntry* srcEnd = in->getEnd();
    int nextIn = 1;
    int nextOut = 0;
    hkpAgent1nSector* spare = 0;
    hkpAgent1nSector* out = new hkpAgent1nSector;
    hkpAgent1nMachineEntry* dst;
    for (;;) {
        dst = out->getBegin();
        int used; do {
            { const int n = src->m_size >> 4; const Quad* s = (const Quad*)src; int* d = (int*)dst; for (int i = 0; i < n; i++) { d[0] = s[i].m[0]; d[1] = s[i].m[1]; d[2] = s[i].m[2]; d[3] = s[i].m[3]; d += 4; } }
            src = addOffset(src, src->m_size);
            hkpAgentNmUpdateInput in2 = input;
            int offset = 16;
            switch (dst->m_streamCommand) {
            case 4: case 5: offset = 32;
            case 2: case 3: case 6: dst = func(in2, dst, addOffset(dst, offset)); break;
            case 1: dst = addOffset(dst, offset); break;
            }
            if (src == srcEnd) {
                delete spare;
                spare = in;
                if (nextIn >= track.m_sectors.getSize()) goto done;
                in = track.m_sectors[nextIn];
                src = in->getBegin();
                srcEnd = in->getEnd();
                nextIn++;
            }
            used = (char*)dst - out->m_data;
        } while (used + src->m_size <= 0x1a0);
        out->m_bytesAllocated = used;
        if (nextOut >= nextIn) { track.m_sectors.expandAt(nextIn, 1); nextIn++; }
        track.m_sectors[nextOut] = out;
        nextOut++;
        if (spare) { out = spare; spare = 0; }
        else out = new hkpAgent1nSector;
    }
done:
    out->m_bytesAllocated = (char*)dst - out->m_data;
    track.m_sectors.setSize(nextOut + 1);
    track.m_sectors[nextOut] = out;
    delete in;
}
