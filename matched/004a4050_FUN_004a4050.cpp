// STATUS: 20.6% volatile local this stores 15 bytes less; original reloads param per store
// FLAGS: /O2 /Oy- /Gy
struct Unk40 { char pad_0[0x40]; int f40; int mid[20]; int f94; void SetField40And94(int v); };
// FUNCTION: 004a4050
void Unk40::SetField40And94(int v) {
    Unk40* volatile p = this;
    p->f40 = v;
    p->f94 = v;
}
