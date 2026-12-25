// STATUS: MATCH
// NAME: Netlib::Logger::InheritLevel
// DOES: [Debug] Lets the channel with the given name take the level of its parent; virtual function 3 of Netlib::Logger.
int __cdecl Str_LowerHashName(unsigned h);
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
