// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// NAME: hkBinaryPackfileWriter::writeAllObjects
// DOES: [Data] Writes all packfile sections: class names, then for each section its objects, fixup space, exports and imports.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;                                  // 0x195b754
inline void* __cdecl operator new(unsigned int, void* p) { return p; }

struct hkMemory {
  void deallocateChunk(void* p, int nbytes, int cls);                      // 0xa49ce0
  static hkMemory& getInstance() { return *(hkMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) { m_bool = (char)b; }
  operator bool() const { return m_bool != 0; }
};
struct hkString {
  static int __cdecl strLen(const char* s);                                // 0xa4e000
};
struct hkArrayUtil {
  static void __cdecl _reserve(void* array, int numElem, int sizeElem);    // 0xa4dbe0
  static void __cdecl _reserveMore(void* array, int sizeElem);             // 0xa4dc60
};

template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
  __forceinline hkArray(T* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = getCapacity() * sizeof(T);
      hkMemory& m = hkMemory::getInstance();
      m.deallocateChunk(m_data, n, 0x15);
    }
  }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline const T& operator[](int i) const { return m_data[i]; }
  __forceinline int getSize() const { return m_size; }
  __forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline T* begin() { return m_data; }
  __forceinline void reserve(int n) {
    const int capacity = getCapacity();
    if (capacity < n) {
      int cap2 = 2 * capacity;
      int newSize = (n < cap2) ? cap2 : n;
      hkArrayUtil::_reserve(this, newSize, sizeof(T));
    }
  }
  __forceinline void setSize(int n) { reserve(n); m_size = n; }
  __forceinline void setSizeUnchecked(int n) { m_size = n; }
  __forceinline void setSize(int n, const T& fill) {
    if (n > m_size) {
      int oldsize = m_size;
      reserve(n);
      for (int i = oldsize; i < n; ++i) m_data[i] = fill;
    }
    m_size = n;
  }
  __forceinline T& expandOne() {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    return m_data[m_size++];
  }
  __forceinline void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
  __forceinline void swap(hkArray<T>& a) {
    T* d = m_data; m_data = a.m_data; a.m_data = d;
    int s = m_size; m_size = a.m_size; a.m_size = s;
    int c = m_capacityAndFlags; m_capacityAndFlags = a.m_capacityAndFlags; a.m_capacityAndFlags = c;
  }
};
template <typename T, unsigned N> struct hkInplaceArray : hkArray<T> {
  T m_storage[N];
  __forceinline hkInplaceArray(int size = 0) : hkArray<T>(m_storage, size, N) {}
  __forceinline ~hkInplaceArray() {}
};
template <typename T> struct hkObjectArray {
  hkArray<T> m_array;
  __forceinline hkObjectArray() {}
  __forceinline ~hkObjectArray() {
    int size = m_array.getSize();
    for (int i = 0; i < size; ++i) { T& del = m_array[i]; del.~T(); }
  }
  __forceinline T& operator[](int i) { return m_array[i]; }
  __forceinline void swap(hkObjectArray& a) { m_array.swap(a.m_array); }
  __forceinline void reserve(int minCapacity) {
    if (minCapacity > m_array.getCapacity()) {
      int cap2 = 2 * m_array.getCapacity();
      int newCap = (minCapacity < cap2) ? cap2 : minCapacity;
      int oldSize = m_array.getSize();
      hkObjectArray old;
      old.swap(*this);
      m_array.reserve(newCap);
      T* p = m_array.begin();
      for (int i = 0; i < oldSize; ++i) { T* place = p + i; new (place) T(old[i]); }
      m_array.setSizeUnchecked(oldSize);
    }
  }
  __forceinline void setSize(int n) {
    int mysize = m_array.getSize();
    if (n < mysize) {
      for (int i = n; i < mysize; i++) m_array[i].~T();
    } else {
      reserve(n);
      T* p = m_array.begin();
      for (int i = mysize; i < n; ++i) { T* place = p + i; new (place) T(); }
    }
    m_array.setSizeUnchecked(n);
  }
};

