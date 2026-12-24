// STATUS: MATCH
// DOES: [Loading] Reads an AI map node from a binary file.
// NAME: gaia::AIMap::Node::ReadBinary
struct Archive {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual Archive& Read(void* p, int n);
};

struct Elem {
  int d[6];
  void Serialize(Archive& ar);
};

extern int DAT_010f3764;

struct Fields {
  int a;
  int b;
  Elem elems[10];
  int c[3];
  int e[6];
  int f[10];
  int g[6];
  bool flag;
  void Serialize(Archive& ar);
};

// FUNCTION: 005ec940
void Fields::Serialize(Archive& ar) {
  ar.Read(&a, 4).Read(&b, 4);
  int n;
  ar.Read(&n, 4);
  for (int i = 0, k = n; i < k; i++)
    elems[i].Serialize(ar);
  ar.Read(&n, 4);
  for (int i = 0, k = n; i < k; i++)
    ar.Read(&c[i], 4);
  ar.Read(&n, 4);
  for (int i = 0, k = n; i < k; i++)
    ar.Read(&e[i], 4);
  ar.Read(&n, 4);
  for (int i = 0, k = n; i < k; i++)
    ar.Read(&f[i], 4);
  ar.Read(&n, 4);
  for (int i = 0, k = n; i < k; i++)
    ar.Read(&g[i], 4);
  if (DAT_010f3764 >= 0x1d4dd)
    ar.Read(&flag, 1);
}
