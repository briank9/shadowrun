// STATUS: MATCH (autostub)
// DOES: [AI] Returns the byte at offset 0x10 of the object; virtual function 16 of sr::DieObeyCommand.
// sr::DieObeyCommand::vf10
struct S_00832210 { char vf10(int, int); };
// FUNCTION: 00832210
char S_00832210::vf10(int, int) { return *((char*)this + 0x10); }
