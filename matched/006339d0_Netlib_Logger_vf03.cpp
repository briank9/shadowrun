// STATUS: 97.3% last call: original pops 0xc after 2 pushes (3-arg cdecl or unknown); ours pops 0x8
int __stdcall Str_LowerHashName(unsigned h);
void __cdecl Tree_PropagateTimestamp(int a, int b);
extern int DAT_0153b58c;
namespace Netlib {
struct Logger { void vf03(unsigned h); };
}
// FUNCTION: 006339d0
void Netlib::Logger::vf03(unsigned h) {
    int r = Str_LowerHashName(h);
    *(unsigned char*)(r + 0x208) = 1;
    Tree_PropagateTimestamp(DAT_0153b58c, 0);
}
