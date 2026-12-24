// STATUS: MATCH
// DOES: [Network] Reacts to a notice from LIVE: the connection has changed or an invitation was accepted.
// NAME: Netlib::LiveConnection::OnNotification
struct Obj {
    int pad[5];
    int state;                                   // +0x14
    void Handle(unsigned code);                  // 0x638dc0 (thiscall)
};
// FUNCTION: 00639370
void OnMessage(Obj* o, unsigned msg, unsigned a3, unsigned code)
{
    if (msg == 0x2000001) {
        switch (code) {
        case 0x80151000: o->state = 0; return;
        case 0x001510f0: o->state = 9; return;
        case 0x80151001: o->state = 1; return;
        case 0x80151002: o->state = 2; return;
        case 0x80151003: o->state = 3; return;
        case 0x80151004: o->state = 4; return;
        case 0x80151005: o->state = 5; return;
        case 0x80151006: o->state = 6; return;
        case 0x80151007: o->state = 7; return;
        case 0x80151903: o->state = 1; return;
        default: o->state = 8; return;
        }
    }
    if (msg == 0x2000002) o->Handle(code);
}
