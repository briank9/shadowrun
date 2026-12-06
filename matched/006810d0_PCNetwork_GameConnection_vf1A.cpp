// STATUS: MATCH
struct TickStamp { int lo; int hi; };
TickStamp* __stdcall Timer_GetTickStamp(TickStamp* out);
void __cdecl Global_ForwardSetting(int a, int b);
namespace PCNetwork {
struct GameConnection {
    void vf1A();
};
}
// FUNCTION: 006810d0
void PCNetwork::GameConnection::vf1A() {
    TickStamp t;
    TickStamp* p = Timer_GetTickStamp(&t);
    Global_ForwardSetting(p->lo, p->hi);
}
