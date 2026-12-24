// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Returns a buffer with room for changing corner points of a format; takes turns between four buffers per format.
// NAME: DirectX::Rasterizer::GetDynamicVertexBuffer
#define _SECURE_SCL 0
#include <map>
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_0127968c;

namespace DirectX {
struct DynamicVB {
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, DAT_0127968c);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    DynamicVB(unsigned short count, unsigned char format) throw();
    void* vftable;
    char pad_4[0x8];
    unsigned short capacity;   // 0x0c
    unsigned short used;       // 0x0e
    char pad_10[0x8];
};
}

struct VBSet {
    DirectX::DynamicVB* vb[4];
    int cur;
};

typedef std::map<unsigned char, VBSet> VBMap;

struct VBPool {
    char pad_0[0x14];
    VBMap* map;   // 0x14
    DirectX::DynamicVB* Get(unsigned short count, unsigned char format);
};

// FUNCTION: 00534b00
DirectX::DynamicVB* VBPool::Get(unsigned short count, unsigned char format)
{
    VBMap::iterator it;
    it = map->find(format);
    if (it != map->end()) {
        for (int i = 0; i < 4; i++) {
            DirectX::DynamicVB* vb = it->second.vb[i];
            if (vb != 0 && vb->used + count < vb->capacity)
                return vb;
        }
        for (int i = 0; i < 4; i++) {
            if (it->second.vb[i] == 0)
                return it->second.vb[i] = new DirectX::DynamicVB(0xffff, format);
        }
        it->second.cur = (it->second.cur + 1) % 4;
        return it->second.vb[it->second.cur];
    } else {
        VBSet s;
        s.cur = 0;
        s.vb[0] = new DirectX::DynamicVB(0xffff, format);
        s.vb[1] = new DirectX::DynamicVB(0xffff, format);
        s.vb[2] = 0;
        s.vb[3] = 0;
        (*map)[format] = s;
        return s.vb[0];
    }
}
