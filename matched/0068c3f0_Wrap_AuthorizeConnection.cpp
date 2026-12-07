// STATUS: MATCH
void* __cdecl Factory_NewTxnType0x12(int kind);
namespace Netlib {
struct HiveSender {
    void Enqueue(void* msg);   // thiscall, one stack arg
    void Send(int kind);
};
}
// FUNCTION: 0068c3f0
void Netlib::HiveSender::Send(int kind) {
    Enqueue(Factory_NewTxnType0x12(kind));
}