struct hkClass;
struct hkRelocationInfo {
  struct Local { int m_fromOffset, m_toOffset; };
  struct Global { int m_fromOffset; void* m_toAddress; const hkClass* m_toClass; };
  struct Finish { int m_fromOffset; const char* m_className; };
  struct Import {
    int m_fromOffset; const char* m_identifier;
    Import(int f, const char* s) : m_fromOffset(f), m_identifier(s) {}
  };
  hkArray<Local> m_local;
  hkArray<Global> m_global;
  hkArray<Finish> m_finish;
  hkArray<Import> m_imports;
  void* m_pool;
  hkRelocationInfo() : m_pool(0) {}
  hkRelocationInfo(const hkRelocationInfo&) {}
  ~hkRelocationInfo();                                                      // 0xb50730
};

struct hkReferencedObject {
  virtual ~hkReferencedObject();
  virtual void calcContentStatistics();
  unsigned short m_memSizeAndFlags; short m_referenceCount;
};
struct hkStreamWriter : hkReferencedObject {
  virtual hkBool isOk() const;
  virtual int write(const void* buf, int nbytes);                           // +0x0c
  virtual void flush();
  virtual hkBool seekTellSupported() const;
  virtual int seek(int offset, int whence);                                 // +0x18
  virtual int tell() const;                                                 // +0x1c
};
struct hkOArchive : hkReferencedObject {
  hkStreamWriter* m_writer;
  bool m_byteSwap;
  hkOArchive(hkStreamWriter* s, bool byteSwap);                             // 0xa50d20
  virtual ~hkOArchive();                                                    // 0xa50d90
  void writeArrayGeneric(const void* array, int elemSize, int n);           // 0xa50ad0
  void write32(int v);                                                      // 0xa50e10
  void writeRaw(const void* buf, int nbytes);                               // 0xa50c80
};
struct hkObjectWriter : hkReferencedObject {
  virtual int writeObject(hkStreamWriter* stream, const void* data, const hkClass& klass, hkRelocationInfo& reloc); // +0x08
};
struct hkPlatformObjectWriter : hkObjectWriter { void* m_copier; void* m_cache; };

struct hkPointerMapBase {
  int* m_elem; int m_numElems; int m_hashMod;
  int getWithDefault(int key, int def) const;                               // 0xa4cd40
  __forceinline int getIterator() const {
    int i;
    for (i = 0; i <= m_hashMod; ++i) if (m_elem[i] != 0) break;
    return i;
  }
  __forceinline int getKey(int i) const { return m_elem[i]; }
  __forceinline int getValue(int i) const { return m_elem[i + m_hashMod + 1]; }
  __forceinline int getNext(int i) const {
    for (i += 1; i <= m_hashMod; ++i) if (m_elem[i] != 0) break;
    return i;
  }
  __forceinline hkBool isValid(int i) const { return i <= m_hashMod; }
};
template <typename K, typename V> struct hkPointerMap {
  hkPointerMapBase m_map;
  __forceinline V getWithDefault(K key, V def) const { return (V)m_map.getWithDefault((int)key, (int)def); }
  __forceinline int getIterator() const { return m_map.getIterator(); }
  __forceinline K getKey(int i) const { return (K)m_map.getKey(i); }
  __forceinline V getValue(int i) const { return (V)m_map.getValue(i); }
  __forceinline int getNext(int i) const { return m_map.getNext(i); }
  __forceinline hkBool isValid(int i) const { return m_map.isValid(i); }
};
struct hkStringMapBase {
  int* m_elem; int m_numElems; int m_hashMod;
  int getIterator() const;                                                  // 0xbdaea0
  hkBool isValid(int i) const;                                              // 0xbdaf40
  int getValue(int i) const;                                                // 0xbdaed0
  int getNext(int i) const;                                                 // 0xbdaf10
};

template <typename V> struct hkStringMap {
  hkStringMapBase m_map;
  __forceinline int getIterator() const { return m_map.getIterator(); }
  __forceinline hkBool isValid(int i) const { return m_map.isValid(i); }
  __forceinline V getValue(int i) const { return (V)m_map.getValue(i); }
  __forceinline int getNext(int i) const { return m_map.getNext(i); }
};

struct hkPackfileSectionHeader {
  char m_sectionTag[19]; char m_nullByte;
  int m_absoluteDataStart;
  int m_localFixupsOffset, m_globalFixupsOffset, m_virtualFixupsOffset, m_exportsOffset, m_importsOffset, m_endOffset;
};
struct hkPackfileOptions { int m_userTag; unsigned char m_layoutRules[4]; hkBool m_writeMetaInfo; const char* m_contentsVersion; };

