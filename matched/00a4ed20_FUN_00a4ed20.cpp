// STATUS: 52.2% addref ordering; original has sub edx,0xc / add edx,0xc noise before the store
struct WRef9 {
  char* s;
  WRef9* Copy(const WRef9& o);
};

// FUNCTION: 00a4ed20
WRef9* WRef9::Copy(const WRef9& o) {
  char* p = o.s; ++*(int*)(p - 4); s = p; return this;
}
