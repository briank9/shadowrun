// STATUS: MATCH
struct Elem { char pad_0[0x468]; int prio; };
struct Container {
  char pad_0[0x22c];
  Elem** first;
  Elem** last;
  bool Search_FirstPriorityNode();
};

// FUNCTION: 005c0830
bool Container::Search_FirstPriorityNode() {
  Elem** p = first;
  while (p != last) {
    if ((*p)->prio <= 2) return true;
    p++;
  }
  return false;
}
