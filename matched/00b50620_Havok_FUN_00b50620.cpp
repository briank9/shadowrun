// STATUS: MATCH
// DOES: [Files] Writes real addresses to all noted places of a copied object.
// NAME: hkRelocationInfo_applyLocalAndGlobal
// FUNCTION: 00b50620
struct RelA { int off; int val; };
struct RelB { int off; int val; int extra; };
struct Fix {
  RelA* a;
  int na;
  int pad8;
  RelB* b;
  int nb;
  void Apply(char* base);
};
void Fix::Apply(char* base) {
  for (int i = 0; i < na; i++) {
    *(int*)(base + a[i].off) = a[i].val + (int)base;
  }
  for (int j = 0; j < nb; j++) {
    *(int*)(base + b[j].off) = b[j].val;
  }
}
