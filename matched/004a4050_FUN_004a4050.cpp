// STATUS: MATCH
// FLAGS: /Od /Gy
// DOES: [Animation] Stores a value as the animation from which a change starts (offset 0x40) and a second time at offset 0x94.
// NAME: AnimTransition_SetSourceState_004a4050
struct Unk40 { char pad_0[0x40]; int f40; int mid[20]; int f94; void SetField40And94(int v); };
// FUNCTION: 004a4050
void Unk40::SetField40And94(int v) {
    f40 = v;
    f94 = v;
}
