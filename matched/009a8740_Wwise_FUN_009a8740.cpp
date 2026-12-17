// STATUS: 8.0% original keeps cl loaded from f before the zero stores (mov cl,[f]; and cl,-4); ours RMW form
struct Node009a {
  int a;
  int b;
  unsigned char f;
  void Reset();
};

// FUNCTION: 009a8740
void Node009a::Reset() {
  unsigned char c = f; a = 0; b = 0; f = c & 0xfc;
}
