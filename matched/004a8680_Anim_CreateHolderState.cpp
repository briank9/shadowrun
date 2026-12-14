// STATUS: 96.8% unoptimized new expression has 0x10 fewer frame bytes as in 004a8700
// FLAGS: /Od /EHsc /Gy
namespace Anim {
struct HolderState {
    char pad[0x3c];
    HolderState(int owner);
    static void* operator new(unsigned);
    static void operator delete(void*);
};
}
extern int g_holderOwner;

// FUNCTION: 004a8680
Anim::HolderState* Anim_CreateHolderState() {
    Anim::HolderState* holder;
    holder = new Anim::HolderState(g_holderOwner);
    return holder;
}