extern const hkClass hkClassClass;                                          // 0x195b854
extern const hkClass hkClassMemberClass;                                    // 0x195b7e8
extern const hkClass hkClassEnumClass;                                      // 0x195b830
extern const hkClass hkClassEnumItemClass;                                  // 0x195b80c

struct hkBinaryPackfileWriter : hkReferencedObject {
  struct PendingWrite { const void* m_pointer; const hkClass* m_klass; const void* m_origPointer; const hkClass* m_origClass; int m_sectionIndex; int m_dataSize; };
  struct Location { int m_section; int m_offset; };
  struct SaveContext {
    const hkPackfileOptions& m_options;                                     // +0x00
    hkArray<hkPackfileSectionHeader> m_sectionHeaders;                      // +0x04
    hkArray<Location> m_locations;                                          // +0x10
    hkStreamWriter* m_stream;                                               // +0x1c
    hkPlatformObjectWriter m_objectWriter;                                  // +0x20
    hkPointerMapBase m_classNames;                                          // +0x30
    hkObjectArray<hkRelocationInfo> m_relocs;                               // +0x3c
    bool m_byteSwap;                                                        // +0x48
  };
  static const char* SECTION_TAG_TYPES;                                     // 0x11646a0

  hkArray<PendingWrite> m_pendingWrites;                                    // +0x08
  hkPointerMap<const void*, int> m_knownObjects;                                          // +0x14
  hkPointerMap<const void*, const char*> m_imports;                                               // +0x20
  hkPointerMap<const void*, const char*> m_exports;                                               // +0x2c
  hkStringMap<const hkClass*> m_knownClasses;                                         // +0x38

  int sectionTagToIndex(const char* tag);                                   // 0xb4c860
  void writeClassName(SaveContext& context, const hkClass& klass, int start); // 0xb49fa0
  void writeAllObjects(SaveContext& context);
};

static __forceinline void padToAlignment(hkStreamWriter* stream, int align)
{
  int pos = stream->tell();
  hkInplaceArray<char, 32> pad;
  pad.setSize(align, -1);
  int rem = pos & (align - 1);
  if (rem)
    stream->write(pad.begin(), align - rem);
}

