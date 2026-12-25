// STATUS: MATCH
// DOES: [Animation] Returns whether neither the present nor the next animation state is one of those that block others; false without any state.
struct Input {
  int First();
  int Second();
  int Mode();
  bool IsAllowed();
};

// FUNCTION: 008c1350
bool Input::IsAllowed() {
  int first = First();
  int second = Second();
  int mode = Mode();
  if ((first == -1 && second == -1) || mode == 19 || mode == 23)
    return false;
  if (((unsigned)first - 7 <= 7) || first == 64 || first == 24 || first == 25 ||
      first == 10 || first == 11)
    return false;
  if (((unsigned)second - 7 <= 7) || second == 64 || second == 24 || second == 25 ||
      second == 10 || second == 11)
    return false;
  return true;
}
