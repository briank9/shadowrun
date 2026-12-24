// STATUS: MATCH
// DOES: [Files] Forgets all collected answers of Source Depot.
// NAME: IO::ClientUser::Clear
template<class T>
struct Channel {
  T* data;
  int count;
  int capacity;
  void* allocator;
  void Grow(int);
  void Shrink(int);
  void Resize(int n) {
    if (count < n)
      Grow(n);
    else if (count > n)
      Shrink(n);
  }
};
struct A;
struct B;
struct C;
struct Slots {
  char pad[16];
  Channel<A> first;
  Channel<B> second;
  Channel<A> third;
  Channel<C> fourth;
  void UpdateFourChannels();
};

// FUNCTION: 0048d3b0
void Slots::UpdateFourChannels() {
  first.Resize(0);
  second.Resize(0);
  third.Resize(0);
  fourth.Resize(0);
}
