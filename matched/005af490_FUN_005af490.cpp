// STATUS: MATCH
struct Ent5368 { char pad[0x41]; unsigned char f41; };
struct Mgr5368 { char pad[0xbc]; Ent5368** begin; Ent5368** end; void Clear(); };
// FUNCTION: 005af490
void Mgr5368::Clear() {
  for (Ent5368** it = begin; it != end; ++it) (*it)->f41 = 0;
}
