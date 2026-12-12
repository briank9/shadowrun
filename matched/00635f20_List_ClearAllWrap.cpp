// STATUS: MATCH
struct List {
  char pad[0x20];
  ~List();
};
struct Member {
  ~Member();
};
struct Container {
  List nodes;
  Member member;
  ~Container();
};

// FUNCTION: 00635f20
Container::~Container() {}
