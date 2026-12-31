// The classes of src/game/view/KeyboardController.cpp.
#ifndef OBJ_0043F670_H
#define OBJ_0043F670_H

class Value_0043f780;

// The keyboard controller's implementation (src/game/view/KeyCommands.cpp).
class Class_0043f780 {
public:
    virtual ~Class_0043f780();
    void FUN_0043f780(int key, Value_0043f780 *v);
    void FUN_0043f8c0(int key);
    Value_0043f780 *FUN_0043f920(int key);
    int FUN_0043f980(int key);
};

// Makes the implementations (a function-local static).
class Factory_004b0560 {
public:
    Class_0043f780 *FUN_004b0610();
};
Factory_004b0560 *FUNA_004b0560();

class KeyboardController {
public:
#if VERSION > 8
    // 1.5.2.28: both in the class, the destructor in front: then the deleting one stands behind the constructor. The two calls make no code (FITTED).
    // FUNCTION v1522 0x00464a50
    virtual ~KeyboardController()
    {
        Through((Class_Stream_004c0dc0 *)0);
        delete m_04;
    }
    KeyboardController()
    {
        Through((Class_Stream_004c0dc0 *)0);
        m_04 = FUNA_004b0560()->FUN_004b0610();
    }
#else
    KeyboardController() { m_04 = FUNA_004b0560()->FUN_004b0610(); }
    virtual ~KeyboardController();
#endif
    void FUN_0043f600(int key, Value_0043f780 *v);
    void FUN_0043f620(int key);
    Value_0043f780 *FUN_0043f630(int key);
    int FUN_0043f640(int key);
    Class_0043f780 *m_04;
};

#endif
