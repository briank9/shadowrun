// STATUS: 77.8% Wwise table find: loop register roles differ (orig key in eax, p in edx, out in eax at end)
// Wwise find over 8-byte entries {key,val} from begin/end; writes the found entry (or end) to *out.
// FUNCTION: 0098c8d0
struct Ent_98c8d0 { unsigned key; unsigned val; };
struct Tbl_98c8d0 { int pad; Ent_98c8d0* begin; Ent_98c8d0* end; void Find(Ent_98c8d0** out, unsigned key); };
void Tbl_98c8d0::Find(Ent_98c8d0** out, unsigned key) {
  Ent_98c8d0* p = begin;
  if (p != end) {
    do { if (p->key == key) break; ++p; } while (p != end);
  }
  *out = p;
}
