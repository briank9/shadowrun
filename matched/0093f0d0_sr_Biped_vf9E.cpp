// STATUS: MATCH
// DOES: [Weapons] Writes a line about picking a weapon up into the log and sends a message with the value 1 for it to the server; virtual function 158 of sr::Biped and 1 more class.
// FUNCTION: 0093f0d0
void Log_BipedWeaponSlotMismatch(const char* what, void* self, int a, int b);

namespace sr {
struct NetMsgSender {
    void SendConnectRequest(void* self, int a, int b, int c);
};

struct Biped {
    void vf9E(int a2, int a3);
};
}

extern sr::NetMsgSender* g_netmsg;

void sr::Biped::vf9E(int a2, int a3) {
    Log_BipedWeaponSlotMismatch("Biped::PickupWeapon", this, a2, a3);
    g_netmsg->SendConnectRequest(this, a2, a3, 1);
}
