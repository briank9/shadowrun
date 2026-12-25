// STATUS: MATCH
// NAME: Adept::Shape::Shape
// DOES: [Physics] Creates an empty shape without parts.
inline void* operator new(unsigned int, void* p) { return p; }
struct Base {
  Base(int a);
  virtual ~Base() throw();
  char pad[0x150 - 4];
};
struct Shape : Base {
  volatile int f0; int f1, f2, f3, f4, f5;
  char pad2[2];
  char b;
  Shape(int a);
  virtual ~Shape() throw() {}
};
// FUNCTION: 00519ef0
Shape::Shape(int a) : Base(a) {
  f0 = 0; f1 = 0; f2 = 0; f3 = 0; f4 = 0; f5 = 0; b = 0;
}
Shape* Make_Shape(Shape* t, int a) { return new (t) Shape(a); }