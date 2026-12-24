// STATUS: MATCH
// DOES: [Network] Answers the question of another machine for the clock time of the host.
// NAME: Netlib::DyconetConnection::HandleTimeSyncRequest
// FILLER: PRI() emits no code; four of them raise the register priority of the message pointer, so it is loaded early into esi and this stays in ecx.
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Id { unsigned lo, hi; };
struct Port { char data[0x1c]; };
struct PortAddress { char data[0x88]; PortAddress(const Port* port, const Id* a, const Id* b); };
struct Data { int v[4]; };
struct Message { char pad[8]; Id a, b; Data data; };
struct Messenger { void SendAndLog(const PortAddress&, const Data&); };
extern Messenger g_messenger;
struct NetUser { char pad[0x68]; int state; char pad6c[0xadc - 0x6c]; Port port; bool active;  void SetPortAddress(const Message& m); };
// FUNCTION: 00641860
void NetUser::SetPortAddress(const Message& m)
{
if (state == 7 && active) { PRI(&m) PRI(&m) PRI(&m) PRI(&m) // FILLER: see the header
PortAddress x(&port, &m.a, &m.b);
g_messenger.SendAndLog(x, m.data);
}
}
