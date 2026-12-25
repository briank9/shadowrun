// STATUS: MATCH
// DOES: [Containers] Copies n values into a list from the given place on, but only to places whose number in a second list is 0 or less.
struct Q { int* Y; char pad[4]; int* X;
  void Fill(int start, const int* src, int n);
};
// FUNCTION: 00546150
void Q::Fill(int start, const int* src, int n) {
  for (int i = 0; i < n; i++) {
    if (X[start + i] <= 0) Y[start + i] = src[i];
  }
}
