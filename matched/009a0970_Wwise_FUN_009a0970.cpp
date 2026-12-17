// STATUS: 8.0% original loads begin into eax before end (sub edx,eax); ours folds the load; Wwise scheduling
struct Elem12_009a { int a; int b; int c; };
struct Arr12_009a {
  int pad_0;
  Elem12_009a* begin;                                  // +4
  Elem12_009a* end;                                    // +8
  int Count() const;
};

// FUNCTION: 009a0970
int Arr12_009a::Count() const {
  int n = end - begin; return n;
}
