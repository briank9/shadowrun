// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Inserts the two end points of an object into one sorted sweep axis and returns their positions.
// NOTE: node index is passed as int; names partly guessed.
typedef unsigned short BpInt;
struct hkArrayUtil { static void _reserve(void* array, int n, int elemSize); };   // 0xa4dbe0
template <class T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  __forceinline T* begin() { return m_data; }
  __forceinline int getSize() const { return m_size; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline void reserve(int n) { if (getCapacity() < n) { int c = 2 * getCapacity(); hkArrayUtil::_reserve(this, n < c ? c : n, sizeof(T)); } }
  __forceinline void setSizeUnchecked(int n) { m_size = n; }
};
struct hkpBpEndPoint { BpInt m_value; BpInt m_nodeIndex; };
struct hkpBpNode;
struct hkpBpAxis {
  hkArray<hkpBpEndPoint> m_endPoints;
  void insert(hkpBpNode* nodes, int nodeIndex, BpInt minValue, BpInt maxValue, BpInt& minOut, BpInt& maxOut);
};
// FUNCTION: 00b1fa50
void hkpBpAxis::insert(hkpBpNode* nodes, int nodeIndex, BpInt minValue, BpInt maxValue, BpInt& minOut, BpInt& maxOut)
{
  int n = m_endPoints.getSize() + 2;
  m_endPoints.reserve(n);
  hkpBpEndPoint* ep = &m_endPoints[n - 3];
  m_endPoints.setSizeUnchecked(n);
  while (maxValue <= ep->m_value) { ep[2] = ep[0]; ep--; }
  ep[2].m_value = maxValue;
  ep[2].m_nodeIndex = BpInt(nodeIndex);
  maxOut = BpInt(ep - m_endPoints.begin() + 2);
  while (minValue < ep->m_value) { ep[1] = ep[0]; ep--; }
  ep[1].m_nodeIndex = BpInt(nodeIndex);
  ep[1].m_value = minValue;
  minOut = BpInt(ep - m_endPoints.begin() + 1);
}
