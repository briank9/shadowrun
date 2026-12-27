// Havok's hash table for keys and values of four bytes. 0 cannot be a key.
#pragma once

// All tables with keys of the same size share this code. The addresses are those for four bytes.
template <class Bits>
class hkPointerMapBase
{
public:
    hkPointerMapBase();                                                // 0x00a4d860
    ~hkPointerMapBase();                                               // 0x00a4d8b0
    void Insert(Bits key, Bits value);                                 // 0x00a4cc80
    Bits GetWithDefault(Bits key, Bits missing) const;                 // 0x00a4cd40
    int  Remove(Bits key);                                             // 0x00a4d8f0  1 when the key is not there
    void Clear();                                                      // 0x00a4ca00

private:
    Bits* m_entries;                                                   // +0x00  first all keys, then all values
    int   m_numEntries;                                                // +0x04
    int   m_mask;                                                      // +0x08  number of places - 1
};

template <class Key, class Value>
class hkPointerMap
{
public:
    // INLINE: 0061a320 ??0?$hkPointerMap@HH@@QAE@XZ
    hkPointerMap() {}
    // INLINE: 0061a2f0 ??1?$hkPointerMap@HH@@QAE@XZ
    ~hkPointerMap() {}
    // INSTANTIATE: template class hkPointerMap<int, int>;

    void  Insert(Key key, Value value) { m_map.Insert((unsigned)key, (unsigned)value); }
    Value GetWithDefault(Key key, Value missing) const { return (Value)m_map.GetWithDefault((unsigned)key, (unsigned)missing); }
    int   Remove(Key key) { return m_map.Remove((unsigned)key); }
    void  Clear() { m_map.Clear(); }

private:
    hkPointerMapBase<unsigned> m_map;
};
