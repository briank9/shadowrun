// STATUS: MATCH (autostub)
// DOES: [Network] Returns the byte at offset 0x1151 of the object; virtual function 8 of PCNetwork::GameConnection.
// PCNetwork::GameConnection::vf08
struct S_0068acd0 { char vf08(); };
// FUNCTION: 0068acd0
char S_0068acd0::vf08() { return *((char*)this + 0x1151); }
