// STATUS: MATCH
namespace sr {
struct CollidablePositionUpdate {
    void NetUpdate_vf0B(int a);
    void vf0B(int a);
};
}

struct CpuArg {
    char pad_0[0x44];
    int f44;
};

struct CpuSub {
    void Class_FreeNestedBuffers();
};

// FUNCTION: 00981c50
void sr::CollidablePositionUpdate::vf0B(int a) {
    NetUpdate_vf0B(a);
    CpuArg* ar = (CpuArg*)a;
    CpuSub* s = (CpuSub*)((char*)this + ((ar->f44 + 0x16) << 5));
    s->Class_FreeNestedBuffers();
}
