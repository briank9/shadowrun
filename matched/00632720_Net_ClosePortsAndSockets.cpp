// STATUS: MATCH
// DOES: [Network] Closes the four network ports and then the socket.
// FLAGS: /O2 /Gy
// FILLER: The comparison with _ReadWriteBarrier() in both branches makes no code; it only selects registers.
// FUNCTION: 00632720
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Port { char data[0xab010]; bool active; char reserved[15]; void Close(); };
struct Network { char reserved[0x15198]; Port ports[4]; char padding[24]; __int64 sock; void* handle; void Reset(int); void ClosePortsAndSockets(); };
void Network::ClosePortsAndSockets() { unsigned i = 0; Port* p = ports; for (; ; ++i, ++p) { if ((int)(i) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); if (i >= 4) break; if ((int)(p) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); if (p->active) p->Close(); } if (sock != (__int64)0x8000000000000000 && handle) Reset(0); } // FILLER: see the header
