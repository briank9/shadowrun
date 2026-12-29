// Values that are hard to find in the memory for somebody who wants to cheat: health for example. LIVE keeps them in its protected
// memory; without LIVE they are only mixed with a key. The name ObfuscatedTypeOf comes from the exe, Obfuscated is ours.
#pragma once

extern "C" long __stdcall LiveProtectedLoad(unsigned lowKey, unsigned highKey, void* value);          // 0x00bbb572
extern "C" long __stdcall LiveProtectedStore(unsigned lowKey, unsigned highKey, unsigned value);      // 0x00bbb56c

extern bool g_changesObfuscation;                                      // 0x01942c7b  the name is a guess

namespace Generic
{
class Obfuscated;

// Keeps count of the values in the protected memory. The names are ours.
class ProtectedValues
{
public:
    void Add(unsigned* highKey, unsigned* lowKey);                     // 0x004b59e0  finds a free place
    void Remove(unsigned& highKey, unsigned& lowKey);                  // 0x004b56f0
};
extern ProtectedValues* g_protectedValues;                             // 0x01277afc

// The place of a value in the protected memory of LIVE.
class Obfuscated
{
public:
    Obfuscated()
    {
        m_highKey = 0;
        m_lowKey = 0;
    }
    virtual ~Obfuscated() {}

    unsigned m_lowKey;                                                 // +0x04
    unsigned m_highKey;                                                // +0x08
};

template <class T>
class ObfuscatedTypeOf : public Obfuscated
{
public:
    ObfuscatedTypeOf() { g_protectedValues->Add(&m_highKey, &m_lowKey); }
    virtual ~ObfuscatedTypeOf() { g_protectedValues->Remove(m_highKey, m_lowKey); }

    T Get() const
    {
        T value;
        LiveProtectedLoad(m_lowKey, m_highKey, &value);
        return value;
    }
    long Set(T value) { return LiveProtectedStore(m_lowKey, m_highKey, value); }
    // For numbers that are not integers: stores the bits as they are.
    void SetBits(T value) { LiveProtectedStore(m_lowKey, m_highKey, *(const unsigned*)&value); }
};
}

template <class T>
class Obfuscated
{
public:
    Obfuscated() { m_isInLive = true; }

    __forceinline T Get() const
    {
        if (m_isInLive)
        {
            T value;
            LiveProtectedLoad(m_live.m_lowKey, m_live.m_highKey, &value);
            return value;
        }
        return GetValue(Mix(m_mixed, m_key));
    }
    // The same. Some functions of the exe take the key first; why is not known.
    __forceinline T GetKeyFirst() const
    {
        if (m_isInLive)
        {
            T value;
            LiveProtectedLoad(m_live.m_lowKey, m_live.m_highKey, &value);
            return value;
        }
        return GetValue(Mix(m_key, m_mixed));
    }

    // Once more the same, by way of two small functions. The buy screen looks at the money of the player like this.
    unsigned GetKey() const { return m_key; }
    unsigned GetMixed() const { return m_mixed; }
    __forceinline T GetByParts() const
    {
        if (m_isInLive)
        {
            T value;
            LiveProtectedLoad(m_live.m_lowKey, m_live.m_highKey, &value);
            return value;
        }
        return GetValue((~GetKey() & GetMixed()) | (~GetMixed() & GetKey()));
    }

    __forceinline void Set(T value)
    {
        if (m_isInLive)
        {
            LiveProtectedStore(m_live.m_lowKey, m_live.m_highKey, GetBits(value));
            return;
        }
        m_mixed = Mix(GetBits(value), m_key);
    }
    // From now on the value is only mixed, with this key.
    void SetKey(unsigned key)
    {
        T value = Get();
        m_key = key;
        m_isInLive = false;
        m_mixed = Mix(GetBits(value), key);
    }

private:
    static __forceinline unsigned GetBits(T value)
    {
        union
        {
            T        value;
            unsigned bits;
        } both;
        both.value = value;
        return both.bits;
    }
    static __forceinline T GetValue(unsigned bits)
    {
        union
        {
            T        value;
            unsigned bits;
        } both;
        both.bits = bits;
        return both.value;
    }
    // The same as a ^ b.
    static __forceinline unsigned Mix(unsigned a, unsigned b) { return (~b & a) | (~a & b); }

    unsigned                    m_key;                                 // +0x00
    bool                        m_isInLive;                            // +0x04
    Generic::ObfuscatedTypeOf<T> m_live;                               // +0x08
    unsigned                    m_mixed;                               // +0x14
};
