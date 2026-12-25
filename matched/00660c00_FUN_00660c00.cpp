// STATUS: MATCH
// NAME: Netlib::UserStorage::Update
// DOES: [Network] Updates the three files that LIVE stores for a user.
struct E60 {
  char p[0x458];
  void Reset();
};
struct Owner60 {
  char pad[0x58];
  E60 e[3];
  void Fn();
};
// FUNCTION: 00660c00
void Owner60::Fn() {
  for (int i = 0; i < 3; i++) e[i].Reset();
}
