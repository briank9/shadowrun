// STATUS: MATCH
// DOES: [Animation] Saves the table that fits the animations of one skeleton to another one.
// NAME: FasaAnim::RedirectionTable::Save
struct Serializer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(void* p, int n);
    template<class T> void Put(T& v) { Write(&v, sizeof(T)); }
};
struct Ctx { char pad[0xc]; int mode; };

void __stdcall Serialize_WriteSizeWord(Serializer* s, Ctx* c);

struct Resource {
  char pad_0[0x40];
};

struct RedirectionTable : Resource {
  int f40;
  int f44;
  int f48;
  int f4c;
  char f50[8];
  char f58[8];
  char* f60;
  unsigned f64;
  int f68;
  int f6c;
  int f70;
  int f74;
  void Save(Serializer* s, Ctx* c);
};

__forceinline void WriteShorts(Serializer* s, short* p, const int& n)
{
    int c = n;
    for (int i = 0; i < c; i++)
        s->Write(&p[i], 2);
}

// FUNCTION: 004b9150
void RedirectionTable::Save(Serializer* s, Ctx* c)
{
    Serialize_WriteSizeWord(s, c);
    if (c->mode <= 0) {
        s->Write(f50, 8);
        s->Write(f58, 8);
        s->Put(f40);
        s->Put(f44);
        s->Put(f48);
        s->Put(f4c);
        s->Put(f64);
        s->Put(f68);
        s->Put(f6c);
        s->Put(f70);
        s->Put(f74);
        WriteShorts(s, (short*)(f68 + f60), f40);
        WriteShorts(s, (short*)(f6c + f60), f44);
        WriteShorts(s, (short*)(f70 + f60), f48);
        WriteShorts(s, (short*)(f74 + f60), f4c);
    }
}
