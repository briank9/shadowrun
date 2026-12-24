// STATUS: MATCH
// DOES: [AI] Tells which side holds an area, seen from one team: only enemies or many of them, both sides, nobody, or only friends.
// NAME: gaia::AreaOfOperation::GetHolder
struct Slot {
  int id;
  bool CheckFlag(int key);
  bool IsTypeTwo(int key);
};
struct Slots {
  char pad[0x34];
  Slot slots[20];
  int Classify(int key);
};
// FUNCTION: 0059de80
int Slots::Classify(int key) {
  int two = 0;
  int flag = 0;
  Slot* s = slots;
  int i = 20;
  do {
    if (s->id != 0xff) {
      if (s->CheckFlag(key))
        flag++;
      else if (s->IsTypeTwo(key))
        two++;
    }
    s++;
  } while (--i);
  if (two > 0 && flag == 0)
    return 3;
  if ((two == 0 && flag > 0) || (two <= 2 && flag >= 4))
    return 0;
  if (two > 0 && flag > 0)
    return 1;
  return 2;
}
