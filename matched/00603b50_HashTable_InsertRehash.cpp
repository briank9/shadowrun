// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Inserts a key into a hash table and makes the table larger when it gets too full.
// NAME: HashSet32_Insert_00603b50
#define _SECURE_SCL 0
#include <vector>
#include <new>
#include <hash_set>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct UIntHash {
  enum { bucket_size = 4, min_buckets = 8 };
  size_t operator()(const unsigned int& k) const { return (size_t)k ^ 0xdeadbeef; }
  bool operator()(const unsigned int& a, const unsigned int& b) const { return a < b; }
};
typedef stdext::hash_set<unsigned, UIntHash, GameAlloc<unsigned> > Visited;

struct PathSet : Visited {
    typedef std::pair<iterator, bool> Result;
    Result Insert(const unsigned& key);
};

// FUNCTION: 00603b50
PathSet::Result PathSet::Insert(const unsigned& key) {
    iterator pos;
    if (_Maxidx <= size() / 4) {
        if (_Vec.size() - 1 <= _Maxidx) {
            _Mask = 2 * (_Vec.size() - 1) - 1;
            _Vec.resize(_Mask + 2, end());
        } else if (_Mask < _Maxidx) {
            _Mask = 2 * _Mask + 1;
        }

        // Split one bucket, keeping every bucket range contiguous in the list.
        size_type split = _Maxidx - (_Mask >> 1) - 1;
        pos = _Vec[split];
        while (pos != _Vec[split + 1]) {
            if ((comp(*pos) & _Mask) == split) {
                ++pos;
                continue;
            }
            iterator next = pos;
            if (++next != end()) {
                for (size_type i = split; pos == _Vec[i]; --i) {
                    _Vec[i] = next;
                    if (i == 0)
                        break;
                }
                _List._Splice(end(), _List, pos, next, 0);
                pos = --end();
                _Vec[_Maxidx + 1] = end();
            }
            for (size_type i = _Maxidx; split < i; --i) {
                if (_Vec[i] != end())
                    break;
                _Vec[i] = pos;
            }
            if (next == end())
                break;
            pos = next;
        }
        ++_Maxidx;
    }

    size_type bucket = _Hashval(key);
    pos = _Vec[bucket + 1];
    while (pos != _Vec[bucket]) {
        if (comp(key, *--pos))
            ;
        else if (comp(*pos, key)) {
            ++pos;
            break;
        }
        else
            return Result(pos, false);
    }

    iterator added = _List.insert(pos, key);
    while (pos == _Vec[bucket]) {
        _Vec[bucket] = added;
        if (bucket == 0)
            break;
        --bucket;
    }
    return Result(added, true);
}
