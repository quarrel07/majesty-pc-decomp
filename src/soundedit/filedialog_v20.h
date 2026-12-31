// The Sound Editor's file dialogs: Windows' own, with what was chosen kept from one use to the next. The names are ours.
#ifndef FILEDIALOG_V20_H
#define FILEDIALOG_V20_H

class FileDialog_v20_004366dc {
public:
    FileDialog_v20_004366dc(HINSTANCE instance, HWND parent);
    virtual ~FileDialog_v20_004366dc()
    {
        if (m_314)
            free(m_314);
        m_314 = 0;
    }
    virtual bool V1(const char *name, const char *pattern);     // one more kind of file
    virtual void V2(const char *folder);
    virtual char *V3();
    virtual int V4(char *out, int n);
    virtual void V5(const char *file);
    virtual char *V6();
    virtual int V7(char *out, int n);
    virtual void V8(HWND parent);
    virtual HWND V9() { return m_04; }
    virtual bool V10(char *out, int n) = 0;                     // shows it

    HWND m_04;
    HINSTANCE m_08;
    bool m_0c;                  // m_424 is filled in
    char m_0d[MAX_PATH];        // the folder
    char m_111[0x200];          // the kind of file the user made
    char *m_314;                // the kinds of file
    int m_318;                  // their length
    int m_31c;                  // the chosen one
    char m_320[MAX_PATH];       // the file
    OPENFILENAMEA m_424;
};

class SaveDialog_v20_00436708 : public FileDialog_v20_004366dc {
public:
    SaveDialog_v20_00436708(HINSTANCE instance, HWND parent);
    virtual bool V10(char *out, int n);
};

class OpenDialog_v20_00436734 : public FileDialog_v20_004366dc {
public:
    OpenDialog_v20_00436734(HINSTANCE instance, HWND parent);
    virtual bool V10(char *out, int n);
};

#endif
