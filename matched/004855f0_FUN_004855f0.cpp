// STATUS: MATCH (gen_clusters: D15)
// DOES: [Containers] Finds the first entry of a sorted tree whose key is not less than a given key and gives it out as an iterator.
// std::_Tree lower_bound-style wrapper: iterator(_Lbound(key)); this passes through in ecx, the iterator (user
// copy ctor) is returned through the hidden pointer.
struct Node;
struct It { Node* p; It(Node* q) : p(q) {} It(const It& o) : p(o.p) {} };
struct Tree {
    Node* Lbound(const int& k);
    It lower_bound(const int& k);
};

// FUNCTION: 004855f0
It Tree::lower_bound(const int& k) { return It(Lbound(k)); }