// FUNCTION: 00b4a6a0
void hkBinaryPackfileWriter::writeAllObjects(SaveContext& context)
{
  {
    hkPackfileSectionHeader& header = context.m_sectionHeaders[0];
    header.m_absoluteDataStart = context.m_stream->tell();
    const hkClass* classes[] = { &hkClassClass, &hkClassMemberClass, &hkClassEnumClass, &hkClassEnumItemClass };
    for (int i = 0; i < 4; ++i)
      writeClassName(context, *classes[i], header.m_absoluteDataStart);
    for (int it = m_knownClasses.getIterator(); m_knownClasses.isValid(it); it = m_knownClasses.getNext(it))
    {
      const hkClass* klass = m_knownClasses.getValue(it);
      writeClassName(context, *klass, header.m_absoluteDataStart);
    }
    padToAlignment(context.m_stream, 16);
    int end = context.m_stream->tell() - header.m_absoluteDataStart;
    header.m_localFixupsOffset = end;
    header.m_globalFixupsOffset = end;
    header.m_virtualFixupsOffset = end;
    header.m_exportsOffset = end;
    header.m_importsOffset = end;
    header.m_endOffset = end;
  }

  context.m_locations.setSize(m_pendingWrites.getSize());
  context.m_relocs.setSize(context.m_sectionHeaders.getSize());
  int typesIndex = sectionTagToIndex(SECTION_TAG_TYPES);

  for (int sectionIndex = 1; sectionIndex < context.m_sectionHeaders.getSize(); ++sectionIndex)
  {
    hkPackfileSectionHeader& header = context.m_sectionHeaders[sectionIndex];
    header.m_absoluteDataStart = context.m_stream->tell();
    hkRelocationInfo reloc;

    if (!context.m_options.m_writeMetaInfo && sectionIndex == typesIndex)
    {
      for (int i = 0; i < m_pendingWrites.getSize(); ++i)
      {
        PendingWrite& pending = m_pendingWrites[i];
        if (pending.m_sectionIndex == typesIndex)
        {
          context.m_locations[i].m_section = -1;
          context.m_locations[i].m_offset = -1;
        }
      }
    }
    else
    {
      for (int i = 0; i < m_pendingWrites.getSize(); ++i)
      {
        PendingWrite& pending = m_pendingWrites[i];
        if (pending.m_sectionIndex == sectionIndex)
        {
          const void* data = pending.m_pointer;
          const hkClass* klass = pending.m_klass;
          context.m_locations[i].m_section = sectionIndex;
          context.m_locations[i].m_offset = context.m_stream->tell() - header.m_absoluteDataStart;
          if (klass)
            ((hkObjectWriter*)&context.m_objectWriter)->writeObject(context.m_stream, data, *klass, reloc);
          else
            context.m_stream->write(pending.m_pointer, pending.m_dataSize);
        }
      }
    }

    for (int i = 0; i < reloc.m_local.getSize(); ++i)
    {
      reloc.m_local[i].m_fromOffset -= header.m_absoluteDataStart;
      reloc.m_local[i].m_toOffset -= header.m_absoluteDataStart;
    }
    for (int i = reloc.m_global.getSize() - 1; i >= 0; --i)
    {
      const char* name = m_imports.getWithDefault(reloc.m_global[i].m_toAddress, 0);
      if (name)
      {
        hkRelocationInfo::Global& global = reloc.m_global[i];
        hkRelocationInfo::Import& import = reloc.m_imports.expandOne();
        import.m_fromOffset = global.m_fromOffset - header.m_absoluteDataStart;
        import.m_identifier = name;
        reloc.m_global.removeAt(i);
      }
    }

    int relocOffset;  // byte offset of m_relocs[sectionIndex]; a named variable gives the original [data + offset] addressing
    hkOArchive oa(context.m_stream, context.m_byteSwap);
    {
      header.m_localFixupsOffset = context.m_stream->tell() - header.m_absoluteDataStart;
      oa.writeArrayGeneric(reloc.m_local.begin(), 4, reloc.m_local.getSize() * 2);
      padToAlignment(context.m_stream, 16);
    }
    {
      header.m_globalFixupsOffset = context.m_stream->tell() - header.m_absoluteDataStart;
      context.m_stream->seek(reloc.m_global.getSize() * 12, 1);
      relocOffset = sectionIndex * (int)sizeof(hkRelocationInfo);
      ((hkRelocationInfo*)((char*)context.m_relocs.m_array.m_data + relocOffset))->m_global.swap(reloc.m_global);
      padToAlignment(context.m_stream, 16);
    }
    {
      header.m_virtualFixupsOffset = context.m_stream->tell() - header.m_absoluteDataStart;
      context.m_stream->seek(reloc.m_finish.getSize() * 12, 1);
      ((hkRelocationInfo*)((char*)context.m_relocs.m_array.m_data + relocOffset))->m_finish.swap(reloc.m_finish);
      padToAlignment(context.m_stream, 16);
    }
    {
      header.m_exportsOffset = context.m_stream->tell() - header.m_absoluteDataStart;
      int it = m_exports.getIterator();
      bool any = false;
      for (; m_exports.isValid(it); it = m_exports.getNext(it))
      {
        int index = m_knownObjects.getWithDefault(m_exports.getKey(it), -1);
        if (index >= 0 && m_pendingWrites[index].m_sectionIndex == sectionIndex)
        {
          const char* name = (const char*)m_exports.getValue(it);
          any = true;
          oa.write32(context.m_locations[index].m_offset);
          oa.writeRaw(name, hkString::strLen(name) + 1);
          padToAlignment(context.m_stream, 4);
        }
      }
      if (any)
      {
        oa.write32(-1);
        padToAlignment(context.m_stream, 16);
      }
    }
    {
      header.m_importsOffset = context.m_stream->tell() - header.m_absoluteDataStart;
      for (int i = 0; i < reloc.m_imports.getSize(); ++i)
      {
        hkRelocationInfo::Import& import = reloc.m_imports[i];
        oa.write32(import.m_fromOffset);
        oa.writeRaw(import.m_identifier, hkString::strLen(import.m_identifier) + 1);
        padToAlignment(context.m_stream, 4);
      }
      if (reloc.m_imports.getSize())
      {
        oa.write32(-1);
        ((hkRelocationInfo*)((char*)context.m_relocs.m_array.m_data + relocOffset))->m_imports.swap(reloc.m_imports);
        padToAlignment(context.m_stream, 16);
      }
    }
    header.m_endOffset = context.m_stream->tell() - header.m_absoluteDataStart;
  }
}
