// STATUS: MATCH
// DOES: [Physics] hkPointerMapBase::remove: deletes one entry of the hash map and moves later entries of the same run into the hole.
// FLAGS: /O2 /Gy /EHs-c-
struct hkPointerMapBase {
  unsigned* m_elem;       // keys, then the values
  int m_numElems;
  unsigned m_hashMod;     // capacity - 1

  static __forceinline unsigned hash(unsigned key, unsigned mod) { return ((key >> 4) * 0x9e3779b1) & mod; }
  void remove(unsigned i);
};

// FUNCTION: 00a4cdf0
void hkPointerMapBase::remove(unsigned i)
{
  --m_numElems;
  m_elem[i] = 0;

  // find the start of the run of used slots around the hole
  unsigned lo = (i + m_hashMod) & m_hashMod;
  while (m_elem[lo] != 0)
    lo = (lo + m_hashMod) & m_hashMod;
  lo = (lo + 1) & m_hashMod;

  // move later entries of the run into the hole when their hash allows it
  for (unsigned j = (i + 1) & m_hashMod; m_elem[j] != 0; j = (j + 1) & m_hashMod) {
    unsigned k = hash(m_elem[j], m_hashMod);
    if ((j >= lo && k > i) || (j < i && (k > i || k <= j)) || (k > i && k < lo))
      continue;
    m_elem[i] = m_elem[j];
    m_elem[i + m_hashMod + 1] = m_elem[j + m_hashMod + 1];
    m_elem[j] = 0;
    i = j;
  }
}
