// STATUS: 61.8% this stays in ecx now (198 variants)
// DOES: [Network] When the user is in state 7 and active, sends a message with the network address of the user and logs it.
// NOTE: J_ returns its value unchanged and makes no code of its own.
// FLAGS: /O2 /Gy
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Id { unsigned lo, hi; };
struct Port { char data[0x1c]; };
struct PortAddress { char data[0x88]; PortAddress(const Port* port, const Id* a, const Id* b); };
struct Message { char pad[8]; Id a, b; char data[1]; };
struct Messenger { void SendAndLog(const PortAddress&, const void*); };
extern Messenger g_messenger;
struct NetUser { char pad[0x68]; int state; char pad6c[0xadc - 0x6c]; Port port; bool active; void SetPortAddress(const Message& m); };
// FUNCTION: 00641860
void NetUser::SetPortAddress(const Message& m)
{
    if (state == 7 && active) {
        const void* d = J_(m.data);
        PortAddress x(&port, &m.a, &m.b);
        g_messenger.SendAndLog(x, d);
    }
}
