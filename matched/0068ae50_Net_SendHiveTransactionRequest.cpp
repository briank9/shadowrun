// STATUS: MATCH
// DOES: [Network] Creates a change of the shared game data from the argument and hands it to the network connection.
void* __cdecl Factory_NewTxnType0x12(int kind);
namespace Netlib {
struct HiveSender {
    void Enqueue(void* msg);   // thiscall, one stack arg
    void Send(int kind);
};
}
// FUNCTION: 0068ae50
void Netlib::HiveSender::Send(int kind) {
    Enqueue(Factory_NewTxnType0x12(kind));
}
