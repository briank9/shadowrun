// STATUS: MATCH
// DOES: [Physics] Passes a pair of touching bodies in the other order on to the real collector.
// NAME: hkFlipCdBodyPairCollector_addCdBodyPair
class hkBool
{
public:
    inline hkBool() {}
    inline hkBool(bool b) { m_bool = static_cast<char>(b); }
    inline operator bool() const { return m_bool != 0; }
    inline hkBool& operator=(bool e) { m_bool = static_cast<char>(e); return *this; }
private:
    char m_bool;
};

class hkCdBody;

class hkCdBodyPairCollector
{
public:
    inline hkCdBodyPairCollector() { m_earlyOut = false; }
    inline virtual ~hkCdBodyPairCollector() {}
    virtual void addCdBodyPair(const hkCdBody& bodyA, const hkCdBody& bodyB) = 0;
    inline hkBool getEarlyOut() const { return m_earlyOut; }
protected:
    hkBool m_earlyOut;
};

class hkSymmetricAgentFlipBodyCollector : public hkCdBodyPairCollector
{
public:
    hkCdBodyPairCollector& m_collector;
    hkSymmetricAgentFlipBodyCollector(hkCdBodyPairCollector& c) : m_collector(c) {}
    virtual void addCdBodyPair(const hkCdBody& bodyA, const hkCdBody& bodyB);
};

// FUNCTION: 00a94380
void hkSymmetricAgentFlipBodyCollector::addCdBodyPair(const hkCdBody& bodyA, const hkCdBody& bodyB)
{
    m_collector.addCdBodyPair(bodyB, bodyA);
    m_earlyOut = m_collector.getEarlyOut();
}
