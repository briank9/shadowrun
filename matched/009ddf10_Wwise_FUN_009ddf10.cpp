// STATUS: 0% first attempt
#define _SECURE_SCL 0
#include <vector>
struct Ent { int a; int b; };
struct Arr {
  int pad_0;
  std::vector<Ent> v;
  // FUNCTION: 009ddf10
  void Erase(int idx);
};
void Arr::Erase(int idx) {
  v.erase(v.begin() + idx);
}
