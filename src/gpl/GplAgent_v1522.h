// The two classes that write and read the script registry's map: for src/gpl/GplAgent.cpp only, in the middle of its text.
class Serialize_AttributeMap;       // named first: their type information stands in front of their bases'
class Unserialize_AttributeMap;
// Writes a whole map, and reads one (a class template each); how one entry is written and read is the derived class's.
template <class Map>
class SerializeContainerABT {
public:
    SerializeContainerABT() {}
    virtual ~SerializeContainerABT() {}
    virtual void Save(Class_004c0630 *a, typename Map::iterator &it) = 0;

    void Serialize(Map &m, Class_004c0630 *a, int kind)
    {
        Block_v1512_00665df0 block(kind);
        block.FUN_v1512_00665e20(a);
        a->FUN_004c07a0(m.size());
        typename Map::iterator it;
        for (it = m.begin(); it != m.end(); ++it)
            Save(a, it);
        block.FUN_v1512_00665e60(a);
    }
};
template <class Map>
class UnserializeContainerABT {
public:
    UnserializeContainerABT() {}
    virtual ~UnserializeContainerABT() {}
    virtual void Load(Class_004c0d80 *a, typename Map::key_type &name, typename Map::referent_type &s) = 0;

    void Unserialize(Map &m, Class_004c0d80 *a, int kind)
    {
        Block_v1512_00665df0 block(kind);
        block.FUN_v1512_00665ed0(a);
        int n;
        a->FUN_004c0e50(&n);
        for (int i = 0; i < n; i++) {
            typename Map::key_type name;
            typename Map::referent_type s;
            Load(a, name, s);
            m.insert(m.end(), Map::value_type(name, s));
        }
        block.FUN_v1512_00665f10(a);
    }
};

class Serialize_AttributeMap : public SerializeContainerABT<ScriptMap_005c5230> {
public:
    Serialize_AttributeMap() {}
    virtual ~Serialize_AttributeMap() {}

    // FUNCTION 0x005c5d60
    virtual void Save(Class_004c0630 *a, ScriptMap_005c5230::iterator &it)
    {
        CYString name = (*it).first;
        int type = (*it).second->m_04;          // (read here: the program has no free place for a copy of Type)
        name.FUN_v1512_004e6730(a);
        a->FUN_004c0750(type);
        (*it).second->Save(a);
    }
};
class Unserialize_AttributeMap : public UnserializeContainerABT<ScriptMap_005c5230> {
public:
    Unserialize_AttributeMap() {}
    virtual ~Unserialize_AttributeMap() {}

    // FUNCTION 0x005c5df0
    virtual void Load(Class_004c0d80 *a, CYString &name, GplType *&s)
    {
        name.FUN_v1512_004e6e30(a);
        int type;
        a->FUN_004c0e50(&type);
        s = FUN_005c29d0()->Factory()->FUN_v26_005e5f90(type);
        s->Load(a);
    }
};
