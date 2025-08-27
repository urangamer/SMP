typedef unsigned char   undefined;

typedef unsigned char    bool;
typedef unsigned char    byte;
typedef unsigned int    dword;
typedef unsigned long long    GUID;
typedef pointer32 ImageBaseOffset32;

typedef long long    longlong;
typedef unsigned char    uchar;
typedef unsigned int    uint;
typedef unsigned long    ulong;
typedef unsigned long long    ulonglong;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned long long    undefined8;
typedef unsigned short    ushort;
typedef unsigned short    wchar16;
typedef short    wchar_t;
typedef unsigned short    word;
typedef struct _s_HandlerType _s_HandlerType, *P_s_HandlerType;

typedef struct _s_HandlerType HandlerType;

typedef struct TypeDescriptor TypeDescriptor, *PTypeDescriptor;

typedef int ptrdiff_t;

struct TypeDescriptor {
    void *pVFTable;
    void *spare;
    char name[0];
};

struct _s_HandlerType {
    uint adjectives;
    struct TypeDescriptor *pType;
    ptrdiff_t dispCatchObj;
    void *addressOfHandler;
};

typedef struct _s__RTTIBaseClassDescriptor _s__RTTIBaseClassDescriptor, *P_s__RTTIBaseClassDescriptor;

typedef struct _s__RTTIBaseClassDescriptor RTTIBaseClassDescriptor;

typedef struct PMD PMD, *PPMD;

typedef struct _s__RTTIClassHierarchyDescriptor _s__RTTIClassHierarchyDescriptor, *P_s__RTTIClassHierarchyDescriptor;

typedef struct _s__RTTIClassHierarchyDescriptor RTTIClassHierarchyDescriptor;

struct PMD {
    ptrdiff_t mdisp;
    ptrdiff_t pdisp;
    ptrdiff_t vdisp;
};

struct _s__RTTIBaseClassDescriptor {
    struct TypeDescriptor *pTypeDescriptor; // ref to TypeDescriptor (RTTI 0) for class
    dword numContainedBases; // count of extended classes in BaseClassArray (RTTI 2)
    struct PMD where; // member displacement structure
    dword attributes; // bit flags
    RTTIClassHierarchyDescriptor *pClassHierarchyDescriptor; // ref to ClassHierarchyDescriptor (RTTI 3) for class
};

struct _s__RTTIClassHierarchyDescriptor {
    dword signature;
    dword attributes; // bit flags
    dword numBaseClasses; // number of base classes (i.e. rtti1Count)
    RTTIBaseClassDescriptor **pBaseClassArray; // ref to BaseClassArray (RTTI 2)
};

typedef struct _s_UnwindMapEntry _s_UnwindMapEntry, *P_s_UnwindMapEntry;

typedef struct _s_UnwindMapEntry UnwindMapEntry;

typedef int __ehstate_t;

struct _s_UnwindMapEntry {
    __ehstate_t toState;
    void (*action)(void);
};

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion;

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct {
    dword OffsetToDirectory:31;
    dword DataIsDirectory:1;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion {
    dword OffsetToData;
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;
};

typedef struct _s_TryBlockMapEntry _s_TryBlockMapEntry, *P_s_TryBlockMapEntry;

struct _s_TryBlockMapEntry {
    __ehstate_t tryLow;
    __ehstate_t tryHigh;
    __ehstate_t catchHigh;
    int nCatches;
    HandlerType *pHandlerArray;
};

typedef struct type_info type_info, *Ptype_info;

struct type_info { // PlaceHolder Class Structure
};

typedef struct _s_FuncInfo _s_FuncInfo, *P_s_FuncInfo;

typedef struct _s_TryBlockMapEntry TryBlockMapEntry;

typedef struct _s_ESTypeList _s_ESTypeList, *P_s_ESTypeList;

typedef struct _s_ESTypeList ESTypeList;

struct _s_FuncInfo {
    uint magicNumber_and_bbtFlags;
    __ehstate_t maxState;
    UnwindMapEntry *pUnwindMap;
    uint nTryBlocks;
    TryBlockMapEntry *pTryBlockMap;
    uint nIPMapEntries;
    void *pIPToStateMap;
    ESTypeList *pESTypeList;
    int EHFlags;
};

struct _s_ESTypeList {
    int nCount;
    HandlerType *pTypeArray;
};

typedef struct _s__RTTICompleteObjectLocator _s__RTTICompleteObjectLocator, *P_s__RTTICompleteObjectLocator;

struct _s__RTTICompleteObjectLocator {
    dword signature;
    dword offset; // offset of vbtable within class
    dword cdOffset; // constructor displacement offset
    struct TypeDescriptor *pTypeDescriptor; // ref to TypeDescriptor (RTTI 0) for class
    RTTIClassHierarchyDescriptor *pClassDescriptor; // ref to ClassHierarchyDescriptor (RTTI 3)
};

typedef struct CLIENT_ID CLIENT_ID, *PCLIENT_ID;

struct CLIENT_ID {
    void *UniqueProcess;
    void *UniqueThread;
};

typedef struct _s_FuncInfo FuncInfo;

typedef struct _s__RTTICompleteObjectLocator RTTICompleteObjectLocator;

typedef struct exception exception, *Pexception;

struct exception { // PlaceHolder Class Structure
};

typedef struct _Generic_error_category _Generic_error_category, *P_Generic_error_category;

struct _Generic_error_category { // PlaceHolder Class Structure
};

typedef struct _Iostream_error_category _Iostream_error_category, *P_Iostream_error_category;

struct _Iostream_error_category { // PlaceHolder Class Structure
};

typedef struct bad_cast bad_cast, *Pbad_cast;

struct bad_cast { // PlaceHolder Class Structure
};

typedef struct ios_base ios_base, *Pios_base;

struct ios_base { // PlaceHolder Class Structure
};

typedef struct error_category error_category, *Perror_category;

struct error_category { // PlaceHolder Class Structure
};

typedef struct _cpinfo _cpinfo, *P_cpinfo;

typedef uint UINT;

typedef uchar BYTE;

struct _cpinfo {
    UINT MaxCharSize;
    BYTE DefaultChar[2];
    BYTE LeadByte[12];
};

typedef struct _cpinfo *LPCPINFO;

typedef int BOOL;

typedef char CHAR;

typedef CHAR *LPSTR;

typedef BOOL (*LOCALE_ENUMPROCA)(LPSTR);

typedef ulong DWORD;

typedef DWORD LCTYPE;

typedef struct _SECURITY_ATTRIBUTES _SECURITY_ATTRIBUTES, *P_SECURITY_ATTRIBUTES;

typedef void *LPVOID;

struct _SECURITY_ATTRIBUTES {
    DWORD nLength;
    LPVOID lpSecurityDescriptor;
    BOOL bInheritHandle;
};

typedef struct _OVERLAPPED _OVERLAPPED, *P_OVERLAPPED;

typedef ulong ULONG_PTR;

typedef union _union_518 _union_518, *P_union_518;

typedef void *HANDLE;

typedef struct _struct_519 _struct_519, *P_struct_519;

typedef void *PVOID;

struct _struct_519 {
    DWORD Offset;
    DWORD OffsetHigh;
};

union _union_518 {
    struct _struct_519 s;
    PVOID Pointer;
};

struct _OVERLAPPED {
    ULONG_PTR Internal;
    ULONG_PTR InternalHigh;
    union _union_518 u;
    HANDLE hEvent;
};

typedef struct _STARTUPINFOW _STARTUPINFOW, *P_STARTUPINFOW;

typedef wchar_t WCHAR;

typedef WCHAR *LPWSTR;

typedef ushort WORD;

typedef BYTE *LPBYTE;

struct _STARTUPINFOW {
    DWORD cb;
    LPWSTR lpReserved;
    LPWSTR lpDesktop;
    LPWSTR lpTitle;
    DWORD dwX;
    DWORD dwY;
    DWORD dwXSize;
    DWORD dwYSize;
    DWORD dwXCountChars;
    DWORD dwYCountChars;
    DWORD dwFillAttribute;
    DWORD dwFlags;
    WORD wShowWindow;
    WORD cbReserved2;
    LPBYTE lpReserved2;
    HANDLE hStdInput;
    HANDLE hStdOutput;
    HANDLE hStdError;
};

typedef struct _STARTUPINFOW *LPSTARTUPINFOW;

typedef struct _RTL_CRITICAL_SECTION _RTL_CRITICAL_SECTION, *P_RTL_CRITICAL_SECTION;

typedef struct _RTL_CRITICAL_SECTION *PRTL_CRITICAL_SECTION;

typedef PRTL_CRITICAL_SECTION LPCRITICAL_SECTION;

typedef struct _RTL_CRITICAL_SECTION_DEBUG _RTL_CRITICAL_SECTION_DEBUG, *P_RTL_CRITICAL_SECTION_DEBUG;

typedef struct _RTL_CRITICAL_SECTION_DEBUG *PRTL_CRITICAL_SECTION_DEBUG;

typedef long LONG;

typedef struct _LIST_ENTRY _LIST_ENTRY, *P_LIST_ENTRY;

typedef struct _LIST_ENTRY LIST_ENTRY;

struct _RTL_CRITICAL_SECTION {
    PRTL_CRITICAL_SECTION_DEBUG DebugInfo;
    LONG LockCount;
    LONG RecursionCount;
    HANDLE OwningThread;
    HANDLE LockSemaphore;
    ULONG_PTR SpinCount;
};

struct _LIST_ENTRY {
    struct _LIST_ENTRY *Flink;
    struct _LIST_ENTRY *Blink;
};

struct _RTL_CRITICAL_SECTION_DEBUG {
    WORD Type;
    WORD CreatorBackTraceIndex;
    struct _RTL_CRITICAL_SECTION *CriticalSection;
    LIST_ENTRY ProcessLocksList;
    DWORD EntryCount;
    DWORD ContentionCount;
    DWORD Flags;
    WORD CreatorBackTraceIndexHigh;
    WORD SpareWORD;
};

typedef struct _RTL_CRITICAL_SECTION RTL_CRITICAL_SECTION;

typedef RTL_CRITICAL_SECTION CRITICAL_SECTION;

typedef struct _OVERLAPPED *LPOVERLAPPED;

typedef struct _EXCEPTION_POINTERS _EXCEPTION_POINTERS, *P_EXCEPTION_POINTERS;

typedef LONG (*PTOP_LEVEL_EXCEPTION_FILTER)(struct _EXCEPTION_POINTERS *);

typedef struct _EXCEPTION_RECORD _EXCEPTION_RECORD, *P_EXCEPTION_RECORD;

typedef struct _EXCEPTION_RECORD EXCEPTION_RECORD;

typedef EXCEPTION_RECORD *PEXCEPTION_RECORD;

typedef struct _CONTEXT _CONTEXT, *P_CONTEXT;

typedef struct _CONTEXT CONTEXT;

typedef CONTEXT *PCONTEXT;

typedef struct _FLOATING_SAVE_AREA _FLOATING_SAVE_AREA, *P_FLOATING_SAVE_AREA;

typedef struct _FLOATING_SAVE_AREA FLOATING_SAVE_AREA;

struct _FLOATING_SAVE_AREA {
    DWORD ControlWord;
    DWORD StatusWord;
    DWORD TagWord;
    DWORD ErrorOffset;
    DWORD ErrorSelector;
    DWORD DataOffset;
    DWORD DataSelector;
    BYTE RegisterArea[80];
    DWORD Cr0NpxState;
};

struct _CONTEXT {
    DWORD ContextFlags;
    DWORD Dr0;
    DWORD Dr1;
    DWORD Dr2;
    DWORD Dr3;
    DWORD Dr6;
    DWORD Dr7;
    FLOATING_SAVE_AREA FloatSave;
    DWORD SegGs;
    DWORD SegFs;
    DWORD SegEs;
    DWORD SegDs;
    DWORD Edi;
    DWORD Esi;
    DWORD Ebx;
    DWORD Edx;
    DWORD Ecx;
    DWORD Eax;
    DWORD Ebp;
    DWORD Eip;
    DWORD SegCs;
    DWORD EFlags;
    DWORD Esp;
    DWORD SegSs;
    BYTE ExtendedRegisters[512];
};

struct _EXCEPTION_RECORD {
    DWORD ExceptionCode;
    DWORD ExceptionFlags;
    struct _EXCEPTION_RECORD *ExceptionRecord;
    PVOID ExceptionAddress;
    DWORD NumberParameters;
    ULONG_PTR ExceptionInformation[15];
};

struct _EXCEPTION_POINTERS {
    PEXCEPTION_RECORD ExceptionRecord;
    PCONTEXT ContextRecord;
};

typedef struct _SECURITY_ATTRIBUTES *LPSECURITY_ATTRIBUTES;

typedef PTOP_LEVEL_EXCEPTION_FILTER LPTOP_LEVEL_EXCEPTION_FILTER;

typedef enum _HEAP_INFORMATION_CLASS {
    HeapCompatibilityInformation=0,
    HeapEnableTerminationOnCorruption=1
} _HEAP_INFORMATION_CLASS;

typedef CHAR *LPCSTR;

typedef LONG *PLONG;

typedef union _LARGE_INTEGER _LARGE_INTEGER, *P_LARGE_INTEGER;

typedef struct _struct_19 _struct_19, *P_struct_19;

typedef struct _struct_20 _struct_20, *P_struct_20;

typedef double LONGLONG;

struct _struct_20 {
    DWORD LowPart;
    LONG HighPart;
};

struct _struct_19 {
    DWORD LowPart;
    LONG HighPart;
};

union _LARGE_INTEGER {
    struct _struct_19 s;
    struct _struct_20 u;
    LONGLONG QuadPart;
};

typedef union _LARGE_INTEGER LARGE_INTEGER;

typedef struct _IMAGE_SECTION_HEADER _IMAGE_SECTION_HEADER, *P_IMAGE_SECTION_HEADER;

typedef union _union_226 _union_226, *P_union_226;

union _union_226 {
    DWORD PhysicalAddress;
    DWORD VirtualSize;
};

struct _IMAGE_SECTION_HEADER {
    BYTE Name[8];
    union _union_226 Misc;
    DWORD VirtualAddress;
    DWORD SizeOfRawData;
    DWORD PointerToRawData;
    DWORD PointerToRelocations;
    DWORD PointerToLinenumbers;
    WORD NumberOfRelocations;
    WORD NumberOfLinenumbers;
    DWORD Characteristics;
};

typedef enum _HEAP_INFORMATION_CLASS HEAP_INFORMATION_CLASS;

typedef struct _IMAGE_SECTION_HEADER *PIMAGE_SECTION_HEADER;

typedef WCHAR *LPWCH;

typedef WCHAR *LPCWSTR;

typedef DWORD LCID;

typedef struct IMAGE_DOS_HEADER IMAGE_DOS_HEADER, *PIMAGE_DOS_HEADER;

struct IMAGE_DOS_HEADER {
    char e_magic[2]; // Magic number
    word e_cblp; // Bytes of last page
    word e_cp; // Pages in file
    word e_crlc; // Relocations
    word e_cparhdr; // Size of header in paragraphs
    word e_minalloc; // Minimum extra paragraphs needed
    word e_maxalloc; // Maximum extra paragraphs needed
    word e_ss; // Initial (relative) SS value
    word e_sp; // Initial SP value
    word e_csum; // Checksum
    word e_ip; // Initial IP value
    word e_cs; // Initial (relative) CS value
    word e_lfarlc; // File address of relocation table
    word e_ovno; // Overlay number
    word e_res[4][4]; // Reserved words
    word e_oemid; // OEM identifier (for e_oeminfo)
    word e_oeminfo; // OEM information; e_oemid specific
    word e_res2[10][10]; // Reserved words
    dword e_lfanew; // File address of new exe header
    byte e_program[64]; // Actual DOS program
};

typedef ULONG_PTR DWORD_PTR;

typedef ULONG_PTR SIZE_T;

typedef struct DotNetPdbInfo DotNetPdbInfo, *PDotNetPdbInfo;

struct DotNetPdbInfo {
    char signature[4];
    GUID guid;
    dword age;
    char pdbpath[46];
};

typedef CRITICAL_SECTION _Rmtx;

typedef struct _strflt _strflt, *P_strflt;

struct _strflt {
    int sign;
    int decpt;
    int flag;
    char *mantissa;
};

typedef enum enum_3272 {
    INTRNCVT_OK=0,
    INTRNCVT_OVERFLOW=1,
    INTRNCVT_UNDERFLOW=2
} enum_3272;

typedef enum enum_3272 INTRNCVT_STATUS;

typedef struct _strflt *STRFLT;

typedef struct tagLC_STRINGS tagLC_STRINGS, *PtagLC_STRINGS;

struct tagLC_STRINGS {
    wchar_t szLanguage[64];
    wchar_t szCountry[64];
    wchar_t szCodePage[16];
    wchar_t szLocaleName[85];
};

typedef struct tagLC_STRINGS *LPLC_STRINGS;

typedef struct _Cvtvec _Cvtvec, *P_Cvtvec;

struct _Cvtvec {
    uint _Page;
    uint _Mbcurmax;
    int _Isclocale;
    uchar _Isleadbyte[32];
};

typedef struct _Ctypevec _Ctypevec, *P_Ctypevec;

struct _Ctypevec {
    uint _Page;
    short *_Table;
    int _Delfl;
    wchar_t *_LocaleName;
};

typedef longlong fpos_t;

typedef struct _FILETIME _FILETIME, *P_FILETIME;

typedef struct _FILETIME *LPFILETIME;

struct _FILETIME {
    DWORD dwLowDateTime;
    DWORD dwHighDateTime;
};

typedef int (*FARPROC)(void);

typedef DWORD *LPDWORD;

typedef WORD *LPWORD;

typedef struct HINSTANCE__ HINSTANCE__, *PHINSTANCE__;

struct HINSTANCE__ {
    int unused;
};

typedef BOOL *LPBOOL;

typedef BYTE *PBYTE;

typedef struct HINSTANCE__ *HINSTANCE;

typedef void *LPCVOID;

typedef HINSTANCE HMODULE;

typedef struct IMAGE_OPTIONAL_HEADER32 IMAGE_OPTIONAL_HEADER32, *PIMAGE_OPTIONAL_HEADER32;

typedef struct IMAGE_DATA_DIRECTORY IMAGE_DATA_DIRECTORY, *PIMAGE_DATA_DIRECTORY;

struct IMAGE_DATA_DIRECTORY {
    ImageBaseOffset32 VirtualAddress;
    dword Size;
};

struct IMAGE_OPTIONAL_HEADER32 {
    word Magic;
    byte MajorLinkerVersion;
    byte MinorLinkerVersion;
    dword SizeOfCode;
    dword SizeOfInitializedData;
    dword SizeOfUninitializedData;
    ImageBaseOffset32 AddressOfEntryPoint;
    ImageBaseOffset32 BaseOfCode;
    ImageBaseOffset32 BaseOfData;
    pointer32 ImageBase;
    dword SectionAlignment;
    dword FileAlignment;
    word MajorOperatingSystemVersion;
    word MinorOperatingSystemVersion;
    word MajorImageVersion;
    word MinorImageVersion;
    word MajorSubsystemVersion;
    word MinorSubsystemVersion;
    dword Win32VersionValue;
    dword SizeOfImage;
    dword SizeOfHeaders;
    dword CheckSum;
    word Subsystem;
    word DllCharacteristics;
    dword SizeOfStackReserve;
    dword SizeOfStackCommit;
    dword SizeOfHeapReserve;
    dword SizeOfHeapCommit;
    dword LoaderFlags;
    dword NumberOfRvaAndSizes;
    struct IMAGE_DATA_DIRECTORY DataDirectory[16];
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct {
    dword NameOffset:31;
    dword NameIsString:1;
};

typedef struct IMAGE_DEBUG_DIRECTORY IMAGE_DEBUG_DIRECTORY, *PIMAGE_DEBUG_DIRECTORY;

struct IMAGE_DEBUG_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    dword Type;
    dword SizeOfData;
    dword AddressOfRawData;
    dword PointerToRawData;
};

typedef struct IMAGE_FILE_HEADER IMAGE_FILE_HEADER, *PIMAGE_FILE_HEADER;

struct IMAGE_FILE_HEADER {
    word Machine; // 332
    word NumberOfSections;
    dword TimeDateStamp;
    dword PointerToSymbolTable;
    dword NumberOfSymbols;
    word SizeOfOptionalHeader;
    word Characteristics;
};

typedef struct IMAGE_NT_HEADERS32 IMAGE_NT_HEADERS32, *PIMAGE_NT_HEADERS32;

struct IMAGE_NT_HEADERS32 {
    char Signature[4];
    struct IMAGE_FILE_HEADER FileHeader;
    struct IMAGE_OPTIONAL_HEADER32 OptionalHeader;
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY IMAGE_RESOURCE_DIRECTORY_ENTRY, *PIMAGE_RESOURCE_DIRECTORY_ENTRY;

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion;

union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion {
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;
    dword Name;
    word Id;
};

struct IMAGE_RESOURCE_DIRECTORY_ENTRY {
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion NameUnion;
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion DirectoryUnion;
};

typedef struct IMAGE_SECTION_HEADER IMAGE_SECTION_HEADER, *PIMAGE_SECTION_HEADER;

typedef union Misc Misc, *PMisc;

typedef enum SectionFlags {
    IMAGE_SCN_TYPE_NO_PAD=8,
    IMAGE_SCN_RESERVED_0001=16,
    IMAGE_SCN_CNT_CODE=32,
    IMAGE_SCN_CNT_INITIALIZED_DATA=64,
    IMAGE_SCN_CNT_UNINITIALIZED_DATA=128,
    IMAGE_SCN_LNK_OTHER=256,
    IMAGE_SCN_LNK_INFO=512,
    IMAGE_SCN_RESERVED_0040=1024,
    IMAGE_SCN_LNK_REMOVE=2048,
    IMAGE_SCN_LNK_COMDAT=4096,
    IMAGE_SCN_GPREL=32768,
    IMAGE_SCN_MEM_16BIT=131072,
    IMAGE_SCN_MEM_PURGEABLE=131072,
    IMAGE_SCN_MEM_LOCKED=262144,
    IMAGE_SCN_MEM_PRELOAD=524288,
    IMAGE_SCN_ALIGN_1BYTES=1048576,
    IMAGE_SCN_ALIGN_2BYTES=2097152,
    IMAGE_SCN_ALIGN_4BYTES=3145728,
    IMAGE_SCN_ALIGN_8BYTES=4194304,
    IMAGE_SCN_ALIGN_16BYTES=5242880,
    IMAGE_SCN_ALIGN_32BYTES=6291456,
    IMAGE_SCN_ALIGN_64BYTES=7340032,
    IMAGE_SCN_ALIGN_128BYTES=8388608,
    IMAGE_SCN_ALIGN_256BYTES=9437184,
    IMAGE_SCN_ALIGN_512BYTES=10485760,
    IMAGE_SCN_ALIGN_1024BYTES=11534336,
    IMAGE_SCN_ALIGN_2048BYTES=12582912,
    IMAGE_SCN_ALIGN_4096BYTES=13631488,
    IMAGE_SCN_ALIGN_8192BYTES=14680064,
    IMAGE_SCN_LNK_NRELOC_OVFL=16777216,
    IMAGE_SCN_MEM_DISCARDABLE=33554432,
    IMAGE_SCN_MEM_NOT_CACHED=67108864,
    IMAGE_SCN_MEM_NOT_PAGED=134217728,
    IMAGE_SCN_MEM_SHARED=268435456,
    IMAGE_SCN_MEM_EXECUTE=536870912,
    IMAGE_SCN_MEM_READ=1073741824,
    IMAGE_SCN_MEM_WRITE=2147483648
} SectionFlags;

union Misc {
    dword PhysicalAddress;
    dword VirtualSize;
};

struct IMAGE_SECTION_HEADER {
    char Name[8];
    union Misc Misc;
    ImageBaseOffset32 VirtualAddress;
    dword SizeOfRawData;
    dword PointerToRawData;
    dword PointerToRelocations;
    dword PointerToLinenumbers;
    word NumberOfRelocations;
    word NumberOfLinenumbers;
    enum SectionFlags Characteristics;
};

typedef struct IMAGE_RESOURCE_DATA_ENTRY IMAGE_RESOURCE_DATA_ENTRY, *PIMAGE_RESOURCE_DATA_ENTRY;

struct IMAGE_RESOURCE_DATA_ENTRY {
    dword OffsetToData;
    dword Size;
    dword CodePage;
    dword Reserved;
};

typedef struct IMAGE_RESOURCE_DIRECTORY IMAGE_RESOURCE_DIRECTORY, *PIMAGE_RESOURCE_DIRECTORY;

struct IMAGE_RESOURCE_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    word NumberOfNamedEntries;
    word NumberOfIdEntries;
};

typedef struct IMAGE_LOAD_CONFIG_DIRECTORY32 IMAGE_LOAD_CONFIG_DIRECTORY32, *PIMAGE_LOAD_CONFIG_DIRECTORY32;

struct IMAGE_LOAD_CONFIG_DIRECTORY32 {
    dword Size;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    dword GlobalFlagsClear;
    dword GlobalFlagsSet;
    dword CriticalSectionDefaultTimeout;
    dword DeCommitFreeBlockThreshold;
    dword DeCommitTotalFreeThreshold;
    pointer32 LockPrefixTable;
    dword MaximumAllocationSize;
    dword VirtualMemoryThreshold;
    dword ProcessHeapFlags;
    dword ProcessAffinityMask;
    word CsdVersion;
    word DependentLoadFlags;
    pointer32 EditList;
    pointer32 SecurityCookie;
    pointer32 SEHandlerTable;
    dword SEHandlerCount;
};

typedef struct _iobuf _iobuf, *P_iobuf;

struct _iobuf {
    char *_ptr;
    int _cnt;
    char *_base;
    int _flag;
    int _file;
    int _charbuf;
    int _bufsiz;
    char *_tmpfname;
};

typedef struct _iobuf FILE;

typedef char *va_list;

typedef uint uintptr_t;

typedef struct _tiddata _tiddata, *P_tiddata;

typedef struct _tiddata *_ptiddata;

typedef struct threadmbcinfostruct threadmbcinfostruct, *Pthreadmbcinfostruct;

typedef struct threadmbcinfostruct *pthreadmbcinfo;

typedef struct threadlocaleinfostruct threadlocaleinfostruct, *Pthreadlocaleinfostruct;

typedef struct threadlocaleinfostruct *pthreadlocinfo;

typedef struct setloc_struct setloc_struct, *Psetloc_struct;

typedef struct setloc_struct _setloc_struct;

typedef struct localerefcount localerefcount, *Plocalerefcount;

typedef struct localerefcount locrefcount;

typedef struct lconv lconv, *Plconv;

typedef struct __lc_time_data __lc_time_data, *P__lc_time_data;

typedef struct _is_ctype_compatible _is_ctype_compatible, *P_is_ctype_compatible;

struct lconv {
    char *decimal_point;
    char *thousands_sep;
    char *grouping;
    char *int_curr_symbol;
    char *currency_symbol;
    char *mon_decimal_point;
    char *mon_thousands_sep;
    char *mon_grouping;
    char *positive_sign;
    char *negative_sign;
    char int_frac_digits;
    char frac_digits;
    char p_cs_precedes;
    char p_sep_by_space;
    char n_cs_precedes;
    char n_sep_by_space;
    char p_sign_posn;
    char n_sign_posn;
    wchar_t *_W_decimal_point;
    wchar_t *_W_thousands_sep;
    wchar_t *_W_int_curr_symbol;
    wchar_t *_W_currency_symbol;
    wchar_t *_W_mon_decimal_point;
    wchar_t *_W_mon_thousands_sep;
    wchar_t *_W_positive_sign;
    wchar_t *_W_negative_sign;
};

struct _is_ctype_compatible {
    ulong id;
    int is_clike;
};

struct setloc_struct {
    wchar_t *pchLanguage;
    wchar_t *pchCountry;
    int iLocState;
    int iPrimaryLen;
    BOOL bAbbrevLanguage;
    BOOL bAbbrevCountry;
    UINT _cachecp;
    wchar_t _cachein[131];
    wchar_t _cacheout[131];
    struct _is_ctype_compatible _Loc_c[5];
    wchar_t _cacheLocaleName[85];
};

struct threadmbcinfostruct {
    int refcount;
    int mbcodepage;
    int ismbcodepage;
    ushort mbulinfo[6];
    uchar mbctype[257];
    uchar mbcasemap[256];
    wchar_t *mblocalename;
};

struct localerefcount {
    char *locale;
    wchar_t *wlocale;
    int *refcount;
    int *wrefcount;
};

struct threadlocaleinfostruct {
    int refcount;
    uint lc_codepage;
    uint lc_collate_cp;
    uint lc_time_cp;
    locrefcount lc_category[6];
    int lc_clike;
    int mb_cur_max;
    int *lconv_intl_refcount;
    int *lconv_num_refcount;
    int *lconv_mon_refcount;
    struct lconv *lconv;
    int *ctype1_refcount;
    ushort *ctype1;
    ushort *pctype;
    uchar *pclmap;
    uchar *pcumap;
    struct __lc_time_data *lc_time_curr;
    wchar_t *locale_name[6];
};

struct _tiddata {
    ulong _tid;
    uintptr_t _thandle;
    int _terrno;
    ulong _tdoserrno;
    uint _fpds;
    ulong _holdrand;
    char *_token;
    wchar_t *_wtoken;
    uchar *_mtoken;
    char *_errmsg;
    wchar_t *_werrmsg;
    char *_namebuf0;
    wchar_t *_wnamebuf0;
    char *_namebuf1;
    wchar_t *_wnamebuf1;
    char *_asctimebuf;
    wchar_t *_wasctimebuf;
    void *_gmtimebuf;
    char *_cvtbuf;
    uchar _con_ch_buf[5];
    ushort _ch_buf_used;
    void *_initaddr;
    void *_initarg;
    void *_pxcptacttab;
    void *_tpxcptinfoptrs;
    int _tfpecode;
    pthreadmbcinfo ptmbcinfo;
    pthreadlocinfo ptlocinfo;
    int _ownlocale;
    ulong _NLG_dwCode;
    void *_terminate;
    void *_unexpected;
    void *_translator;
    void *_purecall;
    void *_curexception;
    void *_curcontext;
    int _ProcessingThrow;
    void *_curexcspec;
    void *_pFrameInfoChain;
    _setloc_struct _setloc_data;
    void *_reserved1;
    void *_reserved2;
    void *_reserved3;
    void *_reserved4;
    void *_reserved5;
    int _cxxReThrow;
    ulong __initDomain;
    int _initapartment;
};

struct __lc_time_data {
    char *wday_abbr[7];
    char *wday[7];
    char *month_abbr[12];
    char *month[12];
    char *ampm[2];
    char *ww_sdatefmt;
    char *ww_ldatefmt;
    char *ww_timefmt;
    int ww_caltype;
    int refcount;
    wchar_t *_W_wday_abbr[7];
    wchar_t *_W_wday[7];
    wchar_t *_W_month_abbr[12];
    wchar_t *_W_month[12];
    wchar_t *_W_ampm[2];
    wchar_t *_W_ww_sdatefmt;
    wchar_t *_W_ww_ldatefmt;
    wchar_t *_W_ww_timefmt;
    wchar_t *_W_ww_locale_name;
};

typedef int mbstate_t;

typedef struct EHRegistrationNode EHRegistrationNode, *PEHRegistrationNode;

struct EHRegistrationNode { // PlaceHolder Structure
};

typedef struct _s_CatchableType _s_CatchableType, *P_s_CatchableType;

struct _s_CatchableType { // PlaceHolder Structure
};

typedef enum _EXCEPTION_DISPOSITION {
} _EXCEPTION_DISPOSITION;

typedef struct EHExceptionRecord EHExceptionRecord, *PEHExceptionRecord;

struct EHExceptionRecord { // PlaceHolder Structure
};

typedef struct CatchGuardRN CatchGuardRN, *PCatchGuardRN;

struct CatchGuardRN { // PlaceHolder Structure
};

typedef struct TranslatorGuardRN TranslatorGuardRN, *PTranslatorGuardRN;

struct TranslatorGuardRN { // PlaceHolder Structure
};

typedef struct _LocaleUpdate _LocaleUpdate, *P_LocaleUpdate;

struct _LocaleUpdate { // PlaceHolder Structure
};

typedef struct _Yarn<char> _Yarn<char>, *P_Yarn<char>;

struct _Yarn<char> { // PlaceHolder Structure
};

typedef struct _Lockit _Lockit, *P_Lockit;

struct _Lockit { // PlaceHolder Structure
};

typedef struct basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>, *Pbasic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>;

struct basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> { // PlaceHolder Structure
};

typedef struct locale locale, *Plocale;

struct locale { // PlaceHolder Structure
};

typedef struct error_condition error_condition, *Perror_condition;

struct error_condition { // PlaceHolder Structure
};

typedef struct _Mutex _Mutex, *P_Mutex;

struct _Mutex { // PlaceHolder Structure
};

typedef struct _Locinfo _Locinfo, *P_Locinfo;

struct _Locinfo { // PlaceHolder Structure
};

typedef struct error_code error_code, *Perror_code;

struct error_code { // PlaceHolder Structure
};

typedef struct _Init_locks _Init_locks, *P_Init_locks;

struct _Init_locks { // PlaceHolder Structure
};

typedef struct _Locimp _Locimp, *P_Locimp;

struct _Locimp { // PlaceHolder Structure
};

typedef struct id id, *Pid;

struct id { // PlaceHolder Structure
};

typedef struct facet facet, *Pfacet;

struct facet { // PlaceHolder Structure
};

typedef enum event {
} event;

typedef struct _LDBL12 _LDBL12, *P_LDBL12;

struct _LDBL12 {
    uchar ld12[12];
};

typedef struct _CRT_FLOAT _CRT_FLOAT, *P_CRT_FLOAT;

struct _CRT_FLOAT {
    float f;
};

typedef struct _CRT_DOUBLE _CRT_DOUBLE, *P_CRT_DOUBLE;

struct _CRT_DOUBLE {
    double x;
};

typedef int (*_onexit_t)(void);

typedef ushort wint_t;

typedef struct threadlocaleinfostruct threadlocinfo;

typedef uint size_t;

typedef struct localeinfo_struct localeinfo_struct, *Plocaleinfo_struct;

struct localeinfo_struct {
    pthreadlocinfo locinfo;
    pthreadmbcinfo mbcinfo;
};

typedef int errno_t;

typedef int intptr_t;

typedef struct localeinfo_struct *_locale_t;

typedef size_t rsize_t;



pointer[2] vftable;
undefined4 DAT_00420550;
undefined LAB_004197c4;
undefined DAT_0041e438;
void *ExceptionList;
undefined LAB_00419754;
int DAT_00421884;
pointer[1] vftable;
undefined LAB_0041993b;
pointer[13] vftable;
uint DAT_00420550;
undefined DAT_0041e494;
undefined4 DAT_00421908;
undefined4 DAT_004217c8;
undefined LAB_00419b88;
undefined DAT_0041d064;
undefined DAT_004217d4;
undefined DAT_00421800;
undefined LAB_00419ae2;
undefined DAT_00401f81;
undefined LAB_00419a9a;
undefined DAT_004020fb;
undefined LAB_00419a60;
undefined LAB_00419a38;
undefined LAB_004199b0;
undefined LAB_00419a10;
undefined LAB_004198fb;
undefined LAB_004198b0;
pointer[6] vftable;
undefined DAT_00404496;
undefined LAB_00419880;
undefined DAT_0041e504;
undefined DAT_00404966;
undefined LAB_00419860;
uint DAT_00421890;
facet *DAT_0042291c;
uint DAT_00421884;
undefined LAB_00419968;
undefined DAT_0041e4cc;
undefined LAB_00419b4a;
undefined DAT_004217dc;
undefined DAT_004217e8;
undefined DAT_004217ec;
undefined DAT_00421804;
undefined DAT_00421808;
undefined DAT_00404eae;
uint DAT_0042292c;
facet *DAT_00422920;
undefined LAB_00419838;
uint DAT_00422928;
facet *DAT_00422924;
undefined LAB_004199e8;
pointer[9] vftable;
undefined LAB_0041980c;
undefined LAB_00419770;
undefined1 DAT_0041d0b9;
undefined LAB_00419b10;
undefined DAT_0040572c;
undefined *PTR_vftable_004200b0;
pointer[15] vftable;
undefined4 DAT_004217c0;
pointer[8] vftable;
facet *DAT_004217c4;
undefined DAT_00421894;
pointer PTR_0041a39c;
int DAT_004217c0;
undefined4 *DAT_00421878;
undefined4 DAT_0042187c;
char DAT_004218a1;
void *DAT_0042187c;
undefined tidy_global;
_Locimp *DAT_0042187c;
_Locimp *DAT_00421880;
undefined DAT_00421898;
pointer PTR_0041a3bc;
undefined DAT_0041dda4;
undefined DAT_0041dde0;
undefined DAT_004202f0;
undefined DAT_00421960;
undefined DAT_004219c8;
undefined DAT_00421aec;
int DAT_004202f8;
int DAT_00420550;
int DAT_00422a54;
HANDLE DAT_00421ea0;
undefined *PTR_DAT_00420a58;
uint DAT_00420810;
undefined *PTR_PTR_004203b8;
undefined DAT_00421b58;
undefined DAT_00421b4c;
undefined LAB_00419d81;
int DAT_00421b64;
int DAT_00423a68;
LPWSTR DAT_00423a64;
LPVOID DAT_00421b60;
undefined4 DAT_00421ed8;
undefined DAT_00421edc;
int DAT_00421ecc;
undefined4 DAT_00421ec4;
undefined4 DAT_004203e0;
undefined DAT_00420548;
undefined DAT_0042054c;
undefined DAT_0041ab60;
undefined DAT_0041ace0;
PVOID DAT_0042272c;
undefined4 DAT_0041a434;
undefined TranslatorGuardHandler;
undefined CatchGuardHandler;
PVOID DAT_00422a48;
PVOID DAT_00422a44;
undefined DAT_00420a70;
undefined4 DAT_00422940;
pointer PTR_DAT_00420558;
undefined DAT_004207b8;
undefined4 DAT_00420554;
int DAT_00423a60;
int DAT_00422a58;
undefined DAT_00421b68;
undefined DAT_00420980;
undefined DAT_00420c98;
undefined *PTR_s_LC_COLLATE_0041a4e4;
undefined *PTR_DAT_004207d8;
undefined DAT_0041a4e0;
undefined DAT_00420814;
undefined4 DAT_00421b6c;
undefined DAT_00420810;
pointer PTR_DAT_00420a58;
undefined *PTR_DAT_004207fc;
undefined DAT_00420c88;
int DAT_004228a4;
undefined DAT_0041e0c8;
string s_bad_exception_0041a5c8;
undefined DAT_0041e12c;
TypeDescriptor RTTI_Type_Descriptor;
uint DAT_00421b70;
undefined *PTR_DAT_004210c0;
int DAT_00421b6c;
undefined *PTR_DAT_00420a48;
undefined DAT_00420804;
uint DAT_00420804;
undefined DAT_00421c80;
undefined DAT_00421c7c;
undefined DAT_00421c78;
undefined DAT_00421c74;
undefined DAT_00421c70;
undefined DAT_00421c6c;
undefined DAT_00421c98;
undefined DAT_00421c8c;
undefined DAT_00421c68;
undefined DAT_00421c64;
undefined DAT_00421c60;
undefined DAT_00421c5c;
undefined DAT_00421c90;
undefined DAT_00421c84;
undefined4 DAT_00421c88;
undefined DAT_00421c94;
undefined DAT_00421bd0;
undefined DAT_00421b84;
undefined DAT_00421b78;
undefined DAT_00421b7c;
int DAT_00421bc8;
pointer PTR_DAT_0041ade0;
undefined4 DAT_00421e9c;
PVOID DAT_00421e9c;
undefined __output_s_l;
pointer PTR_DAT_00420368;
undefined *PTR_DAT_00420818;
DWORD DAT_00420a68;
PVOID DAT_00421ea8;
int DAT_00420a64;
PVOID DAT_00421eb0;
undefined DAT_0041bc10;
undefined4 DAT_00420a64;
PVOID DAT_00421eac;
undefined LAB_0040d078;
FARPROC DAT_00421ea4;
FARPROC DAT_00421ea8;
FARPROC DAT_00421eac;
undefined *PTR_TlsSetValue_0041a08c;
FARPROC DAT_00421eb0;
undefined *PTR_TlsGetValue_0041a088;
undefined *PTR_TlsFree_0041a090;
undefined LAB_0040ceb7;
int *DAT_00421eb8;
undefined DAT_00421eb4;
undefined4 DAT_00421ebc;
PVOID DAT_00421ebc;
pointer PTR___fpmath_0041d120;
undefined4 DAT_00422a50;
undefined LAB_0040e095;
undefined4 DAT_0041a130;
undefined DAT_0041a174;
undefined DAT_0041a178;
undefined DAT_0041a194;
int DAT_00421ef0;
undefined DAT_00421eec;
undefined1 DAT_00421ee8;
undefined4 DAT_0041a198;
undefined DAT_0041a1a4;
undefined4 DAT_0041a1a8;
undefined4 DAT_0041a1ac;
undefined4 DAT_0041baa0;
undefined UNK_0041baa4;
int DAT_004203d8;
undefined DAT_00422132;
undefined DAT_00421ef8;
undefined DAT_00421f2a;
wchar_t *DAT_00421b60;
undefined4 *DAT_00421ed8;
undefined DAT_00422a40;
undefined DAT_00422728;
undefined4 DAT_00423a64;
undefined DAT_00421ee4;
int DAT_00421ec4;
undefined4 *DAT_00421ecc;
undefined DAT_00422520;
UINT DAT_0042293c;
undefined4 DAT_00422944;
pointer PTR____DestructExceptionObject_0041a5b8;
uint DAT_00420554;
undefined4 DAT_0042272c;
PVOID DAT_00422730;
undefined terminate;
undefined DAT_00420b60;
undefined *PTR_s_No_error_00420ab0;
undefined4 DAT_00420b68;
undefined4 DAT_00420b6c;
undefined DAT_00422738;
int DAT_00421ea0;
uint DAT_0042293c;
undefined DAT_00421200;
undefined *PTR_DAT_00420368;
undefined *PTR_DAT_0042036c;
undefined *PTR_DAT_00420370;
undefined *PTR_DAT_00420398;
undefined *PTR_DAT_0042039c;
undefined *PTR_DAT_00420374;
undefined *PTR_DAT_00420378;
undefined *PTR_DAT_0042037c;
undefined *PTR_DAT_00420380;
undefined *PTR_DAT_00420384;
undefined *PTR_DAT_00420388;
undefined *PTR_DAT_0042038c;
undefined *PTR_DAT_004203a0;
undefined *PTR_DAT_004203a4;
undefined *PTR_DAT_004203a8;
undefined *PTR_DAT_004203ac;
undefined *PTR_DAT_004203b0;
undefined *PTR_DAT_004203b4;
undefined4 DAT_00422888;
int DAT_00422888;
undefined4 DAT_004210c8;
undefined DAT_004210cc;
undefined DAT_004210d8;
undefined DAT_00422898;
undefined DAT_0042289c;
undefined DAT_004228a0;
undefined1 DAT_00420eb8;
undefined1 DAT_00420fc0;
undefined2 DAT_0042288c;
undefined2 DAT_0041c7b0;
undefined _LangCountryEnumProc@4;
undefined _LanguageEnumProc@4;
undefined _CountryEnumProc@4;
undefined4 DAT_004228a8;
undefined4 DAT_004228ac;
undefined4 DAT_004228b0;
undefined4 DAT_004228b4;
PVOID DAT_004228b0;
undefined DAT_00422938;
pointer PTR_LAB_004211c0;
uint DAT_004228bc;
undefined *PTR_LAB_004211d8;
undefined *PTR_LAB_004211e4;
undefined *PTR_LAB_004211e0;
undefined *PTR_u_(null)_0042080c;
undefined *PTR_s_(null)_00420808;
undefined DAT_0041c7c0;
undefined DAT_0041c7e0;
undefined LAB_00414c10;
undefined DAT_004228fc;
IMAGE_DOS_HEADER IMAGE_DOS_HEADER_00400000;
undefined __except_handler4;
PVOID DAT_00422900;
PVOID DAT_00422904;
PVOID DAT_00422908;
PVOID DAT_00422910;
PVOID DAT_0042290c;
undefined LAB_004152e0;
undefined4 DAT_004211f8;
undefined4 DAT_004211f4;
undefined4 DAT_004211fc;
ulong DAT_004211f8;
HANDLE DAT_00421300;
pointer PTR_DAT_00420a5c;
undefined *PTR_LAB_004211c0;
undefined *PTR_LAB_004211c4;
undefined *PTR_LAB_004211c8;
undefined *PTR_LAB_004211cc;
undefined *PTR_LAB_004211d0;
undefined *PTR_LAB_004211d4;
undefined *PTR_LAB_004211dc;
undefined __cfltcvt_l;
undefined __positive;
undefined __fassign;
undefined __forcdecpt;
undefined __cropzeros;
undefined __cfltcvt;
undefined __forcdecpt_l;
undefined __cropzeros_l;
undefined __fassign_l;
byte DAT_00422934;
int DAT_004214bc;
int DAT_004214c0;
int DAT_004214b8;
int DAT_004214b4;
int DAT_004214b0;
int DAT_004214c4;
int DAT_004214d4;
int DAT_004214d8;
int DAT_004214d0;
int DAT_004214cc;
int DAT_004214c8;
int DAT_004214dc;
char[20] s_.?AVbad_cast@std@@_00421470;
undefined DAT_004215e0;
uint null;
int DAT_004217b4;
undefined LAB_00419d13;
undefined DAT_00421819;

exception * __thiscall FUN_00401010(void *this,byte param_1)

{
  *(undefined ***)this = std::bad_alloc::vftable;
  FUN_0040786a((exception *)this);
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(this);
  }
  return (exception *)this;
}



exception * __thiscall FUN_00401040(void *this,byte param_1)

{
  FUN_0040786a((exception *)this);
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(this);
  }
  return (exception *)this;
}



_Lockit * __thiscall FUN_00401070(void *this,char *param_1)

{
  char *pcVar1;
  undefined **local_20 [3];
  void *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_004197c4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = this;
  std::_Lockit::_Lockit((_Lockit *)this,0);
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x20) = 0;
  local_8 = 4;
  pcVar1 = param_1;
  if (param_1 == (char *)0x0) {
    param_1 = "bad locale name";
    std::exception::exception((exception *)local_20,&param_1);
    local_20[0] = std::runtime_error::vftable;
    pcVar1 = (char *)__CxxThrowException_8(local_20,&DAT_0041e438);
  }
  std::_Locinfo::_Locinfo_ctor((_Locinfo *)this,pcVar1);
  ExceptionList = local_10;
  return (_Lockit *)this;
}



void __fastcall FUN_00401120(_Locinfo *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00419754;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 4;
  std::_Locinfo::_Locinfo_dtor(param_1);
  if (*(void **)(param_1 + 0x1c) != (void *)0x0) {
    _free(*(void **)(param_1 + 0x1c));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    _free(*(void **)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    _free(*(void **)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    _free(*(void **)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  local_8 = 0xffffffff;
  FUN_00407109((int *)param_1);
  ExceptionList = local_10;
  return;
}



exception * __thiscall FUN_004011d0(void *this,exception *param_1)

{
  std::exception::exception((exception *)this,param_1);
  *(undefined ***)this = std::runtime_error::vftable;
  return (exception *)this;
}



// Library Function - Single Match
//  public: __thiscall std::locale::id::operator unsigned int(void)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

uint __thiscall std::locale::id::operator_unsigned_int(id *this)

{
  id *local_8;
  
  if (*(int *)this == 0) {
    local_8 = this;
    _Lockit::_Lockit((_Lockit *)&local_8,0);
    if (*(int *)this == 0) {
      DAT_00421884 = DAT_00421884 + 1;
      *(int *)this = DAT_00421884;
    }
    FUN_00407109((int *)&local_8);
  }
  return *(uint *)this;
}



void __fastcall FUN_00401230(int param_1)

{
  int local_8;
  
  local_8 = param_1;
  std::_Lockit::_Lockit((_Lockit *)&local_8,0);
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_00407109(&local_8);
  return;
}



uint __fastcall FUN_00401260(uint param_1)

{
  int iVar1;
  uint local_8;
  
  local_8 = param_1;
  std::_Lockit::_Lockit((_Lockit *)&local_8,0);
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (iVar1 != -1)) {
    *(int *)(param_1 + 4) = iVar1 + -1;
  }
  iVar1 = *(int *)(param_1 + 4);
  FUN_00407109((int *)&local_8);
  return ~-(uint)(iVar1 != 0) & param_1;
}



void __fastcall FUN_004012a0(undefined4 *param_1)

{
  *param_1 = std::locale::facet::vftable;
  return;
}



void __fastcall FUN_004012b0(uint *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *local_8;
  
  uVar1 = *param_1;
  if (uVar1 != 0) {
    local_8 = param_1;
    std::_Lockit::_Lockit((_Lockit *)&local_8,0);
    iVar2 = *(int *)(uVar1 + 4);
    if ((iVar2 != 0) && (iVar2 != -1)) {
      *(int *)(uVar1 + 4) = iVar2 + -1;
    }
    iVar2 = *(int *)(uVar1 + 4);
    FUN_00407109((int *)&local_8);
    puVar3 = (undefined4 *)(~-(uint)(iVar2 != 0) & uVar1);
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
  }
  return;
}



int __thiscall FUN_00401300(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  
                    // WARNING: Load size is inaccurate
  iVar1 = *this;
  if (param_1 < *(uint *)(iVar1 + 0xc)) {
    iVar2 = *(int *)(*(int *)(iVar1 + 8) + param_1 * 4);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    iVar2 = 0;
  }
  if (*(char *)(iVar1 + 0x14) != '\0') {
    iVar1 = FUN_00406c37();
    if (param_1 < *(uint *)(iVar1 + 0xc)) {
      return *(int *)(*(int *)(iVar1 + 8) + param_1 * 4);
    }
    iVar2 = 0;
  }
  return iVar2;
}



wchar_t * __cdecl FUN_00401340(char *param_1,_Cvtvec *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  wchar_t *pwVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  wchar_t *pwVar10;
  mbstate_t local_10;
  mbstate_t local_c;
  wchar_t local_8 [2];
  
  iVar7 = 0;
  local_c = 0;
  pcVar1 = param_1 + 1;
  pcVar3 = param_1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  pcVar9 = pcVar3 + (1 - (int)pcVar1);
  pcVar6 = param_1;
  while ((pcVar9 != (char *)0x0 &&
         (iVar4 = __Mbrtowc(local_8,pcVar6,(size_t)pcVar9,&local_c,param_2), 0 < iVar4))) {
    pcVar6 = pcVar6 + iVar4;
    iVar7 = iVar7 + 1;
    pcVar9 = pcVar9 + -iVar4;
  }
  uVar8 = iVar7 + 1;
  pwVar5 = (wchar_t *)
           FUN_00407125(-(uint)((int)((ulonglong)uVar8 * 2 >> 0x20) != 0) |
                        (uint)((ulonglong)uVar8 * 2));
  local_10 = 0;
  pwVar10 = pwVar5;
  while ((uVar8 != 0 &&
         (iVar7 = __Mbrtowc(pwVar10,param_1,(size_t)(pcVar3 + (1 - (int)pcVar1)),&local_10,param_2),
         0 < iVar7))) {
    param_1 = param_1 + iVar7;
    pwVar10 = pwVar10 + 1;
    uVar8 = uVar8 - 1;
  }
  *pwVar10 = L'\0';
  return pwVar5;
}



undefined4 __cdecl FUN_00401400(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  bool bVar3;
  _Locinfo local_38 [36];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041993b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar3 = false;
  local_14 = (undefined4 *)0x0;
  if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    puVar1 = (undefined4 *)operator_new(0x20);
    local_8 = 0;
    local_14 = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      pcVar2 = *(char **)(*param_2 + 0x18);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = (char *)(*param_2 + 0x1c);
      }
      FUN_00401070(local_38,pcVar2);
      bVar3 = true;
      puVar1[1] = 0;
      *puVar1 = std::ctype<wchar_t>::vftable;
      FUN_004014c0((int)puVar1);
    }
    local_8 = 0xffffffff;
    *param_1 = (int)puVar1;
    if (bVar3) {
      FUN_00401120(local_38);
    }
  }
  ExceptionList = local_10;
  return 2;
}



void __fastcall FUN_004014c0(int param_1)

{
  _Ctypevec *p_Var1;
  _Cvtvec *p_Var2;
  undefined4 extraout_EDX;
  _Cvtvec *unaff_ESI;
  _Ctypevec local_18;
  
  p_Var1 = __Getctype(&local_18);
  *(uint *)(param_1 + 8) = p_Var1->_Page;
  *(short **)(param_1 + 0xc) = p_Var1->_Table;
  *(int *)(param_1 + 0x10) = p_Var1->_Delfl;
  *(wchar_t **)(param_1 + 0x14) = p_Var1->_LocaleName;
  p_Var2 = __Getcvt(unaff_ESI);
  *(_Cvtvec **)(param_1 + 0x18) = p_Var2;
  *(undefined4 *)(param_1 + 0x1c) = extraout_EDX;
  return;
}



bool __thiscall FUN_00401510(void *this,ushort param_1,wchar_t param_2)

{
  ushort uVar1;
  
  uVar1 = __Getwctype(param_2,(_Ctypevec *)((int)this + 8));
  return (param_1 & uVar1) != 0;
}



void __thiscall FUN_00401540(void *this,wchar_t *param_1,wchar_t *param_2,short *param_3)

{
  __Getwctypes(param_1,param_2,param_3,(_Ctypevec *)((int)this + 8));
  return;
}



undefined2 * __thiscall
FUN_00401560(void *this,undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  char cVar1;
  
  if (param_2 != param_3) {
    do {
                    // WARNING: Load size is inaccurate
      cVar1 = (**(code **)(*this + 8))(param_1,*param_2);
      if (cVar1 != '\0') {
        return param_2;
      }
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  return param_2;
}



undefined2 * __thiscall
FUN_004015a0(void *this,undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  char cVar1;
  
  if (param_2 != param_3) {
    do {
                    // WARNING: Load size is inaccurate
      cVar1 = (**(code **)(*this + 8))(param_1,*param_2);
      if (cVar1 == '\0') {
        return param_2;
      }
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  return param_2;
}



void __thiscall FUN_004015e0(void *this,wchar_t param_1)

{
  __Towlower(param_1,(_Ctypevec *)((int)this + 8));
  return;
}



wchar_t * __thiscall FUN_00401600(void *this,wchar_t *param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  
  if (param_1 != param_2) {
    do {
      wVar1 = __Towlower(*param_1,(_Ctypevec *)((int)this + 8));
      *param_1 = wVar1;
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return param_1;
}



void __thiscall FUN_00401640(void *this,wchar_t param_1)

{
  __Towupper(param_1,(_Ctypevec *)((int)this + 8));
  return;
}



wchar_t * __thiscall FUN_00401660(void *this,wchar_t *param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  
  if (param_1 != param_2) {
    do {
      wVar1 = __Towupper(*param_1,(_Ctypevec *)((int)this + 8));
      *param_1 = wVar1;
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return param_1;
}



wchar_t __thiscall FUN_004016a0(void *this,char param_1)

{
  wchar_t wVar1;
  int iVar2;
  mbstate_t local_c;
  wchar_t local_8 [2];
  
  local_c = 0;
  iVar2 = __Mbrtowc(local_8,&param_1,1,&local_c,(_Cvtvec *)((int)this + 0x18));
  wVar1 = L'\xffff';
  if (-1 < iVar2) {
    wVar1 = local_8[0];
  }
  return wVar1;
}



undefined1 * __thiscall
FUN_004016e0(void *this,undefined1 *param_1,undefined1 *param_2,wchar_t *param_3)

{
  undefined1 *puVar1;
  wchar_t wVar2;
  int iVar3;
  undefined1 *puVar4;
  wchar_t *pwVar5;
  
  puVar1 = param_2;
  puVar4 = param_1;
  if (param_1 != param_2) {
    pwVar5 = param_3;
    do {
      param_1 = (undefined1 *)CONCAT31(param_1._1_3_,*puVar4);
      param_3 = (wchar_t *)0x0;
      iVar3 = __Mbrtowc((wchar_t *)&param_2,(char *)&param_1,1,(mbstate_t *)&param_3,
                        (_Cvtvec *)((int)this + 0x18));
      wVar2 = L'\xffff';
      if (-1 < iVar3) {
        wVar2 = (wchar_t)param_2;
      }
      *pwVar5 = wVar2;
      puVar4 = puVar4 + 1;
      pwVar5 = pwVar5 + 1;
    } while (puVar4 != puVar1);
  }
  return puVar4;
}



void __thiscall FUN_00401750(void *this,wchar_t param_1)

{
  mbstate_t local_14;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  local_14 = 0;
  __Wcrtomb(local_10,param_1,&local_14,(_Cvtvec *)((int)this + 0x18));
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



void __thiscall
FUN_004017a0(void *this,wchar_t *param_1,wchar_t *param_2,char param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  mbstate_t local_14;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  if (param_1 != param_2) {
    do {
      local_14 = 0;
      iVar2 = __Wcrtomb(local_10,*param_1,&local_14,(_Cvtvec *)((int)this + 0x18));
      cVar1 = param_3;
      if (iVar2 == 1) {
        cVar1 = local_10[0];
      }
      *param_4 = cVar1;
      param_1 = param_1 + 1;
      param_4 = param_4 + 1;
    } while (param_1 != param_2);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



undefined4 * __thiscall FUN_00401810(void *this,byte param_1)

{
  *(undefined ***)this = std::ctype<wchar_t>::vftable;
  if (*(int *)((int)this + 0x14) != 0) {
    _free(*(void **)((int)this + 0x10));
  }
  *(undefined ***)this = std::locale::facet::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(this);
  }
  return (undefined4 *)this;
}



void __thiscall FUN_00401850(void *this,uint param_1,char param_2)

{
  undefined **ppuVar1;
  uint uVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  char *local_20;
  undefined **local_1c [3];
  undefined4 local_10;
  undefined **local_c;
  
  *(uint *)((int)this + 0xc) = param_1 & 0x17;
  uVar2 = *(uint *)((int)this + 0x10) & param_1 & 0x17;
  if (uVar2 != 0) {
    if (param_2 != '\0') {
      __CxxThrowException_8(0,(byte *)0x0);
      uVar2 = extraout_ECX;
    }
    if ((uVar2 & 4) != 0) {
      ppuVar1 = FUN_004058ad();
      local_20 = "ios_base::badbit set";
      std::exception::exception((exception *)local_1c,&local_20);
      local_10 = 1;
      local_1c[0] = std::ios_base::failure::vftable;
      local_c = ppuVar1;
      __CxxThrowException_8(local_1c,&DAT_0041e494);
      uVar2 = extraout_ECX_00;
    }
    if ((uVar2 & 2) != 0) {
      ppuVar1 = FUN_004058ad();
      local_20 = "ios_base::failbit set";
      std::exception::exception((exception *)local_1c,&local_20);
      local_10 = 1;
      local_1c[0] = std::ios_base::failure::vftable;
      local_c = ppuVar1;
      __CxxThrowException_8(local_1c,&DAT_0041e494);
    }
    ppuVar1 = FUN_004058ad();
    local_20 = "ios_base::eofbit set";
    std::exception::exception((exception *)local_1c,&local_20);
    local_10 = 1;
    local_1c[0] = std::ios_base::failure::vftable;
    local_c = ppuVar1;
    __CxxThrowException_8(local_1c,&DAT_0041e494);
  }
  return;
}



int * __thiscall FUN_00401950(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1;
  iVar1 = **(int **)((int)this + 0x30);
  *param_1 = iVar1;
  std::_Lockit::_Lockit((_Lockit *)&param_1,0);
  if (*(int *)(iVar1 + 4) != -1) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_00407109((int *)&param_1);
  return piVar2;
}



exception * __thiscall FUN_004019a0(void *this,exception *param_1)

{
  std::exception::exception((exception *)this,param_1);
  *(undefined ***)this = std::system_error::vftable;
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined ***)this = std::ios_base::failure::vftable;
  return (exception *)this;
}



exception * __thiscall FUN_004019d0(void *this,exception *param_1)

{
  std::exception::exception((exception *)this,param_1);
  *(undefined ***)this = std::system_error::vftable;
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  return (exception *)this;
}



void FUN_00401a00(void)

{
  int *piVar1;
  int *in_EAX;
  
  piVar1 = *(int **)(*(int *)(*(int *)*in_EAX + 4) + 0x38 + *in_EAX);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00401a16. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))();
    return;
  }
  return;
}



void __cdecl FUN_00401a20(undefined4 param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  int *piVar4;
  facet *pfVar5;
  undefined4 ***pppuVar6;
  void *pvVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  _Lockit a_Stack_5c [4];
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_44;
  uint uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 **appuStack_34 [3];
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  int iStack_c;
  
  iStack_c = 0xffffffff;
  puStack_10 = &LAB_00419b88;
  local_14 = ExceptionList;
  local_1c = DAT_00420550 ^ (uint)a_Stack_5c;
  ExceptionList = &local_14;
  test(DAT_00420550 ^ (uint)&stack0xffffff98);
  uStack_24 = 7;
  uStack_28 = 0;
  uStack_38 = (void *)((uint)uStack_38._2_2_ << 0x10);
  iStack_c = 0;
  psVar3 = *(short **)(param_2 + 4);
  if (psVar3 != (short *)0x0) {
    uStack_40 = 7;
    uStack_44 = 0;
    uStack_54 = (undefined4 *)((uint)uStack_54._2_2_ << 0x10);
    iStack_c = 1;
    iVar8 = 1;
    do {
      psVar1 = psVar3 + 1;
      do {
        sVar2 = *psVar3;
        psVar3 = psVar3 + 1;
      } while (sVar2 != 0);
      FUN_004030b0(&uStack_54,(int)psVar3 - (int)psVar1 >> 1);
      iVar8 = iVar8 + 1;
      FUN_004030b0(&uStack_54,1);
      psVar3 = *(short **)(param_2 + iVar8 * 4);
    } while (psVar3 != (short *)0x0);
    puVar9 = uStack_54;
    if (uStack_40 < 8) {
      puVar9 = &uStack_54;
    }
    iVar8 = RunCommand(puVar9);
    if (iVar8 == 0) {
      piVar4 = FUN_00404be0(L"ERROR=");
      piVar4 = FUN_00401e20(piVar4,iVar8);
      FUN_00401ff0(piVar4,10);
      uVar10 = 0;
      if ((*(byte *)(*(int *)(*piVar4 + 4) + 0xc + (int)piVar4) & 6) == 0) {
        iVar8 = (**(code **)(**(int **)(*(int *)(*piVar4 + 4) + 0x38 + (int)piVar4) + 0x34))();
        if (iVar8 == -1) {
          uVar10 = 4;
        }
      }
      pvVar7 = (void *)(*(int *)(*piVar4 + 4) + (int)piVar4);
      if (uVar10 != 0) {
        uVar10 = *(uint *)((int)pvVar7 + 0xc) | uVar10;
        if (*(int *)((int)pvVar7 + 0x38) == 0) {
          uVar10 = uVar10 | 4;
        }
        FUN_00401850(pvVar7,uVar10,'\0');
      }
    }
    if (7 < uStack_40) {
      FUN_00407d9e(uStack_54);
    }
    if (7 < uStack_24) {
      FUN_00407d9e(uStack_38);
    }
    ExceptionList = local_14;
    __security_check_cookie(local_1c ^ (uint)a_Stack_5c);
    return;
  }
  do {
    FUN_00404be0((short *)&DAT_0041d064);
    piVar4 = FUN_00401950((void *)((int)&DAT_00421908 + *(int *)(DAT_00421908 + 4)),
                          (int *)&uStack_58);
    iStack_c._0_1_ = 2;
    pfVar5 = FUN_00404aa0(piVar4);
    uVar10 = uStack_58;
    iStack_c = (uint)iStack_c._1_3_ << 8;
    if (uStack_58 != 0) {
      std::_Lockit::_Lockit(a_Stack_5c,0);
      iVar8 = *(int *)(uVar10 + 4);
      if ((iVar8 != 0) && (iVar8 != -1)) {
        *(int *)(uVar10 + 4) = iVar8 + -1;
      }
      iVar8 = *(int *)(uVar10 + 4);
      FUN_00407109((int *)a_Stack_5c);
      puVar9 = (undefined4 *)(~-(uint)(iVar8 != 0) & uVar10);
      if (puVar9 != (undefined4 *)0x0) {
        (**(code **)*puVar9)(1);
      }
    }
    sVar2 = (**(code **)(*(int *)pfVar5 + 0x28))(10);
    FUN_00405560(auStack_3c,&DAT_00421908,sVar2);
    pppuVar6 = (undefined4 ***)appuStack_34[0];
    if (uStack_20 < 8) {
      pppuVar6 = appuStack_34;
    }
    iVar8 = RunCommand(pppuVar6);
    if (iVar8 == 0) {
      piVar4 = FUN_00404be0(L"ERROR=");
      piVar4 = FUN_00401e20(piVar4,iVar8);
      FUN_00401ff0(piVar4,10);
      uVar10 = 0;
      if ((*(byte *)(*(int *)(*piVar4 + 4) + 0xc + (int)piVar4) & 6) == 0) {
        iVar8 = (**(code **)(**(int **)(*(int *)(*piVar4 + 4) + 0x38 + (int)piVar4) + 0x34))();
        if (iVar8 == -1) {
          uVar10 = 4;
        }
      }
      pvVar7 = (void *)(*(int *)(*piVar4 + 4) + (int)piVar4);
      if (uVar10 != 0) {
        uVar10 = *(uint *)((int)pvVar7 + 0xc) | uVar10;
        if (*(int *)((int)pvVar7 + 0x38) == 0) {
          uVar10 = uVar10 | 4;
        }
        FUN_00401850(pvVar7,uVar10,'\0');
      }
    }
    FUN_00401ff0(&DAT_004217c8,10);
    uVar10 = 0;
    if (((&DAT_004217d4)[*(int *)(DAT_004217c8 + 4)] & 6) == 0) {
      iVar8 = (**(code **)(**(int **)(&DAT_00421800 + *(int *)(DAT_004217c8 + 4)) + 0x34))();
      if (iVar8 == -1) {
        uVar10 = 4;
      }
    }
    iVar8 = *(int *)(DAT_004217c8 + 4);
    if (uVar10 != 0) {
      uVar10 = *(uint *)(&DAT_004217d4 + iVar8) | uVar10;
      if (*(int *)(&DAT_00421800 + iVar8) == 0) {
        uVar10 = uVar10 | 4;
      }
      FUN_00401850((void *)((int)&DAT_004217c8 + iVar8),uVar10,'\0');
    }
    FUN_00401ff0(&DAT_004217c8,10);
    uVar10 = 0;
    if (((&DAT_004217d4)[*(int *)(DAT_004217c8 + 4)] & 6) == 0) {
      iVar8 = (**(code **)(**(int **)(&DAT_00421800 + *(int *)(DAT_004217c8 + 4)) + 0x34))();
      if (iVar8 == -1) {
        uVar10 = 4;
      }
    }
    iVar8 = *(int *)(DAT_004217c8 + 4);
    if (uVar10 != 0) {
      uVar10 = *(uint *)(&DAT_004217d4 + iVar8) | uVar10;
      if (*(int *)(&DAT_00421800 + iVar8) == 0) {
        uVar10 = uVar10 | 4;
      }
      FUN_00401850((void *)((int)&DAT_004217c8 + iVar8),uVar10,'\0');
    }
  } while( true );
}



undefined1 * __thiscall FUN_00401d90(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  
  *(undefined4 *)((int)this + 0x14) = 0xf;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)this = 0;
  piVar2 = param_1;
  do {
    iVar1 = *piVar2;
    piVar2 = (int *)((int)piVar2 + 1);
  } while ((char)iVar1 != '\0');
  FUN_00402dc0(this,param_1,(int)piVar2 - ((int)param_1 + 1));
  return (undefined1 *)this;
}



void __fastcall FUN_00401dd0(undefined4 *param_1)

{
  if (0xf < (uint)param_1[5]) {
    FUN_00407d9e((void *)*param_1);
  }
  param_1[5] = 0xf;
  param_1[4] = 0;
  *(undefined1 *)param_1 = 0;
  return;
}



void __fastcall FUN_00401e00(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    _free((void *)*param_1);
  }
  *param_1 = 0;
  return;
}



// WARNING: Removing unreachable block (ram,0x00401f92)
// WARNING: Removing unreachable block (ram,0x00401f9d)
// WARNING: Removing unreachable block (ram,0x00401fa0)

int * FUN_00401e20(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  bool bVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uStack_44;
  uint local_28;
  _Lockit local_24 [4];
  uint local_20 [2];
  facet *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00419ae2;
  local_10 = ExceptionList;
  uStack_44 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  piVar4 = *(int **)(*(int *)(*param_1 + 4) + 0x38 + (int)param_1);
  local_20[1] = 0;
  puVar2 = &uStack_44;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
    puVar2 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar2;
  local_8 = 0;
  if ((*(int *)(*(int *)(*param_1 + 4) + 0xc + (int)param_1) == 0) &&
     (piVar4 = *(int **)(*(int *)(*param_1 + 4) + 0x3c + (int)param_1), piVar4 != (int *)0x0)) {
    FUN_00402170(piVar4);
  }
  local_8 = 1;
  if (*(int *)(*(int *)(*param_1 + 4) + 0xc + (int)param_1) != 0) {
    local_8 = 5;
    bVar3 = thunk_FUN_0040b364();
    if (!bVar3) {
      FUN_00402fa0(param_1);
    }
    local_8 = 0xffffffff;
    piVar4 = *(int **)(*(int *)(*param_1 + 4) + 0x38 + (int)param_1);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))();
    }
    ExceptionList = local_10;
    return param_1;
  }
  FUN_00401950((void *)(*(int *)(*param_1 + 4) + (int)param_1),(int *)local_20);
  local_8._0_1_ = 2;
  local_18 = FUN_00404ec0();
  local_8._0_1_ = 1;
  if (local_20[0] != 0) {
    std::_Lockit::_Lockit(local_24,0);
    iVar1 = *(int *)(local_20[0] + 4);
    if ((iVar1 != 0) && (iVar1 != -1)) {
      *(int *)(local_20[0] + 4) = iVar1 + -1;
    }
    iVar1 = *(int *)(local_20[0] + 4);
    FUN_00407109((int *)local_24);
    puVar5 = (undefined4 *)(~-(uint)(iVar1 != 0) & local_20[0]);
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(1);
    }
  }
  local_8 = CONCAT31(local_8._1_3_,3);
  iVar1 = *(int *)(*param_1 + 4);
  local_28 = local_28 & 0xffffff00;
  (**(code **)(*(int *)local_18 + 0x1c))
            (&local_28,local_28,*(undefined4 *)(iVar1 + 0x38 + (int)param_1),
             *(int *)(*param_1 + 4) + (int)param_1,*(undefined2 *)(iVar1 + 0x40 + (int)param_1),
             param_2);
  local_8 = 1;
  piVar4 = (int *)FUN_00401f87();
  return piVar4;
}



undefined * Catch_All_00401f53(void)

{
  void *this;
  int unaff_EBP;
  
  this = (void *)(*(int *)(**(int **)(unaff_EBP + 8) + 4) + (int)*(int **)(unaff_EBP + 8));
  FUN_00401850(this,*(uint *)((int)this + 0xc) | 4,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 1;
  return &DAT_00401f81;
}



void FUN_00401f87(void)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  void *this;
  int unaff_EBP;
  int *unaff_ESI;
  uint unaff_EDI;
  
  this = (void *)(*(int *)(*unaff_ESI + 4) + (int)unaff_ESI);
  if (unaff_EDI != 0) {
    uVar3 = *(uint *)((int)this + 0xc) | unaff_EDI;
    if (*(int *)((int)this + 0x38) == 0) {
      uVar3 = uVar3 | 4;
    }
    FUN_00401850(this,uVar3,'\0');
  }
  *(undefined4 *)(unaff_EBP + -4) = 5;
  bVar2 = thunk_FUN_0040b364();
  if (!bVar2) {
    FUN_00402fa0(unaff_ESI);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  piVar1 = *(int **)(*(int *)(*unaff_ESI + 4) + 0x38 + (int)unaff_ESI);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



void __thiscall FUN_00401ff0(void *this,undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  undefined2 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00419a9a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
                    // WARNING: Load size is inaccurate
  piVar1 = *(int **)(*(int *)(*this + 4) + 0x38 + (int)this);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  local_8 = 0;
                    // WARNING: Load size is inaccurate
  if ((*(int *)(*(int *)(*this + 4) + 0xc + (int)this) == 0) &&
     (piVar1 = *(int **)(*(int *)(*this + 4) + 0x3c + (int)this), piVar1 != (int *)0x0)) {
    FUN_00402170(piVar1);
  }
                    // WARNING: Load size is inaccurate
  local_8 = 1;
  if (*(int *)(*(int *)(*this + 4) + 0xc + (int)this) != 0) {
    FUN_00402101();
    return;
  }
  local_8 = 2;
  piVar1 = *(int **)(*(int *)(*this + 4) + 0x38 + (int)this);
  if ((*(int *)piVar1[9] == 0) || (piVar2 = (int *)piVar1[0xd], *piVar2 < 1)) {
    (**(code **)(*piVar1 + 0xc))(param_1);
  }
  else {
    *piVar2 = *piVar2 + -1;
    puVar3 = *(undefined2 **)piVar1[9];
    *(undefined2 **)piVar1[9] = puVar3 + 1;
    *puVar3 = (short)param_1;
  }
  local_8 = 1;
  FUN_00402101();
  return;
}



undefined * Catch_All_004020cd(void)

{
  void *this;
  int unaff_EBP;
  
  this = (void *)(*(int *)(**(int **)(unaff_EBP + -0x14) + 4) + (int)*(int **)(unaff_EBP + -0x14));
  FUN_00401850(this,*(uint *)((int)this + 0xc) | 4,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 1;
  return &DAT_004020fb;
}



void FUN_00402101(void)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  void *this;
  int unaff_EBP;
  int *unaff_ESI;
  uint unaff_EDI;
  
  this = (void *)(*(int *)(*unaff_ESI + 4) + (int)unaff_ESI);
  if (unaff_EDI != 0) {
    uVar3 = *(uint *)((int)this + 0xc) | unaff_EDI;
    if (*(int *)((int)this + 0x38) == 0) {
      uVar3 = uVar3 | 4;
    }
    FUN_00401850(this,uVar3,'\0');
  }
  *(undefined4 *)(unaff_EBP + -4) = 4;
  bVar2 = thunk_FUN_0040b364();
  if (!bVar2) {
    FUN_00402fa0(unaff_ESI);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  piVar1 = *(int **)(*(int *)(*unaff_ESI + 4) + 0x38 + (int)unaff_ESI);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



int * __fastcall FUN_00402170(int *param_1)

{
  int iVar1;
  void *this;
  uint uVar2;
  
  uVar2 = 0;
  if ((*(byte *)(*(int *)(*param_1 + 4) + 0xc + (int)param_1) & 6) == 0) {
    iVar1 = (**(code **)(**(int **)(*(int *)(*param_1 + 4) + 0x38 + (int)param_1) + 0x34))();
    if (iVar1 == -1) {
      uVar2 = 4;
    }
  }
  this = (void *)(*(int *)(*param_1 + 4) + (int)param_1);
  if (uVar2 != 0) {
    uVar2 = *(uint *)((int)this + 0xc) | uVar2;
    if (*(int *)((int)this + 0x38) == 0) {
      uVar2 = uVar2 | 4;
    }
    FUN_00401850(this,uVar2,'\0');
  }
  return param_1;
}



undefined2 FUN_004021d0(void)

{
  int *piVar1;
  short *psVar2;
  short sVar3;
  undefined2 uVar4;
  int *in_EAX;
  undefined2 *puVar5;
  
  if (*(int *)in_EAX[8] != 0) {
    piVar1 = (int *)in_EAX[0xc];
    if (1 < *piVar1) {
      *piVar1 = *piVar1 + -1;
      puVar5 = (undefined2 *)(*(int *)in_EAX[8] + 2);
      *(int *)in_EAX[8] = (int)puVar5;
      return *puVar5;
    }
    if ((*(int *)in_EAX[8] != 0) && (piVar1 = (int *)in_EAX[0xc], 0 < *piVar1)) {
      *piVar1 = *piVar1 + -1;
      psVar2 = *(short **)in_EAX[8];
      *(short **)in_EAX[8] = psVar2 + 1;
      sVar3 = *psVar2;
      goto LAB_00402222;
    }
  }
  sVar3 = (**(code **)(*in_EAX + 0x1c))();
LAB_00402222:
  if (sVar3 == -1) {
    return 0xffff;
  }
  if ((*(int *)in_EAX[8] != 0) && (0 < *(int *)in_EAX[0xc])) {
    return **(undefined2 **)in_EAX[8];
  }
  uVar4 = (**(code **)(*in_EAX + 0x18))();
  return uVar4;
}



void FUN_00402260(void)

{
  undefined4 *unaff_ESI;
  
  if (7 < (uint)unaff_ESI[5]) {
    FUN_00407d9e((void *)*unaff_ESI);
  }
  unaff_ESI[5] = 7;
  unaff_ESI[4] = 0;
  *(undefined2 *)unaff_ESI = 0;
  return;
}



void __thiscall FUN_00402290(void *this,char param_1,size_t param_2)

{
  void *_Src;
  
  if ((param_1 != '\0') && (0xf < *(uint *)((int)this + 0x14))) {
                    // WARNING: Load size is inaccurate
    _Src = *this;
    if (param_2 != 0) {
      FID_conflict__memcpy(this,_Src,param_2);
    }
    FUN_00407d9e(_Src);
  }
  *(size_t *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = 0xf;
  *(undefined1 *)(param_2 + (int)this) = 0;
  return;
}



undefined4 FUN_004022e0(void)

{
  int *piVar1;
  uint uVar2;
  void *this;
  int *unaff_ESI;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00419a60;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this = (void *)(*(int *)(*unaff_ESI + 4) + (int)unaff_ESI);
  if (*(int *)(*(int *)(*unaff_ESI + 4) + 0xc + (int)unaff_ESI) == 0) {
    piVar1 = (int *)0x0;
    if (*(int **)((int)this + 0x3c) != (int *)0x0) {
      piVar1 = FUN_00402170(*(int **)((int)this + 0x3c));
    }
    this = (void *)(*(int *)(*unaff_ESI + 4) + (int)unaff_ESI);
    if (*(int *)((int)this + 0xc) == 0) {
      ExceptionList = local_10;
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
  }
  uVar2 = *(uint *)((int)this + 0xc) | 2;
  if (*(int *)((int)this + 0x38) == 0) {
    uVar2 = *(uint *)((int)this + 0xc) | 6;
  }
  uVar2 = FUN_00401850(this,uVar2,'\0');
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}



void FUN_00402370(int *param_1,uint param_2)

{
  size_t _Size;
  bool bVar1;
  uint in_EAX;
  int *piVar2;
  int *extraout_ECX;
  uint uVar3;
  int *unaff_EDI;
  
  uVar3 = param_1[4];
  piVar2 = param_1;
  if (uVar3 < param_2) {
    in_EAX = FUN_00407019("invalid string position");
    piVar2 = extraout_ECX;
  }
  uVar3 = uVar3 - param_2;
  if (in_EAX < uVar3) {
    uVar3 = in_EAX;
  }
  if (unaff_EDI != piVar2) {
    bVar1 = FUN_00403320();
    if (bVar1) {
      if (7 < (uint)param_1[5]) {
        param_1 = (int *)*param_1;
      }
      piVar2 = unaff_EDI;
      if (7 < (uint)unaff_EDI[5]) {
        piVar2 = (int *)*unaff_EDI;
      }
      _Size = uVar3 * 2;
      FID_conflict__memcpy(piVar2,(void *)((int)param_1 + param_2 * 2),_Size);
      unaff_EDI[4] = uVar3;
      if (7 < (uint)unaff_EDI[5]) {
        *(undefined2 *)(_Size + *unaff_EDI) = 0;
        return;
      }
      *(undefined2 *)(_Size + (int)unaff_EDI) = 0;
    }
    return;
  }
  FUN_004032a0(uVar3 + param_2);
  FUN_004032a0(0);
  return;
}



void FUN_00402420(int *param_1)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00419a38;
  local_10 = ExceptionList;
  uVar3 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  bVar2 = thunk_FUN_0040b364();
  if (!bVar2) {
    FUN_00402fa0((int *)*param_1);
  }
  local_8 = 0xffffffff;
  piVar1 = *(int **)(*(int *)(*(int *)*param_1 + 4) + 0x38 + *param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(uVar3);
  }
  ExceptionList = local_10;
  return;
}



void __thiscall
FUN_00402490(void *this,undefined4 *param_1,undefined4 param_2,int *param_3,void *param_4,
            ushort param_5,char param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 auStack_74 [4];
  uint local_70;
  uint local_6c;
  undefined4 *local_68;
  facet *local_64 [2];
  _Lockit local_5c [8];
  undefined4 local_54;
  undefined4 local_44;
  uint local_40;
  void *local_38;
  uint uStack_24;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_004199b0;
  local_14 = ExceptionList;
  local_1c = DAT_00420550 ^ (uint)auStack_74;
  ExceptionList = &local_14;
  local_70 = (uint)param_5;
  local_68 = param_1;
  if ((*(uint *)((int)param_4 + 0x14) & 0x4000) == 0) {
                    // WARNING: Load size is inaccurate
    (**(code **)(*this + 0x1c))
              (param_1,param_2,param_3,param_4,local_70,param_6,
               DAT_00420550 ^ (uint)&stack0xffffff80);
  }
  else {
    FUN_00401950(param_4,(int *)&local_6c);
    local_c = 0;
    local_64[0] = FUN_00405000();
    local_c = 0xffffffff;
    if (local_6c != 0) {
      std::_Lockit::_Lockit(local_5c,0);
      iVar1 = *(int *)(local_6c + 4);
      if ((iVar1 != 0) && (iVar1 != -1)) {
        *(int *)(local_6c + 4) = iVar1 + -1;
      }
      iVar1 = *(int *)(local_6c + 4);
      FUN_00407109((int *)local_5c);
      puVar4 = (undefined4 *)(~-(uint)(iVar1 != 0) & local_6c);
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)(1);
      }
    }
    local_40 = 7;
    local_44 = 0;
    local_54 = (undefined4 *)((uint)local_54._2_2_ << 0x10);
    local_c = 1;
    if (param_6 == '\0') {
      FUN_00403d70((int *)local_64[0]);
      local_c._0_1_ = 3;
      FUN_00403040();
    }
    else {
      FUN_00403d90((int *)local_64[0]);
      local_c._0_1_ = 2;
      FUN_00403040();
    }
    local_c = CONCAT31(local_c._1_3_,1);
    if (7 < uStack_24) {
      FUN_00407d9e(local_38);
    }
    if ((*(uint *)((int)param_4 + 0x14) & 0x1c0) != 0x40) {
      puVar4 = (undefined4 *)FUN_00403d00((undefined4 *)local_5c,param_2,param_3);
      param_2 = *puVar4;
      param_3 = (int *)puVar4[1];
    }
    puVar4 = local_54;
    if (local_40 < 8) {
      puVar4 = &local_54;
    }
    puVar4 = (undefined4 *)FUN_00403c90(puVar4,local_64,param_2,param_3);
    uVar2 = *puVar4;
    piVar3 = (int *)puVar4[1];
    *(undefined4 *)((int)param_4 + 0x20) = 0;
    *(undefined4 *)((int)param_4 + 0x24) = 0;
    FUN_00403d00(local_68,uVar2,piVar3);
    if (7 < local_40) {
      FUN_00407d9e(local_54);
    }
  }
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)auStack_74);
  return;
}



void FUN_004026d0(undefined4 *param_1,undefined4 param_2,int *param_3,void *param_4,uint param_5,
                 undefined4 param_6)

{
  char *_Format;
  size_t sVar1;
  int local_5c [3];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00420550 ^ (uint)local_5c;
  _Format = (char *)FUN_00403960(param_2,*(uint *)((int)param_4 + 0x14));
  sVar1 = _sprintf_s(local_50,0x40,_Format,param_6);
  FUN_004039e0(param_4,param_5,local_5c[0],param_1,local_50,sVar1,param_2,param_3);
  __security_check_cookie(local_c ^ (uint)local_5c);
  return;
}



void FUN_00402750(undefined4 *param_1,undefined4 param_2,int *param_3,void *param_4,uint param_5,
                 undefined4 param_6)

{
  char *_Format;
  size_t sVar1;
  int local_5c [3];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00420550 ^ (uint)local_5c;
  _Format = (char *)FUN_00403960(param_2,*(uint *)((int)param_4 + 0x14));
  sVar1 = _sprintf_s(local_50,0x40,_Format,param_6);
  FUN_004039e0(param_4,param_5,local_5c[0],param_1,local_50,sVar1,param_2,param_3);
  __security_check_cookie(local_c ^ (uint)local_5c);
  return;
}



void FUN_004027d0(undefined4 *param_1,undefined4 param_2,int *param_3,void *param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7)

{
  char *_Format;
  size_t sVar1;
  int local_5c [3];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00420550 ^ (uint)local_5c;
  _Format = (char *)FUN_00403960(param_6,*(uint *)((int)param_4 + 0x14));
  sVar1 = _sprintf_s(local_50,0x40,_Format,param_6,param_7);
  FUN_004039e0(param_4,param_5,local_5c[0],param_1,local_50,sVar1,param_2,param_3);
  __security_check_cookie(local_c ^ (uint)local_5c);
  return;
}



void FUN_00402860(undefined4 *param_1,undefined4 param_2,int *param_3,void *param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7)

{
  char *_Format;
  size_t sVar1;
  int local_5c [3];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00420550 ^ (uint)local_5c;
  _Format = (char *)FUN_00403960(param_6,*(uint *)((int)param_4 + 0x14));
  sVar1 = _sprintf_s(local_50,0x40,_Format,param_6,param_7);
  FUN_004039e0(param_4,param_5,local_5c[0],param_1,local_50,sVar1,param_2,param_3);
  __security_check_cookie(local_c ^ (uint)local_5c);
  return;
}



void FUN_004028f0(undefined4 *param_1,undefined4 param_2,int *param_3,void *param_4,uint param_5,
                 double param_6)

{
  int iVar1;
  undefined2 *puVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auStack_f4 [35];
  undefined1 local_d1;
  uint local_d0;
  uint local_cc;
  undefined4 *local_c8;
  int local_c4;
  char local_c0;
  undefined1 local_bf [2];
  char local_bd [5];
  char ***local_b8 [29];
  uint local_44;
  
  local_44 = DAT_00420550 ^ (uint)auStack_f4;
  local_c8 = param_1;
  iVar1 = *(int *)((int)param_4 + 0x1c);
  uVar6 = 0;
  uVar4 = *(uint *)((int)param_4 + 0x18);
  if ((iVar1 < 1) &&
     (((iVar1 < 0 || (uVar4 == 0)) && ((*(uint *)((int)param_4 + 0x14) & 0x2000) == 0)))) {
    uVar4 = 6;
    iVar1 = 0;
  }
  local_cc = uVar4;
  if ((-1 < iVar1) && ((0 < iVar1 || (0x24 < uVar4)))) {
    local_cc = 0x24;
  }
  uVar5 = uVar4 - local_cc;
  iVar1 = (iVar1 - ((int)local_cc >> 0x1f)) - (uint)(uVar4 < local_cc);
  uVar4 = *(uint *)((int)param_4 + 0x14);
  local_d0 = 0;
  if (((uVar4 & 0x3000) == 0x2000) && (param_6 != param_6 * 0.5)) {
    local_d1 = param_6 < 0.0;
    if ((bool)local_d1) {
      param_6 = -param_6;
    }
    if (!NAN(param_6) && 1e+35 < param_6 != (param_6 == 1e+35)) {
      do {
        if (4999 < local_d0) break;
        param_6 = param_6 / 10000000000.0;
        local_d0 = local_d0 + 10;
      } while (1e+35 < param_6 != (param_6 == 1e+35));
    }
    if ((0.0 < param_6) && (-1 < iVar1)) {
      if (0 < iVar1) goto LAB_00402a0e;
      while (9 < uVar5) {
LAB_00402a0e:
        do {
          if ((1e-35 < param_6) || (4999 < uVar6)) goto LAB_00402a39;
          bVar7 = 9 < uVar5;
          uVar5 = uVar5 - 10;
          iVar1 = iVar1 + -1 + (uint)bVar7;
          param_6 = param_6 * 10000000000.0;
          uVar6 = uVar6 + 10;
        } while (0 < iVar1);
        if (iVar1 < 0) break;
      }
    }
LAB_00402a39:
    if ((bool)local_d1) {
      param_6 = -param_6;
    }
  }
  local_c0 = '%';
  puVar2 = (undefined2 *)local_bf;
  if ((uVar4 & 0x20) != 0) {
    local_bf[0] = 0x2b;
    puVar2 = (undefined2 *)(local_bf + 1);
  }
  if ((uVar4 & 0x10) != 0) {
    *(undefined1 *)puVar2 = 0x23;
    puVar2 = (undefined2 *)((int)puVar2 + 1);
  }
  uVar4 = uVar4 & 0x3000;
  *puVar2 = 0x2a2e;
  if (uVar4 == 0x2000) {
    cVar3 = 'f';
  }
  else if (uVar4 == 0x3000) {
    cVar3 = 'a';
  }
  else {
    cVar3 = (uVar4 != 0x1000) * '\x02' + 'e';
  }
  *(char *)(puVar2 + 1) = cVar3;
  *(undefined1 *)((int)puVar2 + 3) = 0;
  uVar4 = _sprintf_s((char *)local_b8,0x6c,&local_c0,local_cc,param_6);
  FUN_00403370(param_4,param_5,local_c4,local_c8,local_b8,local_d0,uVar6,uVar5,uVar4,param_2,param_3
              );
  __security_check_cookie(local_44 ^ (uint)auStack_f4);
  return;
}



void FUN_00402b10(undefined4 *param_1,undefined4 param_2,int *param_3,void *param_4,uint param_5,
                 double param_6)

{
  int iVar1;
  undefined2 *puVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auStack_f4 [35];
  undefined1 local_d1;
  uint local_d0;
  uint local_cc;
  undefined4 *local_c8;
  int local_c4;
  char local_c0;
  undefined1 local_bf [2];
  char local_bd [5];
  char ***local_b8 [29];
  uint local_44;
  
  local_44 = DAT_00420550 ^ (uint)auStack_f4;
  local_c8 = param_1;
  iVar1 = *(int *)((int)param_4 + 0x1c);
  uVar6 = 0;
  uVar4 = *(uint *)((int)param_4 + 0x18);
  if ((iVar1 < 1) &&
     (((iVar1 < 0 || (uVar4 == 0)) && ((*(uint *)((int)param_4 + 0x14) & 0x2000) == 0)))) {
    uVar4 = 6;
    iVar1 = 0;
  }
  local_cc = uVar4;
  if ((-1 < iVar1) && ((0 < iVar1 || (0x24 < uVar4)))) {
    local_cc = 0x24;
  }
  uVar5 = uVar4 - local_cc;
  iVar1 = (iVar1 - ((int)local_cc >> 0x1f)) - (uint)(uVar4 < local_cc);
  uVar4 = *(uint *)((int)param_4 + 0x14);
  local_d0 = 0;
  if ((uVar4 & 0x3000) == 0x2000) {
    local_d1 = param_6 < 0.0;
    if ((bool)local_d1) {
      param_6 = -param_6;
    }
    if (!NAN(param_6) && 1e+35 < param_6 != (param_6 == 1e+35)) {
      do {
        if (4999 < local_d0) break;
        param_6 = param_6 / 10000000000.0;
        local_d0 = local_d0 + 10;
      } while (1e+35 < param_6 != (param_6 == 1e+35));
    }
    if ((0.0 < param_6) && (-1 < iVar1)) {
      if (0 < iVar1) goto LAB_00402c13;
      while (9 < uVar5) {
LAB_00402c13:
        do {
          if ((1e-35 < param_6) || (4999 < uVar6)) goto LAB_00402c3e;
          bVar7 = 9 < uVar5;
          uVar5 = uVar5 - 10;
          iVar1 = iVar1 + -1 + (uint)bVar7;
          param_6 = param_6 * 10000000000.0;
          uVar6 = uVar6 + 10;
        } while (0 < iVar1);
        if (iVar1 < 0) break;
      }
    }
LAB_00402c3e:
    if ((bool)local_d1) {
      param_6 = -param_6;
    }
  }
  local_c0 = '%';
  puVar2 = (undefined2 *)local_bf;
  if ((uVar4 & 0x20) != 0) {
    local_bf[0] = 0x2b;
    puVar2 = (undefined2 *)(local_bf + 1);
  }
  if ((uVar4 & 0x10) != 0) {
    *(undefined1 *)puVar2 = 0x23;
    puVar2 = (undefined2 *)((int)puVar2 + 1);
  }
  uVar4 = uVar4 & 0x3000;
  *puVar2 = 0x2a2e;
  *(undefined1 *)(puVar2 + 1) = 0x4c;
  if (uVar4 == 0x2000) {
    cVar3 = 'f';
  }
  else if (uVar4 == 0x3000) {
    cVar3 = 'a';
  }
  else {
    cVar3 = (uVar4 != 0x1000) * '\x02' + 'e';
  }
  *(char *)((int)puVar2 + 3) = cVar3;
  *(undefined1 *)(puVar2 + 2) = 0;
  uVar4 = _sprintf_s((char *)local_b8,0x6c,&local_c0,local_cc,param_6);
  FUN_00403370(param_4,param_5,local_c4,local_c8,local_b8,local_d0,uVar6,uVar5,uVar4,param_2,param_3
              );
  __security_check_cookie(local_44 ^ (uint)auStack_f4);
  return;
}



void __thiscall
FUN_00402d20(void *this,undefined4 *param_1,undefined4 param_2,int *param_3,void *param_4,
            uint param_5,undefined4 param_6)

{
  size_t sVar1;
  undefined1 auStack_54 [4];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00420550 ^ (uint)auStack_54;
  sVar1 = _sprintf_s(local_50,0x40,"%p",param_6);
  FUN_004039e0(param_4,param_5,(int)this,param_1,local_50,sVar1,param_2,param_3);
  __security_check_cookie(local_c ^ (uint)auStack_54);
  return;
}



undefined4 * __thiscall FUN_00402d90(void *this,byte param_1)

{
  *(undefined ***)this = std::locale::facet::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(this);
  }
  return (undefined4 *)this;
}



int * __thiscall FUN_00402dc0(void *this,int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  void *pvVar3;
  
  if (param_1 != (int *)0x0) {
    uVar1 = *(uint *)((int)this + 0x14);
    piVar2 = (int *)this;
    if (0xf < uVar1) {
                    // WARNING: Load size is inaccurate
      piVar2 = *this;
    }
    if (piVar2 <= param_1) {
      pvVar3 = this;
      if (0xf < uVar1) {
                    // WARNING: Load size is inaccurate
        pvVar3 = *this;
      }
      if (param_1 < (int *)(*(int *)((int)this + 0x10) + (int)pvVar3)) {
        if (0xf < uVar1) {
                    // WARNING: Load size is inaccurate
          piVar2 = FUN_00404130(this,(int *)this,(int)param_1 - *this,param_2);
          return piVar2;
        }
        piVar2 = FUN_00404130(this,(int *)this,(int)param_1 - (int)this,param_2);
        return piVar2;
      }
    }
  }
  if (param_2 == 0xffffffff) {
    std::_Xlength_error("string too long");
  }
  if (*(uint *)((int)this + 0x14) < param_2) {
    FUN_00404890(this,param_2);
    if (param_2 == 0) {
      return (int *)this;
    }
  }
  else if (param_2 == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
      **this = 0;
      return (int *)this;
    }
    *(undefined1 *)this = 0;
    return (int *)this;
  }
  pvVar3 = this;
  if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
    pvVar3 = *this;
  }
  FID_conflict__memcpy(pvVar3,param_1,param_2);
  *(uint *)((int)this + 0x10) = param_2;
  if (*(uint *)((int)this + 0x14) < 0x10) {
    *(undefined1 *)((int)this + param_2) = 0;
    return (int *)this;
  }
                    // WARNING: Load size is inaccurate
  *(undefined1 *)(*this + param_2) = 0;
  return (int *)this;
}



void FUN_00402ec0(uint param_1,char param_2)

{
  int *piVar1;
  uint uVar2;
  uint extraout_EAX;
  int *piVar3;
  uint extraout_ECX;
  uint uVar4;
  int *unaff_ESI;
  uint unaff_EDI;
  
  uVar2 = unaff_ESI[4];
  if (uVar2 < unaff_EDI) {
    uVar2 = FUN_00407019("invalid string position");
  }
  uVar4 = param_1;
  if (-uVar2 - 1 <= param_1) {
    std::_Xlength_error("string too long");
    uVar2 = extraout_EAX;
    uVar4 = extraout_ECX;
  }
  if (uVar4 != 0) {
    uVar2 = uVar2 + uVar4;
    if (uVar2 == 0xffffffff) {
      std::_Xlength_error("string too long");
    }
    if ((uint)unaff_ESI[5] < uVar2) {
      FUN_00404890(unaff_ESI,uVar2);
      if (uVar2 == 0) {
        return;
      }
    }
    else if (uVar2 == 0) {
      unaff_ESI[4] = 0;
      if ((uint)unaff_ESI[5] < 0x10) {
        *(undefined1 *)unaff_ESI = 0;
        return;
      }
      *(undefined1 *)*unaff_ESI = 0;
      return;
    }
    piVar3 = unaff_ESI;
    piVar1 = unaff_ESI;
    if (0xf < (uint)unaff_ESI[5]) {
      piVar3 = (int *)*unaff_ESI;
      piVar1 = (int *)*unaff_ESI;
    }
    FID_conflict__memcpy
              ((void *)((int)piVar3 + param_1 + unaff_EDI),(undefined1 *)((int)piVar1 + unaff_EDI),
               unaff_ESI[4] - unaff_EDI);
    FUN_00404220(unaff_ESI,unaff_EDI,param_1,param_2);
    unaff_ESI[4] = uVar2;
    if (0xf < (uint)unaff_ESI[5]) {
      *(undefined1 *)(*unaff_ESI + uVar2) = 0;
      return;
    }
    *(undefined1 *)((int)unaff_ESI + uVar2) = 0;
  }
  return;
}



void __fastcall FUN_00402fa0(int *param_1)

{
  int iVar1;
  void *this;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00419a10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar1 = *(int *)(*param_1 + 4);
  if ((*(byte *)(iVar1 + 0x14 + (int)param_1) & 2) != 0) {
    uVar2 = 0;
    if ((*(byte *)(iVar1 + 0xc + (int)param_1) & 6) == 0) {
      iVar1 = (**(code **)(**(int **)(iVar1 + 0x38 + (int)param_1) + 0x34))();
      if (iVar1 == -1) {
        uVar2 = 4;
      }
    }
    this = (void *)(*(int *)(*param_1 + 4) + (int)param_1);
    if (uVar2 != 0) {
      uVar2 = *(uint *)((int)this + 0xc) | uVar2;
      if (*(int *)((int)this + 0x38) == 0) {
        uVar2 = uVar2 | 4;
      }
      FUN_00401850(this,uVar2,'\0');
    }
  }
  ExceptionList = local_10;
  return;
}



undefined4 Catch_All_00403031(void)

{
  return 0x40301f;
}



void FUN_00403040(void)

{
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  if (unaff_ESI != unaff_EDI) {
    if (7 < (uint)unaff_ESI[5]) {
      FUN_00407d9e((void *)*unaff_ESI);
    }
    unaff_ESI[5] = 7;
    unaff_ESI[4] = 0;
    *(undefined2 *)unaff_ESI = 0;
    if ((uint)unaff_EDI[5] < 8) {
      FID_conflict__memcpy(unaff_ESI,unaff_EDI,unaff_EDI[4] * 2 + 2);
    }
    else {
      *unaff_ESI = *unaff_EDI;
      *unaff_EDI = 0;
    }
    unaff_ESI[4] = unaff_EDI[4];
    unaff_ESI[5] = unaff_EDI[5];
    unaff_EDI[4] = 0;
    unaff_EDI[5] = 0;
  }
  return;
}



int * __thiscall FUN_004030b0(void *this,uint param_1)

{
  bool bVar1;
  void *in_EAX;
  int *piVar2;
  int extraout_EAX;
  int iVar3;
  void *pvVar4;
  uint extraout_ECX;
  uint uVar5;
  
  if (in_EAX != (void *)0x0) {
    uVar5 = *(uint *)((int)this + 0x14);
    pvVar4 = this;
    if (7 < uVar5) {
                    // WARNING: Load size is inaccurate
      pvVar4 = *this;
    }
    if (pvVar4 <= in_EAX) {
      pvVar4 = this;
      if (7 < uVar5) {
                    // WARNING: Load size is inaccurate
        pvVar4 = *this;
      }
      if (in_EAX < (void *)((int)pvVar4 + *(int *)((int)this + 0x10) * 2)) {
        if (uVar5 < 8) {
          piVar2 = (int *)FUN_00404310((undefined4 *)this,(int)in_EAX - (int)this >> 1);
          return piVar2;
        }
                    // WARNING: Load size is inaccurate
        piVar2 = (int *)FUN_00404310((undefined4 *)this,(int)in_EAX - *this >> 1);
        return piVar2;
      }
    }
  }
  iVar3 = *(int *)((int)this + 0x10);
  uVar5 = param_1;
  if (-iVar3 - 1U <= param_1) {
    std::_Xlength_error("string too long");
    iVar3 = extraout_EAX;
    uVar5 = extraout_ECX;
  }
  if (uVar5 != 0) {
    iVar3 = iVar3 + uVar5;
    bVar1 = FUN_00403320();
    if (bVar1) {
      pvVar4 = this;
      if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
        pvVar4 = *this;
      }
      FID_conflict__memcpy
                ((void *)((int)pvVar4 + *(int *)((int)this + 0x10) * 2),in_EAX,param_1 * 2);
      *(int *)((int)this + 0x10) = iVar3;
      if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
        *(undefined2 *)(*this + iVar3 * 2) = 0;
        return (int *)this;
      }
      *(undefined2 *)((int)this + iVar3 * 2) = 0;
    }
  }
  return (int *)this;
}



int * __thiscall FUN_00403190(void *this,uint param_1)

{
  uint uVar1;
  size_t _Size;
  void *in_EAX;
  int *piVar2;
  void *pvVar3;
  
  if (in_EAX != (void *)0x0) {
    uVar1 = *(uint *)((int)this + 0x14);
    pvVar3 = this;
    if (7 < uVar1) {
                    // WARNING: Load size is inaccurate
      pvVar3 = *this;
    }
    if (pvVar3 <= in_EAX) {
      pvVar3 = this;
      if (7 < uVar1) {
                    // WARNING: Load size is inaccurate
        pvVar3 = *this;
      }
      if (in_EAX < (void *)((int)pvVar3 + *(int *)((int)this + 0x10) * 2)) {
        if (7 < uVar1) {
                    // WARNING: Load size is inaccurate
          piVar2 = (int *)FUN_00402370((int *)this,(int)in_EAX - *this >> 1);
          return piVar2;
        }
        piVar2 = (int *)FUN_00402370((int *)this,(int)in_EAX - (int)this >> 1);
        return piVar2;
      }
    }
  }
  if (0x7ffffffe < param_1) {
    std::_Xlength_error("string too long");
  }
  if (*(uint *)((int)this + 0x14) < param_1) {
    FUN_004043c0((int)this,param_1);
    if (param_1 == 0) {
      return (int *)this;
    }
  }
  else if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
      **this = 0;
      return (int *)this;
    }
    *(undefined2 *)this = 0;
    return (int *)this;
  }
  pvVar3 = this;
  if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
    pvVar3 = *this;
  }
  _Size = param_1 * 2;
  FID_conflict__memcpy(pvVar3,in_EAX,_Size);
  *(uint *)((int)this + 0x10) = param_1;
  if (*(uint *)((int)this + 0x14) < 8) {
    *(undefined2 *)(_Size + (int)this) = 0;
    return (int *)this;
  }
                    // WARNING: Load size is inaccurate
  *(undefined2 *)(_Size + *this) = 0;
  return (int *)this;
}



void __fastcall FUN_004032a0(uint param_1)

{
  int *piVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  uint extraout_ECX;
  int *piVar4;
  int *unaff_ESI;
  
  uVar2 = unaff_ESI[4];
  if (uVar2 < param_1) {
    uVar2 = FUN_00407019("invalid string position");
    param_1 = extraout_ECX;
  }
  uVar2 = uVar2 - param_1;
  if (uVar2 < in_EAX) {
    in_EAX = uVar2;
  }
  if (in_EAX != 0) {
    piVar4 = unaff_ESI;
    piVar1 = unaff_ESI;
    if (7 < (uint)unaff_ESI[5]) {
      piVar4 = (int *)*unaff_ESI;
      piVar1 = (int *)*unaff_ESI;
    }
    FID_conflict__memcpy
              ((void *)((int)piVar4 + param_1 * 2),(void *)((int)piVar1 + (param_1 + in_EAX) * 2),
               (uVar2 - in_EAX) * 2);
    iVar3 = unaff_ESI[4] - in_EAX;
    unaff_ESI[4] = iVar3;
    if (7 < (uint)unaff_ESI[5]) {
      *(undefined2 *)(*unaff_ESI + iVar3 * 2) = 0;
      return;
    }
    *(undefined2 *)((int)unaff_ESI + iVar3 * 2) = 0;
  }
  return;
}



bool FUN_00403320(void)

{
  undefined4 *in_EAX;
  undefined4 *extraout_EAX;
  uint unaff_ESI;
  
  if (0x7ffffffe < unaff_ESI) {
    std::_Xlength_error("string too long");
    in_EAX = extraout_EAX;
  }
  if ((uint)in_EAX[5] < unaff_ESI) {
    FUN_004043c0((int)in_EAX,unaff_ESI);
    return unaff_ESI != 0;
  }
  if (unaff_ESI == 0) {
    in_EAX[4] = 0;
    if (7 < (uint)in_EAX[5]) {
      in_EAX = (undefined4 *)*in_EAX;
    }
    *(undefined2 *)in_EAX = 0;
  }
  return unaff_ESI != 0;
}



void __fastcall
FUN_00403370(void *param_1,uint param_2,int param_3,undefined4 *param_4,char ****param_5,
            uint param_6,uint param_7,uint param_8,uint param_9,undefined4 param_10,int *param_11)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  facet *pfVar6;
  lconv *plVar7;
  void *pvVar8;
  char *******_Str;
  size_t sVar9;
  uint uVar10;
  char ****ppppcVar11;
  undefined4 *puVar12;
  size_t _MaxCount;
  uint local_9c;
  uint local_98;
  void *local_94;
  undefined4 local_90;
  facet *local_8c;
  undefined4 local_88;
  void *local_84;
  uint local_80;
  undefined4 local_7c;
  uint local_78;
  int local_74;
  char local_70;
  undefined2 local_6f;
  void *local_6c;
  int local_68;
  char local_64 [4];
  uint local_60;
  uint local_5c;
  uint local_58;
  char ******local_54;
  char ***local_50 [5];
  uint local_3c;
  char ******local_34 [4];
  size_t local_24;
  uint local_20;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_004198fb;
  local_10 = ExceptionList;
  uVar5 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_74 = param_3;
  local_98 = param_2 & 0xffff;
  local_60 = param_6;
  local_5c = param_8;
  local_80 = param_7;
  local_54 = (char ******)param_5;
  local_58 = param_9;
  local_94 = param_1;
  local_18 = uVar5;
  FUN_00401950(param_1,(int *)&local_9c);
  local_8 = 0;
  pfVar6 = FUN_00405000();
  local_8 = 0xffffffff;
  local_8c = pfVar6;
  if (local_9c != 0) {
    local_78 = local_9c;
    std::_Lockit::_Lockit((_Lockit *)&local_68,0);
    iVar2 = *(int *)(local_9c + 4);
    if ((iVar2 != 0) && (iVar2 != -1)) {
      *(int *)(local_9c + 4) = iVar2 + -1;
    }
    iVar2 = *(int *)(local_9c + 4);
    FUN_00407109(&local_68);
    puVar12 = (undefined4 *)(~-(uint)(iVar2 != 0) & local_78);
    if (puVar12 != (undefined4 *)0x0) {
      (**(code **)*puVar12)(1);
    }
  }
  FUN_004046d0((int *)pfVar6);
  local_8 = 1;
  local_78 = (**(code **)(*(int *)pfVar6 + 8))(uVar5);
  local_78 = local_78 & 0xffff;
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (char ******)((uint)local_34[0] & 0xffffff00);
  local_8 = CONCAT31(local_8._1_3_,2);
  local_64[0] = '0';
  local_7c = 0;
  local_68 = 0;
  __Mbrtowc((wchar_t *)&local_7c,local_64,1,&local_68,(_Cvtvec *)(local_74 + 8));
  if ((*(char *)param_5 == '+') || (local_68 = 0, *(char *)param_5 == '-')) {
    local_68 = 1;
  }
  plVar7 = _localeconv();
  _MaxCount = local_58;
  local_70 = *plVar7->decimal_point;
  local_6f = 0x65;
  local_6c = _memchr(param_5,0x65,local_58);
  pvVar8 = _memchr(param_5,(int)local_70,_MaxCount);
  if (pvVar8 == (void *)0x0) {
    local_5c = 0;
  }
  ppppcVar11 = (char ****)local_50[0];
  if (local_3c < 0x10) {
    ppppcVar11 = local_50;
  }
  local_84 = pvVar8;
  if (*(char *)ppppcVar11 != '\x7f') {
    ppppcVar11 = (char ****)local_50[0];
    if (local_3c < 0x10) {
      ppppcVar11 = local_50;
    }
    if ('\0' < *(char *)ppppcVar11) {
      FUN_00403f30(local_34,_MaxCount);
      if (local_6c == (void *)0x0) {
        FUN_00404050(local_34,local_5c,'0');
      }
      else {
        if (pvVar8 == (void *)0x0) {
          FUN_00404050(local_34,local_60,'0');
          local_60 = 0;
        }
        FUN_00402ec0(local_5c,'0');
        pvVar8 = local_84;
      }
      if (pvVar8 == (void *)0x0) {
        FUN_00404050(local_34,local_60,'0');
      }
      else {
        local_84 = (void *)((int)pvVar8 - (int)param_5);
        FUN_00402ec0(local_80,'0');
        FUN_00402ec0(local_60,'0');
        local_80 = 0;
      }
      local_60 = 0;
      ppppcVar11 = (char ****)local_50[0];
      if (local_3c < 0x10) {
        ppppcVar11 = local_50;
      }
      _Str = (char *******)local_34[0];
      if (local_20 < 0x10) {
        _Str = local_34;
      }
      sVar9 = _strcspn((char *)_Str,&local_70);
      cVar1 = *(char *)ppppcVar11;
      _MaxCount = local_24;
      while (((local_24 = _MaxCount, cVar1 != '\x7f' && ('\0' < cVar1)) &&
             ((uint)(int)cVar1 < sVar9 - local_68))) {
        sVar9 = sVar9 - (int)cVar1;
        FUN_00402ec0(1,'\0');
        if ('\0' < *(char *)((int)ppppcVar11 + 1)) {
          ppppcVar11 = (char ****)((int)ppppcVar11 + 1);
        }
        _MaxCount = local_24;
        cVar1 = *(char *)ppppcVar11;
      }
      local_54 = local_34[0];
      if (local_20 < 0x10) {
        local_54 = (char ******)local_34;
      }
      local_5c = 0;
      param_5 = (char ****)local_54;
      local_58 = _MaxCount;
    }
  }
  uVar5 = *(uint *)((int)local_94 + 0x20);
  uVar10 = local_5c + _MaxCount + local_80 + local_60;
  if (((*(int *)((int)local_94 + 0x24) < 0) ||
      ((*(int *)((int)local_94 + 0x24) < 1 && (uVar5 == 0)))) || (uVar5 <= uVar10)) {
    local_6c = (void *)0x0;
  }
  else {
    local_6c = (void *)(uVar5 - uVar10);
  }
  uVar5 = *(uint *)((int)local_94 + 0x14) & 0x1c0;
  if (uVar5 != 0x40) {
    if ((uVar5 == 0x100) && (local_68 != 0)) {
      puVar12 = (undefined4 *)FUN_00404530(local_74,&local_88,param_10,param_11,1);
      param_10 = *puVar12;
      param_5 = (char ****)((int)param_5 + 1);
      param_11 = (int *)puVar12[1];
      _MaxCount = _MaxCount - 1;
      local_58 = _MaxCount;
      local_54 = (char ******)param_5;
    }
    puVar12 = (undefined4 *)FUN_00403d00(&local_88,param_10,param_11);
    param_10 = *puVar12;
    param_11 = (int *)puVar12[1];
    local_6c = (void *)0x0;
  }
  pvVar8 = _memchr(param_5,(int)local_70,_MaxCount);
  if (pvVar8 != (void *)0x0) {
    iVar2 = ((int)pvVar8 - (int)param_5) + 1;
    puVar12 = FUN_00404600(local_74,&local_88,(int)pvVar8 - (int)param_5,param_10,param_11);
    puVar12 = (undefined4 *)FUN_00403d00(&local_88,*puVar12,(int *)puVar12[1]);
    uVar3 = *puVar12;
    piVar4 = (int *)puVar12[1];
    (**(code **)(*(int *)local_8c + 4))();
    puVar12 = (undefined4 *)FUN_00403d00(&local_90,uVar3,piVar4);
    puVar12 = (undefined4 *)FUN_00403d00(&local_90,*puVar12,(int *)puVar12[1]);
    param_10 = *puVar12;
    param_5 = (char ****)((int)local_54 + iVar2);
    _MaxCount = local_58 - iVar2;
    param_11 = (int *)puVar12[1];
    local_58 = _MaxCount;
    local_54 = (char ******)param_5;
  }
  pvVar8 = _memchr(param_5,0x65,_MaxCount);
  if (pvVar8 != (void *)0x0) {
    iVar2 = ((int)pvVar8 - (int)param_5) + 1;
    puVar12 = FUN_00404600(local_74,&local_90,(int)pvVar8 - (int)param_5,param_10,param_11);
    puVar12 = (undefined4 *)FUN_00403d00(&local_90,*puVar12,(int *)puVar12[1]);
    local_5c = 0;
    puVar12 = (undefined4 *)FUN_00404530(local_74,&local_90,*puVar12,(int *)puVar12[1],1);
    param_10 = *puVar12;
    local_54 = (char ******)((int)local_54 + iVar2);
    _MaxCount = local_58 - iVar2;
    param_11 = (int *)puVar12[1];
    local_58 = _MaxCount;
  }
  puVar12 = FUN_00404600(local_74,&local_90,_MaxCount,param_10,param_11);
  puVar12 = (undefined4 *)FUN_00403d00(&local_90,*puVar12,(int *)puVar12[1]);
  uVar3 = *puVar12;
  piVar4 = (int *)puVar12[1];
  *(undefined4 *)((int)local_94 + 0x20) = 0;
  *(undefined4 *)((int)local_94 + 0x24) = 0;
  FUN_00403d00(param_4,uVar3,piVar4);
  if (0xf < local_20) {
    FUN_00407d9e(local_34[0]);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (char ******)((uint)local_34[0] & 0xffffff00);
  if (0xf < local_3c) {
    FUN_00407d9e(local_50[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)&stack0xfffffffc);
  return;
}



void __fastcall FUN_00403960(undefined4 param_1,uint param_2)

{
  undefined1 *in_EAX;
  char *pcVar1;
  byte *pbVar2;
  char *unaff_EDI;
  
  *in_EAX = 0x25;
  pcVar1 = in_EAX + 1;
  if ((param_2 & 0x20) != 0) {
    *pcVar1 = '+';
    pcVar1 = in_EAX + 2;
  }
  if ((param_2 & 8) != 0) {
    *pcVar1 = '#';
    pcVar1 = pcVar1 + 1;
  }
  if (*unaff_EDI == 'L') {
    pcVar1[0] = 'I';
    pcVar1[1] = '6';
    pcVar1[2] = '4';
    pbVar2 = (byte *)(pcVar1 + 3);
  }
  else {
    *pcVar1 = *unaff_EDI;
    pbVar2 = (byte *)(pcVar1 + 1);
  }
  if ((param_2 & 0xe00) == 0x400) {
    *pbVar2 = 0x6f;
    pbVar2[1] = 0;
    return;
  }
  if ((param_2 & 0xe00) != 0x800) {
    *pbVar2 = unaff_EDI[1];
    pbVar2[1] = 0;
    return;
  }
  *pbVar2 = ~((char)param_2 * '\b') & 0x20U | 0x58;
  pbVar2[1] = 0;
  return;
}



// WARNING: Type propagation algorithm not settling

void __fastcall
FUN_004039e0(void *param_1,uint param_2,int param_3,undefined4 *param_4,char *param_5,size_t param_6
            ,undefined4 param_7,int *param_8)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *******pppppppcVar5;
  rsize_t _DstSize;
  uint uVar6;
  undefined4 *puVar7;
  size_t sVar8;
  char *pcVar9;
  uint local_5c;
  undefined4 local_58;
  facet *local_54;
  void *local_50;
  int local_4c;
  undefined4 local_48;
  char *******local_44;
  uint local_40;
  undefined4 local_3c;
  int local_38;
  char *local_34;
  char *******local_30 [5];
  uint local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_004198b0;
  local_10 = ExceptionList;
  local_14 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_40 = param_2 & 0xffff;
  local_4c = param_3;
  local_34 = param_5;
  local_50 = param_1;
  FUN_00401950(param_1,(int *)&local_5c);
  local_8 = 0;
  local_54 = FUN_00405000();
  local_8 = 0xffffffff;
  if (local_5c != 0) {
    std::_Lockit::_Lockit((_Lockit *)&local_38,0);
    iVar2 = *(int *)(local_5c + 4);
    if ((iVar2 != 0) && (iVar2 != -1)) {
      *(int *)(local_5c + 4) = iVar2 + -1;
    }
    iVar2 = *(int *)(local_5c + 4);
    FUN_00407109(&local_38);
    puVar7 = (undefined4 *)(~-(uint)(iVar2 != 0) & local_5c);
    if (puVar7 != (undefined4 *)0x0) {
      (**(code **)*puVar7)(1);
    }
  }
  FUN_004046d0((int *)local_54);
  local_8 = 1;
  cVar1 = *local_34;
  if ((cVar1 == '+') || (cVar1 == '-')) {
    local_38 = 1;
  }
  else if ((cVar1 == '0') && ((local_34[1] == 'x' || (local_34[1] == 'X')))) {
    local_38 = 2;
  }
  else {
    local_38 = 0;
  }
  pppppppcVar5 = local_30[0];
  if (local_1c < 0x10) {
    pppppppcVar5 = (char *******)local_30;
  }
  if (*(char *)pppppppcVar5 != '\x7f') {
    pppppppcVar5 = local_30[0];
    if (local_1c < 0x10) {
      pppppppcVar5 = (char *******)local_30;
    }
    if ('\0' < *(char *)pppppppcVar5) {
      if (local_1c < 0x10) {
        local_44 = (char *******)local_30;
      }
      else {
        local_44 = local_30[0];
      }
      cVar1 = *(char *)local_44;
      sVar8 = param_6;
      while (((cVar1 != '\x7f' && ('\0' < cVar1)) && ((uint)(int)cVar1 < sVar8 - local_38))) {
        sVar8 = sVar8 - (int)cVar1;
        _DstSize = (param_6 - sVar8) + 1;
        pcVar9 = local_34 + sVar8;
        _memmove_s(local_34 + sVar8 + 1,_DstSize,pcVar9,_DstSize);
        *pcVar9 = '\0';
        param_6 = param_6 + 1;
        if ('\0' < *(char *)((int)local_44 + 1)) {
          local_44 = (char *******)((int)local_44 + 1);
        }
        cVar1 = *(char *)local_44;
      }
    }
  }
  pcVar9 = local_34;
  uVar6 = *(uint *)((int)local_50 + 0x14) & 0x1c0;
  if (uVar6 != 0x40) {
    if (uVar6 == 0x100) {
      puVar7 = (undefined4 *)FUN_00404530(local_4c,&local_48,param_7,param_8,local_38);
      local_34 = pcVar9 + local_38;
      param_6 = param_6 - local_38;
      puVar7 = (undefined4 *)FUN_00403d00(&local_3c,*puVar7,(int *)puVar7[1]);
      param_7 = *puVar7;
      param_8 = (int *)puVar7[1];
    }
    else {
      puVar7 = (undefined4 *)FUN_00403d00(&local_3c,param_7,param_8);
      param_7 = *puVar7;
      param_8 = (int *)puVar7[1];
    }
  }
  (**(code **)(*(int *)local_54 + 8))();
  puVar7 = FUN_00404600(local_4c,&local_58,param_6,param_7,param_8);
  uVar3 = *puVar7;
  piVar4 = (int *)puVar7[1];
  *(undefined4 *)((int)local_50 + 0x20) = 0;
  *(undefined4 *)((int)local_50 + 0x24) = 0;
  FUN_00403d00(param_4,uVar3,piVar4);
  if (0xf < local_1c) {
    FUN_00407d9e(local_30[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



void __thiscall FUN_00403c90(void *this,undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  short *psVar2;
  short sVar3;
  int in_EAX;
  
  if (in_EAX != 0) {
    do {
      if (param_3 == (int *)0x0) {
LAB_00403ce3:
        param_2 = CONCAT31(param_2._1_3_,1);
      }
      else {
                    // WARNING: Load size is inaccurate
        sVar3 = *this;
        if ((*(int *)param_3[9] == 0) || (piVar1 = (int *)param_3[0xd], *piVar1 < 1)) {
          sVar3 = (**(code **)(*param_3 + 0xc))(sVar3);
        }
        else {
          *piVar1 = *piVar1 + -1;
          psVar2 = *(short **)param_3[9];
          *(short **)param_3[9] = psVar2 + 1;
          *psVar2 = sVar3;
        }
        if (sVar3 == -1) goto LAB_00403ce3;
      }
      this = (void *)((int)this + 2);
      in_EAX = in_EAX + -1;
    } while (in_EAX != 0);
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



void __cdecl FUN_00403d00(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  short *psVar2;
  short sVar3;
  int in_EAX;
  short unaff_SI;
  
  if (in_EAX != 0) {
    do {
      if (param_3 == (int *)0x0) {
LAB_00403d50:
        param_2 = CONCAT31(param_2._1_3_,1);
      }
      else {
        if ((*(int *)param_3[9] == 0) || (piVar1 = (int *)param_3[0xd], *piVar1 < 1)) {
          sVar3 = (**(code **)(*param_3 + 0xc))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          psVar2 = *(short **)param_3[9];
          *(short **)param_3[9] = psVar2 + 1;
          *psVar2 = unaff_SI;
          sVar3 = unaff_SI;
        }
        if (sVar3 == -1) goto LAB_00403d50;
      }
      in_EAX = in_EAX + -1;
    } while (in_EAX != 0);
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



void __fastcall FUN_00403d70(int *param_1)

{
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_00403d90(int *param_1)

{
  (**(code **)(*param_1 + 0x14))();
  return;
}



undefined2 __fastcall FUN_00403db0(int param_1)

{
  return *(undefined2 *)(param_1 + 0xc);
}



undefined2 __fastcall FUN_00403dc0(int param_1)

{
  return *(undefined2 *)(param_1 + 0xe);
}



undefined1 * __thiscall FUN_00403dd0(void *this,undefined1 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 8);
  *(undefined4 *)(param_1 + 0x14) = 0xf;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *param_1 = 0;
  piVar3 = piVar1;
  do {
    iVar2 = *piVar3;
    piVar3 = (int *)((int)piVar3 + 1);
  } while ((char)iVar2 != '\0');
  FUN_00402dc0(param_1,piVar1,(int)piVar3 - ((int)piVar1 + 1));
  return param_1;
}



undefined2 * __thiscall FUN_00403e20(void *this,undefined2 *param_1)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  
  psVar3 = *(short **)((int)this + 0x10);
  *(undefined4 *)(param_1 + 10) = 7;
  *(undefined4 *)(param_1 + 8) = 0;
  *param_1 = 0;
  psVar1 = psVar3 + 1;
  do {
    sVar2 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar2 != 0);
  FUN_00403190(param_1,(int)psVar3 - (int)psVar1 >> 1);
  return param_1;
}



undefined2 * __thiscall FUN_00403e80(void *this,undefined2 *param_1)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  
  psVar3 = *(short **)((int)this + 0x14);
  *(undefined4 *)(param_1 + 10) = 7;
  *(undefined4 *)(param_1 + 8) = 0;
  *param_1 = 0;
  psVar1 = psVar3 + 1;
  do {
    sVar2 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar2 != 0);
  FUN_00403190(param_1,(int)psVar3 - (int)psVar1 >> 1);
  return param_1;
}



undefined4 * __thiscall FUN_00403ee0(void *this,byte param_1)

{
  *(undefined ***)this = std::numpunct<wchar_t>::vftable;
  FUN_00407d93(*(void **)((int)this + 8));
  FUN_00407d93(*(void **)((int)this + 0x10));
  FUN_00407d93(*(void **)((int)this + 0x14));
  *(undefined ***)this = std::locale::facet::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(this);
  }
  return (undefined4 *)this;
}



int * __thiscall FUN_00403f30(void *this,uint param_1)

{
  uint uVar1;
  void *in_EAX;
  int *piVar2;
  int extraout_EAX;
  int iVar3;
  void *pvVar4;
  size_t extraout_EDX;
  size_t extraout_EDX_00;
  uint uVar5;
  
  if (in_EAX != (void *)0x0) {
    uVar5 = *(uint *)((int)this + 0x14);
    pvVar4 = this;
    if (0xf < uVar5) {
                    // WARNING: Load size is inaccurate
      pvVar4 = *this;
    }
    if (pvVar4 <= in_EAX) {
      pvVar4 = this;
      if (0xf < uVar5) {
                    // WARNING: Load size is inaccurate
        pvVar4 = *this;
      }
      if (in_EAX < (void *)(*(int *)((int)this + 0x10) + (int)pvVar4)) {
        if (0xf < uVar5) {
                    // WARNING: Load size is inaccurate
          piVar2 = (int *)FUN_00404710((undefined4 *)this,(int)in_EAX - *this);
          return piVar2;
        }
        piVar2 = (int *)FUN_00404710((undefined4 *)this,(int)in_EAX - (int)this);
        return piVar2;
      }
    }
  }
  iVar3 = *(int *)((int)this + 0x10);
  uVar5 = param_1;
  if (-iVar3 - 1U <= param_1) {
    std::_Xlength_error("string too long");
    iVar3 = extraout_EAX;
    uVar5 = extraout_EDX;
  }
  if (uVar5 != 0) {
    uVar1 = iVar3 + uVar5;
    if (uVar1 == 0xffffffff) {
      std::_Xlength_error("string too long");
      uVar5 = extraout_EDX_00;
    }
    if (*(uint *)((int)this + 0x14) < uVar1) {
      FUN_00404890(this,uVar1);
      uVar5 = param_1;
      if (uVar1 == 0) {
        return (int *)this;
      }
    }
    else if (uVar1 == 0) {
      *(undefined4 *)((int)this + 0x10) = 0;
      if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
        **this = 0;
        return (int *)this;
      }
      *(undefined1 *)this = 0;
      return (int *)this;
    }
    pvVar4 = this;
    if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
      pvVar4 = *this;
    }
    FID_conflict__memcpy((void *)(*(int *)((int)this + 0x10) + (int)pvVar4),in_EAX,uVar5);
    *(uint *)((int)this + 0x10) = uVar1;
    if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
      *(undefined1 *)(*this + uVar1) = 0;
      return (int *)this;
    }
    *(undefined1 *)((int)this + uVar1) = 0;
  }
  return (int *)this;
}



int * __thiscall FUN_00404050(void *this,uint param_1,char param_2)

{
  uint uVar1;
  int extraout_EAX;
  int iVar2;
  void *pvVar3;
  
  iVar2 = *(int *)((int)this + 0x10);
  if (-iVar2 - 1U <= param_1) {
    std::_Xlength_error("string too long");
    iVar2 = extraout_EAX;
  }
  if (param_1 != 0) {
    uVar1 = iVar2 + param_1;
    if (uVar1 == 0xffffffff) {
      std::_Xlength_error("string too long");
    }
    if (*(uint *)((int)this + 0x14) < uVar1) {
      FUN_00404890(this,uVar1);
      if (uVar1 == 0) {
        return (int *)this;
      }
    }
    else if (uVar1 == 0) {
      *(undefined4 *)((int)this + 0x10) = 0;
      if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
        **this = 0;
        return (int *)this;
      }
      *(undefined1 *)this = 0;
      return (int *)this;
    }
    iVar2 = *(int *)((int)this + 0x10);
    if (param_1 == 1) {
      if (*(uint *)((int)this + 0x14) < 0x10) {
        *(char *)((int)this + iVar2) = param_2;
      }
      else {
                    // WARNING: Load size is inaccurate
        *(char *)(*this + iVar2) = param_2;
      }
    }
    else {
      pvVar3 = this;
      if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
        pvVar3 = *this;
      }
      _memset((void *)((int)pvVar3 + iVar2),(int)param_2,param_1);
    }
    *(uint *)((int)this + 0x10) = uVar1;
    if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
      *(undefined1 *)(*this + uVar1) = 0;
      return (int *)this;
    }
    *(undefined1 *)((int)this + uVar1) = 0;
  }
  return (int *)this;
}



int * __thiscall FUN_00404130(void *this,int *param_1,uint param_2,uint param_3)

{
  void *_Dst;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_1[4];
  piVar1 = param_1;
  if (uVar2 < param_2) {
    FUN_00407019("invalid string position");
    piVar1 = extraout_ECX;
  }
  uVar2 = uVar2 - param_2;
  if (param_3 < uVar2) {
    uVar2 = param_3;
  }
  if ((int *)this == piVar1) {
    FUN_00404800(this,uVar2 + param_2,0xffffffff);
    FUN_00404800(this,0,param_2);
    return (int *)this;
  }
  if (uVar2 == 0xffffffff) {
    std::_Xlength_error("string too long");
    piVar1 = extraout_ECX_00;
  }
  if (*(uint *)((int)this + 0x14) < uVar2) {
    FUN_00404890(this,uVar2);
    piVar1 = param_1;
    if (uVar2 == 0) {
      return (int *)this;
    }
  }
  else if (uVar2 == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
      **this = 0;
      return (int *)this;
    }
    *(undefined1 *)this = 0;
    return (int *)this;
  }
  if (0xf < (uint)piVar1[5]) {
    piVar1 = (int *)*piVar1;
  }
  _Dst = this;
  if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
    _Dst = *this;
  }
  FID_conflict__memcpy(_Dst,(void *)((int)piVar1 + param_2),uVar2);
  *(uint *)((int)this + 0x10) = uVar2;
  if (*(uint *)((int)this + 0x14) < 0x10) {
    *(undefined1 *)((int)this + uVar2) = 0;
    return (int *)this;
  }
                    // WARNING: Load size is inaccurate
  *(undefined1 *)(*this + uVar2) = 0;
  return (int *)this;
}



void __thiscall FUN_00404220(void *this,int param_1,size_t param_2,char param_3)

{
  if (param_2 == 1) {
    if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
      this = *this;
    }
    *(char *)((int)this + param_1) = param_3;
    return;
  }
  if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
    this = *this;
  }
  _memset((void *)((int)this + param_1),(int)param_3,param_2);
  return;
}



bool __thiscall FUN_00404260(void *this,uint param_1,char param_2)

{
  uint uVar1;
  void *extraout_ECX;
  void *pvVar2;
  uint _Size;
  
  pvVar2 = this;
  if (param_1 == 0xffffffff) {
    std::_Xlength_error("string too long");
    pvVar2 = extraout_ECX;
  }
  uVar1 = *(uint *)((int)this + 0x14);
  if (uVar1 < param_1) {
    FUN_00404890(pvVar2,param_1);
    return param_1 != 0;
  }
  if ((param_2 != '\0') && (param_1 < 0x10)) {
    _Size = *(uint *)((int)this + 0x10);
    if (param_1 < *(uint *)((int)this + 0x10)) {
      _Size = param_1;
    }
    if (0xf < uVar1) {
                    // WARNING: Load size is inaccurate
      pvVar2 = *this;
      if (_Size != 0) {
        FID_conflict__memcpy(this,pvVar2,_Size);
      }
      FUN_00407d9e(pvVar2);
    }
    *(uint *)((int)this + 0x10) = _Size;
    *(undefined4 *)((int)this + 0x14) = 0xf;
    *(undefined1 *)(_Size + (int)this) = 0;
    return param_1 != 0;
  }
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    if (0xf < uVar1) {
                    // WARNING: Load size is inaccurate
      this = *this;
    }
    *(undefined1 *)this = 0;
  }
  return param_1 != 0;
}



void FUN_00404310(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  uint in_EAX;
  uint uVar2;
  int extraout_EAX;
  int iVar3;
  int *piVar4;
  uint extraout_ECX;
  uint uVar5;
  int *unaff_EDI;
  
  uVar2 = param_1[4];
  uVar5 = param_2;
  if (uVar2 < param_2) {
    uVar2 = FUN_00407019("invalid string position");
    uVar5 = extraout_ECX;
  }
  if (uVar2 - uVar5 < in_EAX) {
    in_EAX = uVar2 - uVar5;
  }
  iVar3 = unaff_EDI[4];
  if (-iVar3 - 1U <= in_EAX) {
    std::_Xlength_error("string too long");
    iVar3 = extraout_EAX;
  }
  if (in_EAX != 0) {
    iVar3 = iVar3 + in_EAX;
    bVar1 = FUN_00403320();
    if (bVar1) {
      if (7 < (uint)param_1[5]) {
        param_1 = (undefined4 *)*param_1;
      }
      piVar4 = unaff_EDI;
      if (7 < (uint)unaff_EDI[5]) {
        piVar4 = (int *)*unaff_EDI;
      }
      FID_conflict__memcpy
                ((void *)((int)piVar4 + unaff_EDI[4] * 2),(void *)((int)param_1 + param_2 * 2),
                 in_EAX * 2);
      unaff_EDI[4] = iVar3;
      if (7 < (uint)unaff_EDI[5]) {
        *(undefined2 *)(*unaff_EDI + iVar3 * 2) = 0;
        return;
      }
      *(undefined2 *)((int)unaff_EDI + iVar3 * 2) = 0;
    }
  }
  return;
}



undefined * FUN_004043c0(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  void *pvVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_34;
  undefined **local_24 [3];
  char *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00419880;
  local_10 = ExceptionList;
  uStack_34 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  uVar6 = param_2 | 7;
  uVar7 = param_2;
  if (uVar6 < 0x7fffffff) {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar5 = uVar1 >> 1;
    uVar7 = uVar6;
    if ((uVar6 / 3 < uVar5) && (uVar7 = uVar5 + uVar1, 0x7ffffffe - uVar5 < uVar1)) {
      uVar7 = 0x7ffffffe;
    }
  }
  uVar7 = uVar7 + 1;
  local_8 = 0;
  puVar2 = &uStack_34;
  if ((uVar7 != 0) &&
     ((puVar2 = &uStack_34, 0x7fffffff < uVar7 ||
      (pvVar3 = operator_new(uVar7 * 2), puVar2 = (uint *)local_14, pvVar3 == (void *)0x0)))) {
    local_14 = (undefined1 *)puVar2;
    local_18 = (char *)0x0;
    std::exception::exception((exception *)local_24,&local_18);
    local_24[0] = std::bad_alloc::vftable;
    __CxxThrowException_8(local_24,&DAT_0041e504);
    local_14 = (undefined1 *)&uStack_34;
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_00404a00(param_2 + 1);
    return &DAT_00404496;
  }
  local_14 = (undefined1 *)puVar2;
  puVar4 = (undefined *)FUN_0040449f();
  return puVar4;
}



undefined * Catch_All_00404478(void)

{
  int iVar1;
  void *pvVar2;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc);
  *(BADSPACEBASE **)(unaff_EBP + -0x10) = register0x00000010;
  *(int *)(unaff_EBP + 0xc) = iVar1;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  pvVar2 = FUN_00404a00(iVar1 + 1);
  *(void **)(unaff_EBP + -0x14) = pvVar2;
  return &DAT_00404496;
}



void FUN_0040449f(void)

{
  undefined4 *_Src;
  int iVar1;
  undefined4 *unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  undefined4 *unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  if (iVar1 != 0) {
    _Src = unaff_EDI;
    if (7 < (uint)unaff_EDI[5]) {
      _Src = (undefined4 *)*unaff_EDI;
    }
    FID_conflict__memcpy(unaff_EBX,_Src,iVar1 * 2);
    iVar1 = *(int *)(unaff_EBP + 0x10);
  }
  if (7 < (uint)unaff_EDI[5]) {
    FUN_00407d9e((void *)*unaff_EDI);
    iVar1 = *(int *)(unaff_EBP + 0x10);
  }
  *unaff_EDI = unaff_EBX;
  unaff_EDI[5] = unaff_ESI;
  unaff_EDI[4] = iVar1;
  if (7 < unaff_ESI) {
    unaff_EDI = unaff_EBX;
  }
  *(undefined2 *)((int)unaff_EDI + iVar1 * 2) = 0;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



void Catch_All_004044ff(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int unaff_EBP;
  
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  if (7 < (uint)puVar1[5]) {
    FUN_00407d9e((void *)*puVar1);
  }
  puVar1[5] = 7;
  puVar1[4] = 0;
  *(undefined2 *)puVar1 = 0;
  __CxxThrowException_8(0,(byte *)0x0);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



void __cdecl
FUN_00404530(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int param_5)

{
  int *piVar1;
  short *psVar2;
  short sVar3;
  char *in_EAX;
  mbstate_t local_14;
  _Cvtvec *local_10;
  undefined4 local_c;
  char local_8 [4];
  
  if (param_5 == 0) {
    *param_2 = param_3;
    param_2[1] = param_4;
    return;
  }
  local_10 = (_Cvtvec *)(param_1 + 8);
  do {
    local_8[0] = *in_EAX;
    local_c = 0;
    local_14 = 0;
    __Mbrtowc((wchar_t *)&local_c,local_8,1,&local_14,local_10);
    if (param_4 == (int *)0x0) {
LAB_004045c3:
      param_3 = CONCAT31(param_3._1_3_,1);
    }
    else {
      sVar3 = (short)local_c;
      if ((*(int *)param_4[9] == 0) || (piVar1 = (int *)param_4[0xd], *piVar1 < 1)) {
        sVar3 = (**(code **)(*param_4 + 0xc))(local_c);
      }
      else {
        *piVar1 = *piVar1 + -1;
        psVar2 = *(short **)param_4[9];
        *(short **)param_4[9] = psVar2 + 1;
        *psVar2 = sVar3;
      }
      if (sVar3 == -1) goto LAB_004045c3;
    }
    param_5 = param_5 + -1;
    in_EAX = in_EAX + 1;
    if (param_5 == 0) {
      *param_2 = param_3;
      param_2[1] = param_4;
      return;
    }
  } while( true );
}



undefined4 * __cdecl
FUN_00404600(int param_1,undefined4 *param_2,size_t param_3,undefined4 param_4,int *param_5)

{
  int *piVar1;
  short *psVar2;
  undefined4 uVar3;
  short sVar4;
  void *in_EAX;
  void *pvVar5;
  size_t sVar6;
  undefined4 *puVar7;
  short unaff_BX;
  undefined4 local_18 [2];
  undefined4 local_10;
  
  do {
    pvVar5 = _memchr(in_EAX,0,param_3);
    sVar6 = param_3;
    if (pvVar5 != (void *)0x0) {
      sVar6 = (int)pvVar5 - (int)in_EAX;
    }
    puVar7 = (undefined4 *)FUN_00404530(param_1,local_18,param_4,param_5,sVar6);
    param_4 = *puVar7;
    param_5 = (int *)puVar7[1];
    if (param_3 - sVar6 == 0) {
      uVar3 = *puVar7;
      param_2[1] = puVar7[1];
      *param_2 = uVar3;
      return param_2;
    }
    if (unaff_BX != 0) {
      param_5 = (int *)puVar7[1];
      local_10 = *puVar7;
      if (param_5 == (int *)0x0) {
LAB_004046a0:
        local_10 = CONCAT31(local_10._1_3_,1);
      }
      else {
        if ((*(int *)param_5[9] == 0) || (piVar1 = (int *)param_5[0xd], *piVar1 < 1)) {
          sVar4 = (**(code **)(*param_5 + 0xc))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          psVar2 = *(short **)param_5[9];
          *(short **)param_5[9] = psVar2 + 1;
          *psVar2 = unaff_BX;
          sVar4 = unaff_BX;
        }
        if (sVar4 == -1) goto LAB_004046a0;
      }
      param_4 = local_10;
    }
    in_EAX = (void *)((int)in_EAX + sVar6 + 1);
    param_3 = (param_3 - sVar6) - 1;
  } while( true );
}



void __fastcall FUN_004046d0(int *param_1)

{
  (**(code **)(*param_1 + 0xc))();
  return;
}



void FUN_004046f0(void)

{
  int unaff_ESI;
  
  FUN_00407d93(*(void **)(unaff_ESI + 8));
  FUN_00407d93(*(void **)(unaff_ESI + 0x10));
  FUN_00407d93(*(void **)(unaff_ESI + 0x14));
  return;
}



void FUN_00404710(undefined4 *param_1,uint param_2)

{
  uint in_EAX;
  uint uVar1;
  int extraout_EAX;
  int iVar2;
  int *piVar3;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar4;
  int *unaff_ESI;
  undefined8 uVar5;
  
  uVar1 = param_1[4];
  uVar4 = param_2;
  if (uVar1 < param_2) {
    uVar5 = FUN_00407019("invalid string position");
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    uVar1 = (uint)uVar5;
  }
  if (uVar1 - uVar4 < in_EAX) {
    in_EAX = uVar1 - uVar4;
  }
  iVar2 = unaff_ESI[4];
  if (-iVar2 - 1U <= in_EAX) {
    std::_Xlength_error("string too long");
    iVar2 = extraout_EAX;
    uVar4 = extraout_EDX;
  }
  if (in_EAX != 0) {
    uVar1 = iVar2 + in_EAX;
    if (uVar1 == 0xffffffff) {
      std::_Xlength_error("string too long");
      uVar4 = extraout_EDX_00;
    }
    if ((uint)unaff_ESI[5] < uVar1) {
      FUN_00404890(unaff_ESI,uVar1);
      uVar4 = param_2;
      if (uVar1 == 0) {
        return;
      }
    }
    else if (uVar1 == 0) {
      unaff_ESI[4] = 0;
      if (0xf < (uint)unaff_ESI[5]) {
        *(undefined1 *)*unaff_ESI = 0;
        return;
      }
      *(undefined1 *)unaff_ESI = 0;
      return;
    }
    if (0xf < (uint)param_1[5]) {
      param_1 = (undefined4 *)*param_1;
    }
    piVar3 = unaff_ESI;
    if (0xf < (uint)unaff_ESI[5]) {
      piVar3 = (int *)*unaff_ESI;
    }
    FID_conflict__memcpy((void *)(unaff_ESI[4] + (int)piVar3),(void *)((int)param_1 + uVar4),in_EAX)
    ;
    unaff_ESI[4] = uVar1;
    if (0xf < (uint)unaff_ESI[5]) {
      *(undefined1 *)(*unaff_ESI + uVar1) = 0;
      return;
    }
    *(undefined1 *)((int)unaff_ESI + uVar1) = 0;
  }
  return;
}



int * __thiscall FUN_00404800(void *this,uint param_1,uint param_2)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  uint extraout_ECX;
  void *pvVar4;
  
  uVar2 = *(uint *)((int)this + 0x10);
  if (uVar2 < param_1) {
    uVar2 = FUN_00407019("invalid string position");
    param_1 = extraout_ECX;
  }
  uVar2 = uVar2 - param_1;
  if (uVar2 < param_2) {
    param_2 = uVar2;
  }
  if (param_2 != 0) {
    pvVar4 = this;
    pvVar1 = this;
    if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
                    // WARNING: Load size is inaccurate
      pvVar4 = *this;
      pvVar1 = *this;
    }
    FID_conflict__memcpy
              ((void *)((int)pvVar4 + param_1),(void *)((int)pvVar1 + param_2 + param_1),
               uVar2 - param_2);
    iVar3 = *(int *)((int)this + 0x10) - param_2;
    *(int *)((int)this + 0x10) = iVar3;
    if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
      *(undefined1 *)(*this + iVar3) = 0;
      return (int *)this;
    }
    *(undefined1 *)((int)this + iVar3) = 0;
  }
  return (int *)this;
}



undefined * __thiscall FUN_00404890(void *this,uint param_1)

{
  uint uVar1;
  uint *puVar2;
  void *pvVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_3c;
  undefined **local_2c [3];
  uint uStack_20;
  char *local_1c;
  void *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00419860;
  local_10 = ExceptionList;
  uStack_3c = DAT_00420550 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  uVar6 = param_1 | 0xf;
  uVar7 = param_1;
  if (uVar6 != 0xffffffff) {
    uVar1 = *(uint *)((int)this + 0x14);
    uVar5 = uVar1 >> 1;
    uVar7 = uVar6;
    if ((uVar6 / 3 < uVar5) && (uVar7 = uVar5 + uVar1, -uVar5 - 2 < uVar1)) {
      uVar7 = 0xfffffffe;
    }
  }
  local_8 = 0;
  local_18 = this;
  puVar2 = &uStack_3c;
  if ((uVar7 + 1 != 0) &&
     (pvVar3 = operator_new(uVar7 + 1), puVar2 = (uint *)local_14, pvVar3 == (void *)0x0)) {
    local_1c = (char *)0x0;
    std::exception::exception((exception *)local_2c,&local_1c);
    local_2c[0] = std::bad_alloc::vftable;
    __CxxThrowException_8(local_2c,&DAT_0041e504);
    local_14 = (undefined1 *)&uStack_3c;
    uStack_20 = param_1;
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_00404a50((char *)(param_1 + 1));
    return &DAT_00404966;
  }
  local_14 = (undefined1 *)puVar2;
  puVar4 = (undefined *)FUN_0040496c();
  return puVar4;
}



undefined * Catch_All_00404943(void)

{
  void *pvVar1;
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + 8);
  *(BADSPACEBASE **)(unaff_EBP + -0x10) = register0x00000010;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  pvVar1 = FUN_00404a50((char *)(*(int *)(unaff_EBP + 8) + 1));
  *(void **)(unaff_EBP + 8) = pvVar1;
  return &DAT_00404966;
}



void FUN_0040496c(void)

{
  size_t _Size;
  undefined4 *puVar1;
  int unaff_EBP;
  uint unaff_ESI;
  undefined4 *unaff_EDI;
  
  _Size = *(size_t *)(unaff_EBP + 0xc);
  if (_Size != 0) {
    puVar1 = unaff_EDI;
    if (0xf < (uint)unaff_EDI[5]) {
      puVar1 = (undefined4 *)*unaff_EDI;
    }
    FID_conflict__memcpy(*(void **)(unaff_EBP + 8),puVar1,_Size);
  }
  if (0xf < (uint)unaff_EDI[5]) {
    FUN_00407d9e((void *)*unaff_EDI);
  }
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  *(undefined1 *)unaff_EDI = 0;
  *unaff_EDI = puVar1;
  unaff_EDI[5] = unaff_ESI;
  unaff_EDI[4] = _Size;
  if (0xf < unaff_ESI) {
    unaff_EDI = puVar1;
  }
  *(undefined1 *)((int)unaff_EDI + _Size) = 0;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



void Catch_All_004049cb(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int unaff_EBP;
  
  puVar1 = *(undefined4 **)(unaff_EBP + -0x14);
  if (0xf < (uint)puVar1[5]) {
    FUN_00407d9e((void *)*puVar1);
  }
  puVar1[5] = 0xf;
  puVar1[4] = 0;
  *(undefined1 *)puVar1 = 0;
  __CxxThrowException_8(0,(byte *)0x0);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



void * __fastcall FUN_00404a00(uint param_1)

{
  void *pvVar1;
  undefined **local_14 [3];
  char *local_8;
  
  pvVar1 = (void *)0x0;
  if (param_1 != 0) {
    if ((param_1 < 0x80000000) && (pvVar1 = operator_new(param_1 * 2), pvVar1 != (void *)0x0)) {
      return pvVar1;
    }
    local_8 = (char *)0x0;
    std::exception::exception((exception *)local_14,&local_8);
    local_14[0] = std::bad_alloc::vftable;
    pvVar1 = (void *)__CxxThrowException_8(local_14,&DAT_0041e504);
  }
  return pvVar1;
}



void * FUN_00404a50(char *param_1)

{
  void *pvVar1;
  undefined **local_10 [3];
  
  pvVar1 = (void *)0x0;
  if ((param_1 != (char *)0x0) && (pvVar1 = operator_new((uint)param_1), pvVar1 == (void *)0x0)) {
    param_1 = (char *)0x0;
    std::exception::exception((exception *)local_10,&param_1);
    local_10[0] = std::bad_alloc::vftable;
    pvVar1 = (void *)__CxxThrowException_8(local_10,&DAT_0041e504);
  }
  return pvVar1;
}



facet * __cdecl FUN_00404aa0(int *param_1)

{
  uint uVar1;
  facet *pfVar2;
  int *piVar3;
  int iVar4;
  facet *pfVar5;
  bad_cast local_28 [12];
  _Lockit local_1c [4];
  _Lockit local_18 [4];
  facet *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00419968;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  std::_Lockit::_Lockit(local_1c,0);
  pfVar2 = DAT_0042291c;
  local_8 = 0;
  local_14 = DAT_0042291c;
  if (DAT_00421890 == 0) {
    std::_Lockit::_Lockit(local_18,0);
    if (DAT_00421890 == 0) {
      DAT_00421884 = DAT_00421884 + 1;
      DAT_00421890 = DAT_00421884;
    }
    FUN_00407109((int *)local_18);
  }
  piVar3 = param_1;
  uVar1 = DAT_00421890;
  iVar4 = *param_1;
  if (DAT_00421890 < *(uint *)(iVar4 + 0xc)) {
    pfVar5 = *(facet **)(*(int *)(iVar4 + 8) + DAT_00421890 * 4);
    if (pfVar5 == (facet *)0x0) goto LAB_00404b30;
LAB_00404b4e:
    if (pfVar5 != (facet *)0x0) goto LAB_00404bb7;
  }
  else {
    pfVar5 = (facet *)0x0;
LAB_00404b30:
    if (*(char *)(iVar4 + 0x14) == '\0') goto LAB_00404b4e;
    iVar4 = FUN_00406c37();
    if (uVar1 < *(uint *)(iVar4 + 0xc)) {
      pfVar5 = *(facet **)(*(int *)(iVar4 + 8) + uVar1 * 4);
      goto LAB_00404b4e;
    }
  }
  pfVar5 = pfVar2;
  if (pfVar2 == (facet *)0x0) {
    iVar4 = FUN_00401400((int *)&local_14,piVar3);
    if (iVar4 == -1) {
      std::bad_cast::bad_cast(local_28,"bad cast");
      __CxxThrowException_8(local_28,&DAT_0041e4cc);
    }
    pfVar5 = local_14;
    DAT_0042291c = local_14;
    std::_Lockit::_Lockit((_Lockit *)&param_1,0);
    if (*(int *)(pfVar5 + 4) != -1) {
      *(int *)(pfVar5 + 4) = *(int *)(pfVar5 + 4) + 1;
    }
    FUN_00407109((int *)&param_1);
    std::locale::facet::_Facet_Register(pfVar5);
  }
LAB_00404bb7:
  local_8 = 0xffffffff;
  FUN_00407109((int *)local_1c);
  ExceptionList = local_10;
  return pfVar5;
}



// WARNING: Restarted to delay deadcode elimination for space: ram

int * __cdecl FUN_00404be0(short *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  short sVar6;
  short *psVar7;
  uint uVar8;
  undefined8 uVar9;
  int local_2c;
  int local_28;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00419b4a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = 0;
  psVar7 = param_1;
  do {
    sVar6 = *psVar7;
    psVar7 = psVar7 + 1;
  } while (sVar6 != 0);
  uVar8 = (int)psVar7 - (int)(param_1 + 1) >> 1;
  iVar1 = *(int *)(DAT_004217c8 + 4);
  local_28 = *(int *)(&DAT_004217ec + iVar1);
  uVar2 = *(uint *)(&DAT_004217e8 + iVar1);
  if ((local_28 < 0) ||
     ((((local_28 < 1 && (uVar2 == 0)) || (local_28 < 0)) || ((local_28 < 1 && (uVar2 <= uVar8))))))
  {
    local_2c = 0;
    local_28 = 0;
  }
  else {
    local_2c = uVar2 - uVar8;
    local_28 = local_28 - (uint)(uVar2 < uVar8);
  }
  if (*(int **)(&DAT_00421800 + iVar1) != (int *)0x0) {
    (**(code **)(**(int **)(&DAT_00421800 + iVar1) + 4))();
  }
  local_8 = 0;
  if ((*(int *)(&DAT_004217d4 + *(int *)(DAT_004217c8 + 4)) == 0) &&
     (*(int **)(&DAT_00421804 + *(int *)(DAT_004217c8 + 4)) != (int *)0x0)) {
    FUN_00402170(*(int **)(&DAT_00421804 + *(int *)(DAT_004217c8 + 4)));
  }
  if (*(int *)(&DAT_004217d4 + *(int *)(DAT_004217c8 + 4)) != 0) {
    local_18 = 4;
    goto LAB_00404d96;
  }
  local_8 = 2;
  if ((*(uint *)(&DAT_004217dc + *(int *)(DAT_004217c8 + 4)) & 0x1c0) == 0x40) {
LAB_00404d55:
    uVar9 = (**(code **)(**(int **)(&DAT_00421800 + *(int *)(DAT_004217c8 + 4)) + 0x24))
                      (param_1,uVar8,0);
    if (((uint)uVar9 == uVar8) && ((int)((ulonglong)uVar9 >> 0x20) == 0)) {
      while( true ) {
        if ((local_28 < 0) || ((local_28 < 1 && (local_2c == 0)))) goto LAB_00404d7d;
        piVar3 = *(int **)(&DAT_00421800 + *(int *)(DAT_004217c8 + 4));
        sVar6 = *(short *)(&DAT_00421808 + *(int *)(DAT_004217c8 + 4));
        if ((*(int *)piVar3[9] == 0) || (piVar4 = (int *)piVar3[0xd], *piVar4 < 1)) {
          sVar6 = (**(code **)(*piVar3 + 0xc))(sVar6);
        }
        else {
          *piVar4 = *piVar4 + -1;
          psVar7 = *(short **)piVar3[9];
          *(short **)piVar3[9] = psVar7 + 1;
          *psVar7 = sVar6;
        }
        if (sVar6 == -1) break;
        bVar5 = local_2c != 0;
        local_2c = local_2c + -1;
        local_28 = local_28 + -1 + (uint)bVar5;
      }
      local_18 = 4;
    }
    else {
      local_18 = 4;
    }
  }
  else {
    while( true ) {
      if ((local_28 < 0) || ((local_28 < 1 && (local_2c == 0)))) goto LAB_00404d4f;
      piVar3 = *(int **)(&DAT_00421800 + *(int *)(DAT_004217c8 + 4));
      sVar6 = *(short *)(&DAT_00421808 + *(int *)(DAT_004217c8 + 4));
      if ((*(int *)piVar3[9] == 0) || (piVar4 = (int *)piVar3[0xd], *piVar4 < 1)) {
        sVar6 = (**(code **)(*piVar3 + 0xc))(sVar6);
      }
      else {
        *piVar4 = *piVar4 + -1;
        psVar7 = *(short **)piVar3[9];
        *(short **)piVar3[9] = psVar7 + 1;
        *psVar7 = sVar6;
      }
      if (sVar6 == -1) break;
      bVar5 = local_2c != 0;
      local_2c = local_2c + -1;
      local_28 = local_28 + -1 + (uint)bVar5;
    }
    local_18 = 4;
LAB_00404d4f:
    if (local_18 == 0) goto LAB_00404d55;
  }
LAB_00404d7d:
  iVar1 = *(int *)(DAT_004217c8 + 4);
  *(undefined4 *)(&DAT_004217e8 + iVar1) = 0;
  *(undefined4 *)(&DAT_004217ec + iVar1) = 0;
LAB_00404d96:
  local_8 = 1;
  iVar1 = *(int *)(DAT_004217c8 + 4);
  if (local_18 != 0) {
    local_18 = *(uint *)(&DAT_004217d4 + iVar1) | local_18;
    if (*(int *)(&DAT_00421800 + iVar1) == 0) {
      local_18 = local_18 | 4;
    }
    FUN_00401850((void *)((int)&DAT_004217c8 + iVar1),local_18,'\0');
  }
  local_8 = 4;
  bVar5 = thunk_FUN_0040b364();
  if (!bVar5) {
    FUN_00402fa0(&DAT_004217c8);
  }
  local_8 = 0xffffffff;
  if (*(int **)(&DAT_00421800 + *(int *)(DAT_004217c8 + 4)) != (int *)0x0) {
    (**(code **)(**(int **)(&DAT_00421800 + *(int *)(DAT_004217c8 + 4)) + 8))();
  }
  ExceptionList = local_10;
  return &DAT_004217c8;
}



undefined * Catch_All_00404e80(void)

{
  void *this;
  int unaff_EBP;
  
  this = (void *)(*(int *)(**(int **)(unaff_EBP + -0x18) + 4) + (int)*(int **)(unaff_EBP + -0x18));
  FUN_00401850(this,*(uint *)((int)this + 0xc) | 4,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 1;
  return &DAT_00404eae;
}



facet * FUN_00404ec0(void)

{
  facet *pfVar1;
  uint uVar2;
  int iVar3;
  facet *pfVar4;
  int *unaff_EDI;
  bad_cast local_28 [12];
  _Lockit local_1c [4];
  _Lockit local_18 [4];
  facet *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00419838;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  std::_Lockit::_Lockit(local_1c,0);
  pfVar1 = DAT_00422920;
  local_8 = 0;
  local_14 = DAT_00422920;
  if (DAT_0042292c == 0) {
    std::_Lockit::_Lockit(local_18,0);
    if (DAT_0042292c == 0) {
      DAT_00421884 = DAT_00421884 + 1;
      DAT_0042292c = DAT_00421884;
    }
    FUN_00407109((int *)local_18);
  }
  uVar2 = DAT_0042292c;
  iVar3 = *unaff_EDI;
  if (DAT_0042292c < *(uint *)(iVar3 + 0xc)) {
    pfVar4 = *(facet **)(*(int *)(iVar3 + 8) + DAT_0042292c * 4);
    if (pfVar4 == (facet *)0x0) goto LAB_00404f4c;
LAB_00404f6a:
    if (pfVar4 != (facet *)0x0) goto LAB_00404fd3;
  }
  else {
    pfVar4 = (facet *)0x0;
LAB_00404f4c:
    if (*(char *)(iVar3 + 0x14) == '\0') goto LAB_00404f6a;
    iVar3 = FUN_00406c37();
    if (uVar2 < *(uint *)(iVar3 + 0xc)) {
      pfVar4 = *(facet **)(*(int *)(iVar3 + 8) + uVar2 * 4);
      goto LAB_00404f6a;
    }
  }
  pfVar4 = pfVar1;
  if (pfVar1 == (facet *)0x0) {
    iVar3 = FUN_00405210((int *)&local_14,unaff_EDI);
    if (iVar3 == -1) {
      std::bad_cast::bad_cast(local_28,"bad cast");
      __CxxThrowException_8(local_28,&DAT_0041e4cc);
    }
    pfVar4 = local_14;
    DAT_00422920 = local_14;
    std::_Lockit::_Lockit(local_18,0);
    if (*(int *)(pfVar4 + 4) != -1) {
      *(int *)(pfVar4 + 4) = *(int *)(pfVar4 + 4) + 1;
    }
    FUN_00407109((int *)local_18);
    std::locale::facet::_Facet_Register(pfVar4);
  }
LAB_00404fd3:
  local_8 = 0xffffffff;
  FUN_00407109((int *)local_1c);
  ExceptionList = local_10;
  return pfVar4;
}



facet * FUN_00405000(void)

{
  facet *pfVar1;
  uint uVar2;
  int iVar3;
  facet *pfVar4;
  int *unaff_EDI;
  bad_cast local_28 [12];
  _Lockit local_1c [4];
  _Lockit local_18 [4];
  facet *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00419838;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  std::_Lockit::_Lockit(local_1c,0);
  pfVar1 = DAT_00422924;
  local_8 = 0;
  local_14 = DAT_00422924;
  if (DAT_00422928 == 0) {
    std::_Lockit::_Lockit(local_18,0);
    if (DAT_00422928 == 0) {
      DAT_00421884 = DAT_00421884 + 1;
      DAT_00422928 = DAT_00421884;
    }
    FUN_00407109((int *)local_18);
  }
  uVar2 = DAT_00422928;
  iVar3 = *unaff_EDI;
  if (DAT_00422928 < *(uint *)(iVar3 + 0xc)) {
    pfVar4 = *(facet **)(*(int *)(iVar3 + 8) + DAT_00422928 * 4);
    if (pfVar4 == (facet *)0x0) goto LAB_0040508c;
LAB_004050aa:
    if (pfVar4 != (facet *)0x0) goto LAB_00405113;
  }
  else {
    pfVar4 = (facet *)0x0;
LAB_0040508c:
    if (*(char *)(iVar3 + 0x14) == '\0') goto LAB_004050aa;
    iVar3 = FUN_00406c37();
    if (uVar2 < *(uint *)(iVar3 + 0xc)) {
      pfVar4 = *(facet **)(*(int *)(iVar3 + 8) + uVar2 * 4);
      goto LAB_004050aa;
    }
  }
  pfVar4 = pfVar1;
  if (pfVar1 == (facet *)0x0) {
    iVar3 = FUN_004052d0((int *)&local_14,unaff_EDI);
    if (iVar3 == -1) {
      std::bad_cast::bad_cast(local_28,"bad cast");
      __CxxThrowException_8(local_28,&DAT_0041e4cc);
    }
    pfVar4 = local_14;
    DAT_00422924 = local_14;
    std::_Lockit::_Lockit(local_18,0);
    if (*(int *)(pfVar4 + 4) != -1) {
      *(int *)(pfVar4 + 4) = *(int *)(pfVar4 + 4) + 1;
    }
    FUN_00407109((int *)local_18);
    std::locale::facet::_Facet_Register(pfVar4);
  }
LAB_00405113:
  local_8 = 0xffffffff;
  FUN_00407109((int *)local_1c);
  ExceptionList = local_10;
  return pfVar4;
}



exception * __thiscall FUN_00405140(void *this,exception *param_1)

{
  std::exception::exception((exception *)this,param_1);
  *(undefined ***)this = std::bad_alloc::vftable;
  return (exception *)this;
}



void __thiscall FUN_00405160(void *this,undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  facet *pfVar4;
  undefined4 *puVar5;
  _Lockit local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_004199e8;
  local_10 = ExceptionList;
  uVar2 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar3 = FUN_00401950(this,(int *)&local_14);
  local_8 = 0;
  pfVar4 = FUN_00404aa0(piVar3);
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    std::_Lockit::_Lockit(local_18,0);
    iVar1 = *(int *)(local_14 + 4);
    if ((iVar1 != 0) && (iVar1 != -1)) {
      *(int *)(local_14 + 4) = iVar1 + -1;
    }
    iVar1 = *(int *)(local_14 + 4);
    FUN_00407109((int *)local_18);
    puVar5 = (undefined4 *)(~-(uint)(iVar1 != 0) & local_14);
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(1);
    }
  }
  (**(code **)(*(int *)pfVar4 + 0x28))(param_1,uVar2);
  ExceptionList = local_10;
  return;
}



undefined4 __cdecl FUN_00405210(int *param_1,int *param_2)

{
  _Cvtvec *p_Var1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 extraout_EDX;
  bool bVar4;
  _Locinfo local_38 [36];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041993b;
  local_10 = ExceptionList;
  p_Var1 = (_Cvtvec *)(DAT_00420550 ^ (uint)&stack0xfffffffc);
  ExceptionList = &local_10;
  bVar4 = false;
  local_14 = (undefined4 *)0x0;
  if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    puVar2 = (undefined4 *)operator_new(0x10);
    local_8 = 0;
    local_14 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      pcVar3 = *(char **)(*param_2 + 0x18);
      if (pcVar3 == (char *)0x0) {
        pcVar3 = (char *)(*param_2 + 0x1c);
      }
      FUN_00401070(local_38,pcVar3);
      bVar4 = true;
      puVar2[1] = 0;
      *puVar2 = std::num_put<>::vftable;
      p_Var1 = __Getcvt(p_Var1);
      puVar2[2] = p_Var1;
      puVar2[3] = extraout_EDX;
    }
    local_8 = 0xffffffff;
    *param_1 = (int)puVar2;
    if (bVar4) {
      FUN_00401120(local_38);
    }
  }
  ExceptionList = local_10;
  return 4;
}



undefined4 __cdecl FUN_004052d0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  bool bVar3;
  _Locinfo local_3c [36];
  undefined4 *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041980c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar3 = false;
  local_14 = 0;
  if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    puVar1 = (undefined4 *)operator_new(0x18);
    local_8 = 0;
    local_18 = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      pcVar2 = *(char **)(*param_2 + 0x18);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = (char *)(*param_2 + 0x1c);
      }
      FUN_00401070(local_3c,pcVar2);
      bVar3 = true;
      local_14 = 1;
      puVar1[1] = 0;
      local_8 = 2;
      *puVar1 = std::numpunct<wchar_t>::vftable;
      FUN_00405390((int)puVar1);
    }
    *param_1 = (int)puVar1;
    local_8 = 0xffffffff;
    if (bVar3) {
      FUN_00401120(local_3c);
    }
  }
  ExceptionList = local_10;
  return 4;
}



void FUN_00405390(int param_1)

{
  int iVar1;
  mbstate_t mVar2;
  _Cvtvec *__return_storage_ptr__;
  undefined1 *puVar3;
  wchar_t *pwVar4;
  undefined1 *puVar5;
  _Cvtvec *unaff_EDI;
  undefined1 *puVar6;
  undefined1 local_34 [16];
  mbstate_t local_24;
  _Cvtvec *local_20;
  uint local_1c [2];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uchar local_8 [4];
  
  iVar1 = param_1;
  local_8[0] = 0xff;
  local_8[1] = 0xff;
  local_8[2] = 0xff;
  local_8[3] = 0xff;
  puStack_c = &LAB_00419770;
  local_10 = ExceptionList;
  __return_storage_ptr__ = (_Cvtvec *)(DAT_00420550 ^ (uint)&stack0xfffffffc);
  local_14 = &stack0xffffffb8;
  ExceptionList = &local_10;
  local_24 = (mbstate_t)_localeconv();
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  local_8[0] = '\0';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  puVar6 = &DAT_0041d0b9;
  __Getcvt(__return_storage_ptr__);
  local_1c[0] = 1;
  puVar3 = (undefined1 *)FUN_00407125(1);
  puVar5 = puVar3;
  while (local_1c[0] != 0) {
    local_1c[0] = local_1c[0] - 1;
    *puVar5 = *puVar6;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined1 **)(iVar1 + 8) = puVar3;
  local_20 = __Getcvt(unaff_EDI);
  pwVar4 = FUN_00401340("false",(_Cvtvec *)&local_20);
  *(wchar_t **)(iVar1 + 0x10) = pwVar4;
  local_20 = __Getcvt(unaff_EDI);
  pwVar4 = FUN_00401340("true",(_Cvtvec *)&local_20);
  *(wchar_t **)(iVar1 + 0x14) = pwVar4;
  local_34._8_4_ = __Getcvt(unaff_EDI);
  mVar2 = local_24;
  param_1 = CONCAT31(param_1._1_3_,**(char **)local_24);
  local_1c[0] = 0;
  local_24 = 0;
  __Mbrtowc((wchar_t *)local_1c,(char *)&param_1,1,&local_24,(_Cvtvec *)(local_34 + 8));
  *(wchar_t *)(iVar1 + 0xc) = (wchar_t)local_1c[0];
  local_34._8_4_ = __Getcvt(unaff_EDI);
  param_1 = CONCAT31(param_1._1_3_,**(char **)(mVar2 + 4));
  local_1c[0] = 0;
  local_24 = 0;
  __Mbrtowc((wchar_t *)local_1c,(char *)&param_1,1,&local_24,(_Cvtvec *)(local_34 + 8));
  *(wchar_t *)(iVar1 + 0xe) = (wchar_t)local_1c[0];
  local_34._8_4_ = __Getcvt(unaff_EDI);
  param_1 = CONCAT31(param_1._1_3_,0x2e);
  local_1c[0] = 0;
  local_24 = 0;
  __Mbrtowc((wchar_t *)local_1c,(char *)&param_1,1,&local_24,(_Cvtvec *)(local_34 + 8));
  *(wchar_t *)(iVar1 + 0xc) = (wchar_t)local_1c[0];
  local_34._0_4_ = __Getcvt(unaff_EDI);
  param_1 = CONCAT31(param_1._1_3_,0x2c);
  local_24 = 0;
  local_34[0xc] = '\0';
  local_34[0xd] = '\0';
  local_34[0xe] = '\0';
  local_34[0xf] = '\0';
  __Mbrtowc((wchar_t *)&local_24,(char *)&param_1,1,(mbstate_t *)(local_34 + 0xc),
            (_Cvtvec *)local_34);
  *(wchar_t *)(iVar1 + 0xe) = (wchar_t)local_24;
  ExceptionList = local_10;
  return;
}



void Catch_All_00405542(void)

{
  code *pcVar1;
  
  FUN_004046f0();
  __CxxThrowException_8(0,(byte *)0x0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



int * __thiscall FUN_00405560(void *this,int *param_1,short param_2)

{
  int *piVar1;
  bool bVar2;
  short sVar3;
  undefined4 uVar4;
  int *piVar5;
  uint extraout_EAX;
  uint uVar6;
  void *pvVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00419b10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar5 = *(int **)(*(int *)(*param_1 + 4) + 0x38 + (int)param_1);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  local_8 = 0;
  uVar4 = FUN_004022e0();
  local_8 = 1;
  if ((char)uVar4 == '\0') {
    pvVar7 = (void *)(*(int *)(*param_1 + 4) + (int)param_1);
    uVar6 = *(uint *)((int)pvVar7 + 0xc) | 2;
    if (*(int *)((int)pvVar7 + 0x38) == 0) {
      uVar6 = *(uint *)((int)pvVar7 + 0xc) | 6;
    }
    FUN_00401850(pvVar7,uVar6,'\0');
    local_8 = 0xffffffff;
    piVar5 = *(int **)(*(int *)(*param_1 + 4) + 0x38 + (int)param_1);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))();
    }
    ExceptionList = local_10;
    return param_1;
  }
  local_8 = 2;
  FUN_004032a0(0);
  piVar5 = *(int **)(*(int *)(*param_1 + 4) + 0x38 + (int)param_1);
  if ((*(int *)piVar5[8] == 0) || (*(int *)piVar5[0xc] < 1)) {
    sVar3 = (**(code **)(*piVar5 + 0x18))();
  }
  else {
    sVar3 = **(short **)piVar5[8];
  }
  while( true ) {
    if (sVar3 == -1) {
      local_8 = 1;
      piVar5 = (int *)FUN_0040572f();
      return piVar5;
    }
    if (sVar3 == param_2) break;
    uVar6 = *(uint *)((int)this + 0x10);
    if (0x7ffffffd < uVar6) {
      local_8 = 1;
      piVar5 = (int *)FUN_0040572f();
      return piVar5;
    }
    if (-uVar6 - 1 < 2) {
      std::_Xlength_error("string too long");
      uVar6 = extraout_EAX;
    }
    bVar2 = FUN_00403320();
    if (bVar2) {
      pvVar7 = this;
      if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
        pvVar7 = *this;
      }
      *(short *)((int)pvVar7 + *(int *)((int)this + 0x10) * 2) = sVar3;
      *(uint *)((int)this + 0x10) = uVar6 + 1;
      pvVar7 = this;
      if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
        pvVar7 = *this;
      }
      *(undefined2 *)((int)pvVar7 + (uVar6 + 1) * 2) = 0;
    }
    sVar3 = FUN_004021d0();
  }
  piVar5 = *(int **)(*(int *)(*param_1 + 4) + 0x38 + (int)param_1);
  if ((*(int *)piVar5[8] != 0) && (piVar1 = (int *)piVar5[0xc], 0 < *piVar1)) {
    *piVar1 = *piVar1 + -1;
    *(int *)piVar5[8] = *(int *)piVar5[8] + 2;
    local_8 = 1;
    piVar5 = (int *)FUN_0040572f();
    return piVar5;
  }
  (**(code **)(*piVar5 + 0x1c))();
  local_8 = 1;
  piVar5 = (int *)FUN_0040572f();
  return piVar5;
}



undefined * Catch_All_004056fe(void)

{
  void *this;
  int unaff_EBP;
  
  this = (void *)(*(int *)(**(int **)(unaff_EBP + 8) + 4) + (int)*(int **)(unaff_EBP + 8));
  FUN_00401850(this,*(uint *)((int)this + 0xc) | 4,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 1;
  return &DAT_0040572c;
}



void FUN_0040572f(void)

{
  int *piVar1;
  void *this;
  uint uVar2;
  int *unaff_EBX;
  int unaff_EBP;
  
  if (*(char *)(unaff_EBP + -0x11) == '\0') {
    uVar2 = *(uint *)(unaff_EBP + -0x18) | 2;
  }
  else {
    uVar2 = *(uint *)(unaff_EBP + -0x18);
  }
  this = (void *)(*(int *)(*unaff_EBX + 4) + (int)unaff_EBX);
  if (uVar2 != 0) {
    uVar2 = *(uint *)((int)this + 0xc) | uVar2;
    if (*(int *)((int)this + 0x38) == 0) {
      uVar2 = uVar2 | 4;
    }
    FUN_00401850(this,uVar2,'\0');
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  piVar1 = *(int **)(*(int *)(**(int **)(unaff_EBP + -0x24) + 4) + 0x38 +
                    (int)*(int **)(unaff_EBP + -0x24));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// Library Function - Single Match
//  __Wcrtomb
// 
// Library: Visual Studio 2010 Release

int __cdecl __Wcrtomb(char *param_1,wchar_t param_2,mbstate_t *param_3,_Cvtvec *param_4)

{
  uint *puVar1;
  uint CodePage;
  _locale_t plVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  LPCSTR lpDefaultChar;
  _Cvtvec **lpUsedDefaultChar;
  
  if (param_4 == (_Cvtvec *)0x0) {
    puVar1 = ____lc_handle_func();
    uVar5 = puVar1[2];
    CodePage = ____lc_codepage_func();
  }
  else {
    uVar5 = param_4->_Page;
    CodePage = param_4->_Mbcurmax;
  }
  if (uVar5 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (char)param_2;
      return 1;
    }
  }
  else {
    param_4 = (_Cvtvec *)0x0;
    plVar2 = __GetLocaleForCP(CodePage);
    lpUsedDefaultChar = &param_4;
    lpDefaultChar = (LPCSTR)0x0;
    iVar3 = ____mb_cur_max_l_func(plVar2);
    iVar3 = WideCharToMultiByte(CodePage,0,&param_2,1,param_1,iVar3,lpDefaultChar,
                                (LPBOOL)lpUsedDefaultChar);
    if ((iVar3 != 0) && (param_4 == (_Cvtvec *)0x0)) {
      return iVar3;
    }
  }
  piVar4 = __errno();
  *piVar4 = 0x2a;
  return -1;
}



// Library Function - Single Match
//  __Getcvt
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

_Cvtvec * __cdecl __Getcvt(_Cvtvec *__return_storage_ptr__)

{
  _Cvtvec *p_Var1;
  uint *puVar2;
  
  puVar2 = ____lc_handle_func();
  p_Var1 = (_Cvtvec *)puVar2[2];
  ____lc_codepage_func();
  return p_Var1;
}



// Library Function - Single Match
//  public: bool __thiscall std::error_condition::operator==(class std::error_condition const
// &)const 
// 
// Library: Visual Studio 2010 Release

bool __thiscall std::error_condition::operator==(error_condition *this,error_condition *param_1)

{
  bool bVar1;
  
  if ((*(int *)(this + 4) == *(int *)(param_1 + 4)) && (*(int *)this == *(int *)param_1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



// Library Function - Single Match
//  public: virtual bool __thiscall std::error_category::equivalent(int,class std::error_condition
// const &)const 
// 
// Library: Visual Studio 2010 Release

bool __thiscall
std::error_category::equivalent(error_category *this,int param_1,error_condition *param_2)

{
  bool bVar1;
  error_condition *this_00;
  error_condition *peVar2;
  error_category *local_c;
  error_category *peStack_8;
  
  peVar2 = (error_condition *)&local_c;
  local_c = this;
  peStack_8 = this;
  this_00 = (error_condition *)(**(code **)(*(int *)this + 0xc))(peVar2,param_1,param_2);
  bVar1 = error_condition::operator==(this_00,peVar2);
  return bVar1;
}



// Library Function - Single Match
//  public: virtual bool __thiscall std::error_category::equivalent(class std::error_code const
// &,int)const 
// 
// Libraries: Visual Studio 2010 Release, Visual Studio 2012 Release

bool __thiscall
std::error_category::equivalent(error_category *this,error_code *param_1,int param_2)

{
  bool bVar1;
  
  if ((this == *(error_category **)(param_1 + 4)) && (*(int *)param_1 == param_2)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



undefined4 __fastcall FUN_00405891(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



undefined4 __fastcall FUN_00405895(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



void __thiscall FUN_00405899(void *this,undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = this;
  return;
}



undefined ** FUN_004058ad(void)

{
  return &PTR_vftable_004200b0;
}



undefined4 * __thiscall FUN_004058b3(void *this,byte param_1)

{
  *(undefined ***)this = std::error_category::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(this);
  }
  return (undefined4 *)this;
}



// Library Function - Single Match
//  public: virtual class std::basic_string<char,struct std::char_traits<char>,class
// std::allocator<char> > __thiscall std::_Generic_error_category::message(int)const 
// 
// Library: Visual Studio 2010 Release

int __thiscall std::_Generic_error_category::message(_Generic_error_category *this,int param_1)

{
  int *piVar1;
  char *in_stack_00000008;
  
  piVar1 = (int *)_strerror(in_stack_00000008);
  FUN_00401d90((void *)param_1,piVar1);
  return param_1;
}



// Library Function - Single Match
//  public: virtual class std::basic_string<char,struct std::char_traits<char>,class
// std::allocator<char> > __thiscall std::_Iostream_error_category::message(int)const 
// 
// Library: Visual Studio 2010 Release

int __thiscall std::_Iostream_error_category::message(_Iostream_error_category *this,int param_1)

{
  char *in_stack_00000008;
  char *pcVar1;
  
  if (in_stack_00000008 == (char *)0x1) {
    pcVar1 = "iostream stream error";
  }
  else {
    pcVar1 = _strerror(in_stack_00000008);
  }
  FUN_00401d90((void *)param_1,(int *)pcVar1);
  return param_1;
}



// Library Function - Single Match
//  public: __thiscall std::locale::locale(void)
// 
// Library: Visual Studio 2010 Release

locale * __thiscall std::locale::locale(locale *this)

{
  _Locimp *p_Var1;
  int iVar2;
  
  p_Var1 = _Init();
  *(_Locimp **)this = p_Var1;
  iVar2 = FUN_00406c37();
  FUN_00401230(iVar2);
  return this;
}



ios_base * __thiscall FUN_00405944(void *this,byte param_1)

{
  *(undefined ***)this = std::ios_base::vftable;
  std::ios_base::_Ios_base_dtor((ios_base *)this);
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(this);
  }
  return (ios_base *)this;
}



void __fastcall FUN_0040596d(ios_base *param_1)

{
  *(undefined ***)param_1 = std::ios_base::vftable;
  std::ios_base::_Ios_base_dtor(param_1);
  return;
}



// Library Function - Single Match
//  protected: void __thiscall std::ios_base::_Init(void)
// 
// Library: Visual Studio 2010 Release

void __thiscall std::ios_base::_Init(ios_base *this)

{
  locale *this_00;
  undefined4 uVar1;
  
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0x201;
  *(undefined4 *)(this + 0x18) = 6;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  FUN_00401850(this,0,'\0');
  this_00 = (locale *)operator_new(4);
  if (this_00 == (locale *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = locale::locale(this_00);
  }
  *(undefined4 *)(this + 0x30) = uVar1;
  return;
}



void __fastcall FUN_004059cf(int *param_1)

{
  ios_base *piVar1;
  
  piVar1 = (ios_base *)(param_1 + 2);
  *(undefined ***)(piVar1 + *(int *)(*param_1 + 4) + -8) = std::basic_ostream<>::vftable;
  *(undefined ***)piVar1 = std::ios_base::vftable;
  std::ios_base::_Ios_base_dtor(piVar1);
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  public: virtual __thiscall std::basic_streambuf<char,struct std::char_traits<char>
// >::~basic_streambuf<char,struct std::char_traits<char> >(void)
//  public: virtual __thiscall std::basic_streambuf<unsigned short,struct std::char_traits<unsigned
// short> >::~basic_streambuf<unsigned short,struct std::char_traits<unsigned short> >(void)
//  public: virtual __thiscall std::basic_streambuf<wchar_t,struct std::char_traits<wchar_t>
// >::~basic_streambuf<wchar_t,struct std::char_traits<wchar_t> >(void)
// 
// Library: Visual Studio 2010 Release

void __fastcall ~basic_streambuf<>(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)param_1[0xe];
  *param_1 = std::basic_streambuf<>::vftable;
  if (puVar1 != (uint *)0x0) {
    FUN_004012b0(puVar1);
    FUN_00407d9e(puVar1);
  }
  std::_Mutex::~_Mutex((_Mutex *)(param_1 + 1));
  return;
}



void __fastcall FUN_00405a6e(int param_1)

{
  FUN_004076d2((undefined4 *)(param_1 + 4));
  return;
}



void __fastcall FUN_00405a76(int param_1)

{
  FUN_004076db((undefined4 *)(param_1 + 4));
  return;
}



undefined4 FUN_00405a7e(void)

{
  return 0xffff;
}



undefined8 FUN_00405a86(void)

{
  return 0;
}



undefined4 FUN_00405a8b(void)

{
  return 0xffff;
}



undefined4 __fastcall FUN_00405a91(undefined4 param_1)

{
  return param_1;
}



void FUN_00405a96(void)

{
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual unsigned short __thiscall std::basic_streambuf<unsigned short,struct
// std::char_traits<unsigned short> >::uflow(void)
//  protected: virtual unsigned short __thiscall std::basic_streambuf<wchar_t,struct
// std::char_traits<wchar_t> >::uflow(void)
// 
// Library: Visual Studio 2010 Release

undefined2 __fastcall uflow(int *param_1)

{
  undefined2 *puVar1;
  short sVar2;
  
  sVar2 = (**(code **)(*param_1 + 0x18))();
  if (sVar2 == -1) {
    return 0xffff;
  }
  *(int *)param_1[0xc] = *(int *)param_1[0xc] + -1;
  puVar1 = *(undefined2 **)param_1[8];
  *(undefined2 **)param_1[8] = puVar1 + 1;
  return *puVar1;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual __int64 __thiscall std::basic_streambuf<unsigned short,struct
// std::char_traits<unsigned short> >::xsgetn(unsigned short *,__int64)
//  protected: virtual __int64 __thiscall std::basic_streambuf<wchar_t,struct
// std::char_traits<wchar_t> >::xsgetn(wchar_t *,__int64)
// 
// Library: Visual Studio 2010 Release

undefined8 __thiscall xsgetn(void *this,short *param_1,uint param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  bool bVar3;
  int local_10;
  uint local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  if ((-1 < param_3) && ((0 < param_3 || (param_2 != 0)))) {
    do {
      if (**(int **)((int)this + 0x20) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = **(uint **)((int)this + 0x30);
      }
      local_10 = (int)uVar2 >> 0x1f;
      if ((local_10 < 0) || ((-1 < (int)uVar2 || local_10 < 0 && (uVar2 == 0)))) {
                    // WARNING: Load size is inaccurate
        sVar1 = (**(code **)(*this + 0x1c))();
        if (sVar1 == -1) break;
        bVar3 = 0xfffffffe < local_c;
        local_c = local_c + 1;
        *param_1 = sVar1;
        local_8 = local_8 + (uint)bVar3;
        bVar3 = param_2 != 0;
        param_2 = param_2 - 1;
        param_3 = param_3 + -1 + (uint)bVar3;
        param_1 = param_1 + 1;
      }
      else {
        if ((param_3 <= local_10) && ((param_3 < local_10 || (param_2 < uVar2)))) {
          local_10 = param_3;
          uVar2 = param_2;
        }
        FID_conflict__memcpy(param_1,(void *)**(int **)((int)this + 0x20),uVar2 * 2);
        bVar3 = CARRY4(local_c,uVar2);
        local_c = local_c + uVar2;
        local_8 = local_8 + local_10 + (uint)bVar3;
        bVar3 = param_2 < uVar2;
        param_2 = param_2 - uVar2;
        param_3 = (param_3 - local_10) - (uint)bVar3;
        **(int **)((int)this + 0x30) = **(int **)((int)this + 0x30) - uVar2;
        **(int **)((int)this + 0x20) = **(int **)((int)this + 0x20) + uVar2 * 2;
        param_1 = param_1 + uVar2;
      }
      if ((param_3 < 1) && ((param_3 < 0 || (param_2 == 0)))) break;
    } while( true );
  }
  return CONCAT44(local_8,local_c);
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual __int64 __thiscall std::basic_streambuf<unsigned short,struct
// std::char_traits<unsigned short> >::xsputn(unsigned short const *,__int64)
//  protected: virtual __int64 __thiscall std::basic_streambuf<wchar_t,struct
// std::char_traits<wchar_t> >::xsputn(wchar_t const *,__int64)
// 
// Library: Visual Studio 2010 Release

undefined8 __thiscall xsputn(void *this,undefined2 *param_1,uint param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  bool bVar3;
  int local_10;
  uint local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  if ((-1 < param_3) && ((0 < param_3 || (param_2 != 0)))) {
    do {
      if (**(int **)((int)this + 0x24) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = **(uint **)((int)this + 0x34);
      }
      local_10 = (int)uVar2 >> 0x1f;
      if ((local_10 < 0) || ((-1 < (int)uVar2 || local_10 < 0 && (uVar2 == 0)))) {
                    // WARNING: Load size is inaccurate
        sVar1 = (**(code **)(*this + 0xc))(*param_1);
        if (sVar1 == -1) break;
        param_1 = param_1 + 1;
        bVar3 = 0xfffffffe < local_c;
        local_c = local_c + 1;
        local_8 = local_8 + (uint)bVar3;
        bVar3 = param_2 != 0;
        param_2 = param_2 - 1;
        param_3 = param_3 + -1 + (uint)bVar3;
      }
      else {
        if ((param_3 <= local_10) && ((param_3 < local_10 || (param_2 < uVar2)))) {
          local_10 = param_3;
          uVar2 = param_2;
        }
        FID_conflict__memcpy((void *)**(int **)((int)this + 0x24),param_1,uVar2 * 2);
        param_1 = param_1 + uVar2;
        bVar3 = CARRY4(local_c,uVar2);
        local_c = local_c + uVar2;
        local_8 = local_8 + local_10 + (uint)bVar3;
        bVar3 = param_2 < uVar2;
        param_2 = param_2 - uVar2;
        param_3 = (param_3 - local_10) - (uint)bVar3;
        **(int **)((int)this + 0x34) = **(int **)((int)this + 0x34) - uVar2;
        **(int **)((int)this + 0x24) = **(int **)((int)this + 0x24) + uVar2 * 2;
      }
      if ((param_3 < 1) && ((param_3 < 0 || (param_2 == 0)))) break;
    } while( true );
  }
  return CONCAT44(local_8,local_c);
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual class std::fpos<int> __thiscall std::basic_streambuf<char,struct
// std::char_traits<char> >::seekoff(__int64,int,int)
//  protected: virtual class std::fpos<int> __thiscall std::basic_streambuf<unsigned short,struct
// std::char_traits<unsigned short> >::seekoff(__int64,int,int)
//  protected: virtual class std::fpos<int> __thiscall std::basic_streambuf<wchar_t,struct
// std::char_traits<wchar_t> >::seekoff(__int64,int,int)
// 
// Libraries: Visual Studio 2010 Release, Visual Studio 2012 Release

void seekoff(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual class std::fpos<int> __thiscall std::basic_streambuf<char,struct
// std::char_traits<char> >::seekpos(class std::fpos<int>,int)
//  protected: virtual class std::fpos<int> __thiscall std::basic_streambuf<unsigned short,struct
// std::char_traits<unsigned short> >::seekpos(class std::fpos<int>,int)
//  protected: virtual class std::fpos<int> __thiscall std::basic_streambuf<wchar_t,struct
// std::char_traits<wchar_t> >::seekpos(class std::fpos<int>,int)
// 
// Libraries: Visual Studio 2010 Release, Visual Studio 2012 Release

void seekpos(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



int * __thiscall FUN_00405ccd(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + -8);
  FUN_004059cf(piVar1);
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(piVar1);
  }
  return piVar1;
}



undefined4 * __thiscall FUN_00405cf1(void *this,byte param_1)

{
  ~basic_streambuf<>((undefined4 *)this);
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(this);
  }
  return (undefined4 *)this;
}



// Library Function - Multiple Matches With Same Base Name
//  private: void __thiscall std::basic_filebuf<unsigned short,struct std::char_traits<unsigned
// short> >::_Reset_back(void)
//  private: void __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::_Reset_back(void)
// 
// Library: Visual Studio 2010 Release

void __fastcall Reset_back(int param_1)

{
  undefined4 uVar1;
  
  if (**(int **)(param_1 + 0x10) == param_1 + 0x48) {
    uVar1 = *(undefined4 *)(param_1 + 0x40);
    **(int **)(param_1 + 0x10) = *(int *)(param_1 + 0x3c);
    **(undefined4 **)(param_1 + 0x20) = uVar1;
    **(undefined4 **)(param_1 + 0x30) = 0;
  }
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: void __thiscall std::basic_streambuf<unsigned short,struct std::char_traits<unsigned
// short> >::_Init(void)
//  protected: void __thiscall std::basic_streambuf<wchar_t,struct std::char_traits<wchar_t>
// >::_Init(void)
// 
// Library: Visual Studio 2010 Release

void __fastcall Init(int param_1)

{
  *(int *)(param_1 + 0x20) = param_1 + 0x18;
  *(int *)(param_1 + 0x24) = param_1 + 0x1c;
  *(int *)(param_1 + 0x30) = param_1 + 0x28;
  *(int *)(param_1 + 0x10) = param_1 + 8;
  *(int *)(param_1 + 0x34) = param_1 + 0x2c;
  *(undefined4 **)(param_1 + 0x14) = (undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = 0;
  **(undefined4 **)(param_1 + 0x24) = 0;
  **(undefined4 **)(param_1 + 0x34) = 0;
  **(undefined4 **)(param_1 + 0x10) = 0;
  **(undefined4 **)(param_1 + 0x20) = 0;
  **(undefined4 **)(param_1 + 0x30) = 0;
  return;
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3
// Library Function - Multiple Matches With Same Base Name
//  protected: __thiscall std::basic_streambuf<unsigned short,struct std::char_traits<unsigned
// short> >::basic_streambuf<unsigned short,struct std::char_traits<unsigned short> >(void)
//  protected: __thiscall std::basic_streambuf<wchar_t,struct std::char_traits<wchar_t>
// >::basic_streambuf<wchar_t,struct std::char_traits<wchar_t> >(void)
// 
// Library: Visual Studio 2010 Release

undefined4 * __fastcall basic_streambuf<>(undefined4 *param_1)

{
  locale *this;
  undefined4 uVar1;
  
  *param_1 = std::basic_streambuf<>::vftable;
  std::_Mutex::_Mutex((_Mutex *)(param_1 + 1));
  this = (locale *)operator_new(4);
  if (this == (locale *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = std::locale::locale(this);
  }
  param_1[0xe] = uVar1;
  Init((int)param_1);
  return param_1;
}



// Library Function - Multiple Matches With Same Base Name
//  public: __thiscall std::basic_filebuf<unsigned short,struct std::char_traits<unsigned short>
// >::basic_filebuf<unsigned short,struct std::char_traits<unsigned short> >(struct _iobuf *)
//  public: __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::basic_filebuf<wchar_t,struct std::char_traits<wchar_t> >(struct _iobuf *)
// 
// Library: Visual Studio 2010 Release

undefined4 * __thiscall basic_filebuf<>(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  basic_streambuf<>((undefined4 *)this);
  *(undefined ***)this = std::basic_filebuf<>::vftable;
  *(undefined1 *)((int)this + 0x50) = 0;
  *(undefined1 *)((int)this + 0x4a) = 0;
  Init((int)this);
  *(undefined4 *)((int)this + 0x54) = param_1;
  uVar1 = DAT_004217c0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x4c) = uVar1;
  return (undefined4 *)this;
}



undefined4 FUN_00405dfe(void)

{
  return 1;
}



// Library Function - Multiple Matches With Same Base Name
//  bool __cdecl std::_Fgetc<unsigned short>(unsigned short &,struct _iobuf *)
//  bool __cdecl std::_Fgetc<wchar_t>(wchar_t &,struct _iobuf *)
// 
// Library: Visual Studio 2010 Release

int __cdecl _Fgetc<>(wint_t *param_1,FILE *param_2)

{
  wint_t wVar1;
  uint3 uVar2;
  
  wVar1 = _fgetwc(param_2);
  uVar2 = (uint3)(byte)(wVar1 >> 8);
  if (wVar1 == 0xffff) {
    return (uint)uVar2 << 8;
  }
  *param_1 = wVar1;
  return CONCAT31(uVar2,1);
}



// Library Function - Multiple Matches With Same Base Name
//  bool __cdecl std::_Fputc<unsigned short>(unsigned short,struct _iobuf *)
//  bool __cdecl std::_Fputc<wchar_t>(wchar_t,struct _iobuf *)
// 
// Library: Visual Studio 2010 Release

bool __cdecl _Fputc<>(wchar_t param_1,FILE *param_2)

{
  wint_t wVar1;
  
  wVar1 = _fputwc(param_1,param_2);
  return wVar1 != 0xffff;
}



// Library Function - Multiple Matches With Same Base Name
//  bool __cdecl std::_Ungetc<unsigned short>(unsigned short const &,struct _iobuf *)
//  bool __cdecl std::_Ungetc<wchar_t>(wchar_t const &,struct _iobuf *)
// 
// Library: Visual Studio 2010 Release

undefined4 __cdecl _Ungetc<>(wint_t *param_1,FILE *param_2)

{
  wint_t wVar1;
  undefined2 extraout_var;
  
  wVar1 = _ungetwc(*param_1,param_2);
  return CONCAT31((int3)(CONCAT22(extraout_var,wVar1) >> 8),wVar1 != 0xffff);
}



// Library Function - Multiple Matches With Same Base Name
//  public: virtual void __thiscall std::basic_filebuf<char,struct std::char_traits<char>
// >::_Lock(void)
//  public: virtual void __thiscall std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::_Lock(void)
//  public: virtual void __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::_Lock(void)
// 
// Library: Visual Studio 2010 Release

void __fastcall Lock(int param_1)

{
  if (*(FILE **)(param_1 + 0x54) != (FILE *)0x0) {
    __lock_file(*(FILE **)(param_1 + 0x54));
  }
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  public: virtual void __thiscall std::basic_filebuf<char,struct std::char_traits<char>
// >::_Unlock(void)
//  public: virtual void __thiscall std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::_Unlock(void)
//  public: virtual void __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::_Unlock(void)
// 
// Library: Visual Studio 2010 Release

void __fastcall Unlock(int param_1)

{
  if (*(FILE **)(param_1 + 0x54) != (FILE *)0x0) {
    __unlock_file(*(FILE **)(param_1 + 0x54));
  }
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual int __thiscall std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::sync(void)
//  protected: virtual int __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::sync(void)
// 
// Library: Visual Studio 2010 Release

undefined4 __fastcall sync(int *param_1)

{
  short sVar1;
  int iVar2;
  
  if (param_1[0x15] != 0) {
    sVar1 = (**(code **)(*param_1 + 0xc))(0xffff);
    if (sVar1 != -1) {
      iVar2 = _fflush((FILE *)param_1[0x15]);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
  }
  return 0;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual int __thiscall std::codecvt<unsigned short,char,int>::do_in(int &,char const
// *,char const *,char const * &,unsigned short *,unsigned short *,unsigned short * &)const 
//  protected: virtual int __thiscall std::codecvt<wchar_t,char,int>::do_in(int &,char const *,char
// const *,char const * &,wchar_t *,wchar_t *,wchar_t * &)const 
// 
// Library: Visual Studio 2010 Release

bool __thiscall
do_in(void *this,mbstate_t *param_1,int param_2,int param_3,int *param_4,int param_5,
     wchar_t *param_6,int *param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  
  piVar2 = param_4;
  *param_4 = param_2;
  *param_7 = param_5;
  iVar3 = *param_4;
  param_4._0_1_ = iVar3 != param_3;
  piVar1 = (int *)(uint)param_4._0_1_;
  do {
    if (iVar3 == param_3) {
      return param_4._0_1_;
    }
    param_4._0_1_ = SUB41(piVar1,0);
    if ((wchar_t *)*param_7 == param_6) {
      return param_4._0_1_;
    }
    iVar3 = __Mbrtowc((wchar_t *)*param_7,(char *)*piVar2,param_3 - *piVar2,param_1,
                      (_Cvtvec *)((int)this + 8));
    if (iVar3 == -2) {
      *piVar2 = param_3;
      return param_4._0_1_;
    }
    if (iVar3 == -1) {
      return true;
    }
    if (iVar3 == 0) {
      if (*(short *)*param_7 == 0) {
        sVar4 = _strlen((char *)*piVar2);
        iVar3 = sVar4 + 1;
        goto LAB_00405f31;
      }
    }
    else {
LAB_00405f31:
      if (iVar3 == -3) {
        iVar3 = 0;
      }
    }
    *piVar2 = *piVar2 + iVar3;
    *param_7 = *param_7 + 2;
    param_4 = (int *)0x0;
    param_4._0_1_ = false;
    iVar3 = *piVar2;
    piVar1 = param_4;
  } while( true );
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual int __thiscall std::codecvt<unsigned short,char,int>::do_out(int &,unsigned
// short const *,unsigned short const *,unsigned short const * &,char *,char *,char * &)const 
//  protected: virtual int __thiscall std::codecvt<wchar_t,char,int>::do_out(int &,wchar_t const
// *,wchar_t const *,wchar_t const * &,char *,char *,char * &)const 
// 
// Library: Visual Studio 2010 Release

void __thiscall
do_out(void *this,mbstate_t *param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
      int *param_7)

{
  char *pcVar1;
  mbstate_t mVar2;
  int iVar3;
  size_t _Size;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  *param_4 = param_2;
  *param_7 = param_5;
  iVar3 = *param_4;
  do {
    if ((iVar3 == param_3) || (*param_7 == param_6)) goto LAB_00406046;
    pcVar1 = (char *)*param_7;
    iVar3 = ____mb_cur_max_func();
    if (param_6 - (int)pcVar1 < iVar3) {
      mVar2 = *param_1;
      _Size = __Wcrtomb(local_10,*(wchar_t *)*param_4,param_1,(_Cvtvec *)((int)this + 8));
      if ((int)_Size < 0) goto LAB_00406046;
      if (param_6 - *param_7 < (int)_Size) {
        *param_1 = mVar2;
LAB_00406046:
        __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
        return;
      }
      FID_conflict__memcpy((void *)*param_7,local_10,_Size);
      *param_4 = *param_4 + 2;
      *param_7 = *param_7 + _Size;
    }
    else {
      iVar3 = __Wcrtomb(pcVar1,*(wchar_t *)*param_4,param_1,(_Cvtvec *)((int)this + 8));
      if (iVar3 < 0) goto LAB_00406046;
      *param_4 = *param_4 + 2;
      *param_7 = *param_7 + iVar3;
    }
    iVar3 = *param_4;
  } while( true );
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual int __thiscall std::codecvt<unsigned short,char,int>::do_unshift(int &,char
// *,char *,char * &)const 
//  protected: virtual int __thiscall std::codecvt<wchar_t,char,int>::do_unshift(int &,char *,char
// *,char * &)const 
// 
// Library: Visual Studio 2010 Release

void __thiscall do_unshift(void *this,mbstate_t *param_1,int param_2,int param_3,int *param_4)

{
  mbstate_t mVar1;
  int iVar2;
  size_t _Size;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  *param_4 = param_2;
  mVar1 = *param_1;
  iVar2 = __Wcrtomb(local_10,L'\0',param_1,(_Cvtvec *)((int)this + 8));
  if (0 < iVar2) {
    _Size = iVar2 - 1;
    if (param_3 - *param_4 < (int)_Size) {
      *param_1 = mVar1;
    }
    else if (0 < (int)_Size) {
      FID_conflict__memcpy((void *)*param_4,local_10,_Size);
      *param_4 = *param_4 + _Size;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual int __thiscall std::codecvt<unsigned short,char,int>::do_length(int const
// &,char const *,char const *,unsigned int)const 
//  protected: virtual int __thiscall std::codecvt<wchar_t,char,int>::do_length(int const &,char
// const *,char const *,unsigned int)const 
// 
// Library: Visual Studio 2010 Release

uint __thiscall do_length(void *this,mbstate_t *param_1,char *param_2,char *param_3,uint param_4)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  char *_Str;
  mbstate_t local_8;
  
  local_8 = *param_1;
  uVar3 = 0;
  _Str = param_2;
  if (param_4 != 0) {
    while (_Str != param_3) {
      iVar1 = __Mbrtowc((wchar_t *)&param_1,_Str,(int)param_3 - (int)_Str,&local_8,
                        (_Cvtvec *)((int)this + 8));
      if (iVar1 == -2) {
        return uVar3;
      }
      if (iVar1 == -1) {
        return uVar3;
      }
      if (iVar1 == 0) {
        if ((short)param_1 == 0) {
          sVar2 = _strlen(_Str);
          iVar1 = sVar2 + 1;
          goto LAB_0040613f;
        }
      }
      else {
LAB_0040613f:
        if (iVar1 == -3) {
          iVar1 = 0;
        }
      }
      _Str = _Str + iVar1;
      uVar3 = uVar3 + 1;
      if (param_4 <= uVar3) {
        return uVar3;
      }
    }
  }
  return uVar3;
}



undefined1 FUN_00406157(void)

{
  return 0;
}



undefined4 FUN_0040615a(void)

{
  return 5;
}



undefined4 * __thiscall FUN_0040615e(void *this,byte param_1)

{
  *(undefined ***)this = std::locale::facet::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(this);
  }
  return (undefined4 *)this;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual unsigned short __thiscall std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::underflow(void)
//  protected: virtual unsigned short __thiscall std::basic_filebuf<wchar_t,struct
// std::char_traits<wchar_t> >::underflow(void)
// 
// Library: Visual Studio 2010 Release

short __fastcall underflow(int *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  psVar1 = *(short **)param_1[8];
  if ((psVar1 != (short *)0x0) && (psVar1 < psVar1 + *(int *)param_1[0xc])) {
    return *psVar1;
  }
  sVar2 = (**(code **)(*param_1 + 0x1c))();
  sVar3 = -1;
  if (sVar2 != -1) {
    (**(code **)(*param_1 + 0x10))(sVar2);
    sVar3 = sVar2;
  }
  return sVar3;
}



// Library Function - Multiple Matches With Same Base Name
//  private: void __thiscall std::basic_filebuf<unsigned short,struct std::char_traits<unsigned
// short> >::_Set_back(void)
//  private: void __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::_Set_back(void)
// 
// Library: Visual Studio 2010 Release

void __fastcall Set_back(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = **(int **)(param_1 + 0x10);
  iVar1 = param_1 + 0x48;
  if (iVar2 != iVar1) {
    *(int *)(param_1 + 0x3c) = iVar2;
    *(int *)(param_1 + 0x40) = **(int **)(param_1 + 0x20) + **(int **)(param_1 + 0x30) * 2;
  }
  **(int **)(param_1 + 0x10) = iVar1;
  **(int **)(param_1 + 0x20) = iVar1;
  **(int **)(param_1 + 0x30) = (param_1 - iVar1) + 0x4a >> 1;
  return;
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3
// Library Function - Multiple Matches With Same Base Name
//  public: static unsigned int __cdecl std::codecvt<unsigned short,char,int>::_Getcat(class
// std::locale::facet const * *,class std::locale const *)
//  public: static unsigned int __cdecl std::codecvt<wchar_t,char,int>::_Getcat(class
// std::locale::facet const * *,class std::locale const *)
// 
// Library: Visual Studio 2010 Release

undefined4 __cdecl Getcat(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  _Cvtvec *p_Var3;
  undefined4 extraout_EDX;
  _Cvtvec *in_stack_ffffffb8;
  _Locinfo local_38 [36];
  uint local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x28;
  local_8 = 0x406209;
  local_14 = 0;
  if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    puVar1 = (undefined4 *)operator_new(0x10);
    local_8 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      pcVar2 = *(char **)(*param_2 + 0x18);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = (char *)(*param_2 + 0x1c);
      }
      FUN_00401070(local_38,pcVar2);
      puVar1[1] = 0;
      local_14 = 1;
      *puVar1 = std::codecvt<>::vftable;
      p_Var3 = __Getcvt(in_stack_ffffffb8);
      puVar1[2] = p_Var3;
      puVar1[3] = extraout_EDX;
    }
    local_8 = 0xffffffff;
    *param_1 = (int)puVar1;
    if ((local_14 & 1) != 0) {
      FUN_00401120(local_38);
    }
  }
  return 2;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual unsigned short __thiscall std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::pbackfail(unsigned short)
//  protected: virtual unsigned short __thiscall std::basic_filebuf<wchar_t,struct
// std::char_traits<wchar_t> >::pbackfail(unsigned short)
// 
// Library: Visual Studio 2010 Release

uint __thiscall pbackfail(void *this,uint param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = **(uint **)((int)this + 0x20);
  sVar1 = (short)param_1;
  if (((uVar3 != 0) && (**(uint **)((int)this + 0x10) < uVar3)) &&
     (((short)param_1 == -1 || (*(short *)(uVar3 - 2) == (short)param_1)))) {
    **(int **)((int)this + 0x30) = **(int **)((int)this + 0x30) + 1;
    **(int **)((int)this + 0x20) = **(int **)((int)this + 0x20) + -2;
    if ((short)param_1 != -1) {
      return param_1 & 0xffff;
    }
    return 0;
  }
  if ((*(FILE **)((int)this + 0x54) == (FILE *)0x0) || ((short)param_1 == -1)) {
LAB_00406311:
    uVar3 = 0xffff;
  }
  else {
    if (*(int *)((int)this + 0x44) == 0) {
      param_1 = param_1 & 0xffff;
      uVar2 = _Ungetc<>((wint_t *)&param_1,*(FILE **)((int)this + 0x54));
      if ((char)uVar2 == '\0') goto LAB_004062fb;
    }
    else {
LAB_004062fb:
      if ((short *)**(int **)((int)this + 0x20) == (short *)((int)this + 0x48)) goto LAB_00406311;
      *(short *)((int)this + 0x48) = sVar1;
      uVar2 = Set_back((int)this);
    }
    uVar3 = CONCAT22((short)((uint)uVar2 >> 0x10),sVar1);
  }
  return uVar3;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: void __thiscall std::basic_filebuf<char,struct std::char_traits<char>
// >::_Initcvt(class std::codecvt<char,char,int> const *)
//  protected: void __thiscall std::basic_filebuf<unsigned short,struct std::char_traits<unsigned
// short> >::_Initcvt(class std::codecvt<unsigned short,char,int> const *)
//  protected: void __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::_Initcvt(class std::codecvt<wchar_t,char,int> const *)
// 
// Library: Visual Studio 2010 Release

void __thiscall Initcvt(void *this,int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))();
  if (cVar1 == '\0') {
    *(int **)((int)this + 0x44) = param_1;
    Init((int)this);
  }
  else {
    *(undefined4 *)((int)this + 0x44) = 0;
  }
  return;
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3
// Library Function - Multiple Matches With Same Base Name
//  class std::codecvt<unsigned short,char,int> const & __cdecl std::use_facet<class
// std::codecvt<unsigned short,char,int> >(class std::locale const &)
//  class std::codecvt<wchar_t,char,int> const & __cdecl std::use_facet<class
// std::codecvt<wchar_t,char,int> >(class std::locale const &)
// 
// Library: Visual Studio 2010 Release

facet * __cdecl use_facet<>(int *param_1)

{
  facet *pfVar1;
  uint uVar2;
  facet *pfVar3;
  int iVar4;
  bad_cast local_24 [12];
  _Lockit local_18 [4];
  facet *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x406353;
  std::_Lockit::_Lockit(local_18,0);
  pfVar1 = DAT_004217c4;
  local_8 = 0;
  local_14[0] = DAT_004217c4;
  uVar2 = std::locale::id::operator_unsigned_int((id *)&DAT_00421894);
  pfVar3 = (facet *)FUN_00401300(param_1,uVar2);
  if ((pfVar3 == (facet *)0x0) && (pfVar3 = pfVar1, pfVar1 == (facet *)0x0)) {
    iVar4 = Getcat((int *)local_14,param_1);
    if (iVar4 == -1) {
      std::bad_cast::bad_cast(local_24,"bad cast");
      __CxxThrowException_8(local_24,&DAT_0041e4cc);
    }
    pfVar3 = local_14[0];
    DAT_004217c4 = local_14[0];
    FUN_00401230((int)local_14[0]);
    std::locale::facet::_Facet_Register(pfVar3);
  }
  local_8 = 0xffffffff;
  FUN_00407109((int *)local_18);
  return pfVar3;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual class std::basic_streambuf<unsigned short,struct std::char_traits<unsigned
// short> > * __thiscall std::basic_filebuf<unsigned short,struct std::char_traits<unsigned short>
// >::setbuf(unsigned short *,__int64)
//  protected: virtual class std::basic_streambuf<wchar_t,struct std::char_traits<wchar_t> > *
// __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t> >::setbuf(wchar_t
// *,__int64)
// 
// Library: Visual Studio 2010 Release

void __cdecl setbuf(FILE *_File,char *_Buffer)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int in_stack_0000000c;
  
  if (*(FILE **)(in_ECX + 0x54) != (FILE *)0x0) {
    if ((_File == (FILE *)0x0) && (_Buffer == (char *)0x0 && in_stack_0000000c == 0)) {
      iVar2 = 4;
    }
    else {
      iVar2 = 0;
    }
    iVar2 = _setvbuf(*(FILE **)(in_ECX + 0x54),(char *)_File,iVar2,(int)_Buffer * 2);
    if (iVar2 == 0) {
      uVar1 = *(undefined4 *)(in_ECX + 0x54);
      *(undefined1 *)(in_ECX + 0x50) = 1;
      *(undefined1 *)(in_ECX + 0x4a) = 0;
      Init(in_ECX);
      *(undefined4 *)(in_ECX + 0x54) = uVar1;
      uVar1 = DAT_004217c0;
      *(undefined4 *)(in_ECX + 0x44) = 0;
      *(undefined4 *)(in_ECX + 0x4c) = uVar1;
    }
  }
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual void __thiscall std::basic_filebuf<char,struct std::char_traits<char>
// >::imbue(class std::locale const &)
//  protected: virtual void __thiscall std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::imbue(class std::locale const &)
//  protected: virtual void __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::imbue(class std::locale const &)
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

void __thiscall imbue(void *this,int *param_1)

{
  facet *pfVar1;
  
  pfVar1 = use_facet<>(param_1);
  Initcvt(this,(int *)pfVar1);
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: void __thiscall std::basic_ios<unsigned short,struct std::char_traits<unsigned short>
// >::init(class std::basic_streambuf<unsigned short,struct std::char_traits<unsigned short> >
// *,bool)
//  protected: void __thiscall std::basic_ios<wchar_t,struct std::char_traits<wchar_t> >::init(class
// std::basic_streambuf<wchar_t,struct std::char_traits<wchar_t> > *,bool)
// 
// Library: Visual Studio 2010 Release

void __thiscall init(void *this,undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  std::ios_base::_Init((ios_base *)this);
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x38) = param_1;
  uVar1 = FUN_00405160(this,0x20);
  *(undefined2 *)((int)this + 0x40) = uVar1;
  if (*(int *)((int)this + 0x38) == 0) {
    FUN_00401850(this,*(uint *)((int)this + 0xc) | 4,'\0');
  }
  if (param_2 != '\0') {
    std::ios_base::_Addstd((ios_base *)this);
  }
  return;
}



// Library Function - Single Match
//  public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
// & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
// >::assign(unsigned int,char)
// 
// Library: Visual Studio 2010 Release

basic_string<> * __thiscall
std::basic_string<>::assign(basic_string<> *this,uint param_1,char param_2)

{
  bool bVar1;
  basic_string<> *pbVar2;
  basic_string<> *extraout_ECX;
  
  pbVar2 = this;
  if (param_1 == 0xffffffff) {
    _Xlength_error("string too long");
    pbVar2 = extraout_ECX;
  }
  bVar1 = FUN_00404260(pbVar2,param_1,'\0');
  if (bVar1) {
    FUN_00404220(this,0,param_1,param_2);
    *(uint *)(this + 0x10) = param_1;
    pbVar2 = this;
    if (0xf < *(uint *)(this + 0x14)) {
      pbVar2 = *(basic_string<> **)this;
    }
    pbVar2[param_1] = (basic_string<>)0x0;
  }
  return this;
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3
// Library Function - Multiple Matches With Same Base Name
//  public: __thiscall std::basic_ostream<unsigned short,struct std::char_traits<unsigned short>
// >::basic_ostream<unsigned short,struct std::char_traits<unsigned short> >(class
// std::basic_streambuf<unsigned short,struct std::char_traits<unsigned short> > *,bool)
//  public: __thiscall std::basic_ostream<wchar_t,struct std::char_traits<wchar_t>
// >::basic_ostream<wchar_t,struct std::char_traits<wchar_t> >(class
// std::basic_streambuf<wchar_t,struct std::char_traits<wchar_t> > *,bool)
// 
// Library: Visual Studio 2010 Release

int * __thiscall basic_ostream<>(void *this,undefined4 param_1,char param_2,int param_3)

{
  if (param_3 != 0) {
    *(undefined ***)this = &PTR_0041a39c;
    *(undefined ***)((int)this + 8) = std::basic_ios<>::vftable;
  }
                    // WARNING: Load size is inaccurate
  *(undefined ***)((int)this + *(int *)(*this + 4)) = std::basic_ostream<>::vftable;
                    // WARNING: Load size is inaccurate
  init((void *)(*(int *)(*this + 4) + (int)this),param_1,param_2);
  return (int *)this;
}



// WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3
// Library Function - Multiple Matches With Same Base Name
//  protected: virtual unsigned short __thiscall std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::uflow(void)
//  protected: virtual unsigned short __thiscall std::basic_filebuf<wchar_t,struct
// std::char_traits<wchar_t> >::uflow(void)
// 
// Library: Visual Studio 2010 Release

void __fastcall uflow(int param_1)

{
  undefined4 ****ppppuVar1;
  int iVar2;
  undefined1 *local_3c;
  int local_38;
  undefined1 local_34 [2];
  undefined1 local_32 [2];
  undefined4 ***local_30 [4];
  uint local_20;
  uint local_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x2c;
  local_8 = 0x40656a;
  if ((**(int **)(param_1 + 0x20) == 0) ||
     (**(uint **)(param_1 + 0x20) + **(int **)(param_1 + 0x30) * 2 <= **(uint **)(param_1 + 0x20)))
  {
    if (*(int *)(param_1 + 0x54) != 0) {
      Reset_back(param_1);
      if (*(int *)(param_1 + 0x44) == 0) {
        local_38 = 0;
        _Fgetc<>((wint_t *)&local_38,*(FILE **)(param_1 + 0x54));
      }
      else {
        local_1c = 0xf;
        local_20 = 0;
        local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
        local_8 = 0;
LAB_00406684:
        do {
          iVar2 = _fgetc(*(FILE **)(param_1 + 0x54));
          if (iVar2 == -1) {
LAB_004066dc:
            FUN_00402290(local_30,'\x01',0);
            goto LAB_004066e9;
          }
          FUN_00404050(local_30,1,(char)iVar2);
          ppppuVar1 = (undefined4 ****)local_30[0];
          if (local_1c < 0x10) {
            ppppuVar1 = local_30;
          }
          iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x10))
                            (param_1 + 0x4c,ppppuVar1,(int)ppppuVar1 + local_20,&local_38,local_34,
                             local_32,&local_3c);
          if (iVar2 < 0) goto LAB_004066dc;
          if (iVar2 < 2) {
            if (local_3c != local_34) {
              ppppuVar1 = (undefined4 ****)local_30[0];
              if (local_1c < 0x10) {
                ppppuVar1 = local_30;
              }
              iVar2 = (int)ppppuVar1 + (local_20 - local_38);
              while (0 < iVar2) {
                iVar2 = iVar2 + -1;
                _ungetc((int)*(char *)(iVar2 + local_38),*(FILE **)(param_1 + 0x54));
              }
              goto LAB_004066c5;
            }
            ppppuVar1 = (undefined4 ****)local_30[0];
            if (local_1c < 0x10) {
              ppppuVar1 = local_30;
            }
            FUN_00404800(local_30,0,local_38 - (int)ppppuVar1);
            goto LAB_00406684;
          }
          if (iVar2 != 3) goto LAB_004066dc;
        } while (local_20 < 2);
        ppppuVar1 = (undefined4 ****)local_30[0];
        if (local_1c < 0x10) {
          ppppuVar1 = local_30;
        }
        _memcpy_s(local_34,2,ppppuVar1,2);
LAB_004066c5:
        FUN_00402290(local_30,'\x01',0);
      }
    }
  }
  else {
    **(int **)(param_1 + 0x30) = **(int **)(param_1 + 0x30) + -1;
    **(int **)(param_1 + 0x20) = **(int **)(param_1 + 0x20) + 2;
  }
LAB_004066e9:
  FUN_00408e24();
  return;
}



// WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3
// Library Function - Multiple Matches With Same Base Name
//  protected: bool __thiscall std::basic_filebuf<unsigned short,struct std::char_traits<unsigned
// short> >::_Endwrite(void)
//  protected: bool __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::_Endwrite(void)
// 
// Library: Visual Studio 2010 Release

void __fastcall Endwrite(int *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 ******ppppppuVar3;
  size_t sVar4;
  size_t _Count;
  int local_34;
  undefined4 *****local_30 [4];
  int local_20;
  uint local_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  local_8 = 0x4066fb;
  if (((param_1[0x11] != 0) && (*(char *)((int)param_1 + 0x4a) != '\0')) &&
     (sVar1 = (**(code **)(*param_1 + 0xc))(0xffff), sVar1 != -1)) {
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 *****)((uint)local_30[0] & 0xffffff00);
    std::basic_string<>::assign((basic_string<> *)local_30,8,'\0');
    local_8 = 0;
LAB_00406746:
    ppppppuVar3 = (undefined4 ******)local_30[0];
    if (local_1c < 0x10) {
      ppppppuVar3 = local_30;
    }
    iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x18))
                      (param_1 + 0x13,ppppppuVar3,(int)ppppppuVar3 + local_20,&local_34);
    if (iVar2 == 0) {
      *(undefined1 *)((int)param_1 + 0x4a) = 0;
    }
    else if (iVar2 != 1) goto LAB_00406779;
    ppppppuVar3 = (undefined4 ******)local_30[0];
    if (local_1c < 0x10) {
      ppppppuVar3 = local_30;
    }
    _Count = local_34 - (int)ppppppuVar3;
    if (_Count != 0) {
      ppppppuVar3 = (undefined4 ******)local_30[0];
      if (local_1c < 0x10) {
        ppppppuVar3 = local_30;
      }
      sVar4 = _fwrite(ppppppuVar3,1,_Count,(FILE *)param_1[0x15]);
      if (_Count != sVar4) goto LAB_00406779;
    }
    if (*(char *)((int)param_1 + 0x4a) == '\0') goto LAB_00406779;
    if (_Count == 0) {
      FUN_00404050(local_30,8,'\0');
    }
    goto LAB_00406746;
  }
LAB_004067e8:
  FUN_00408e24();
  return;
LAB_00406779:
  FUN_00402290(local_30,'\x01',0);
  goto LAB_004067e8;
}



// WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3
// Library Function - Multiple Matches With Same Base Name
//  protected: virtual unsigned short __thiscall std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::overflow(unsigned short)
//  protected: virtual unsigned short __thiscall std::basic_filebuf<wchar_t,struct
// std::char_traits<wchar_t> >::overflow(unsigned short)
// 
// Library: Visual Studio 2010 Release

void __thiscall overflow(void *this,wchar_t param_1)

{
  uint uVar1;
  int *piVar2;
  wchar_t *pwVar3;
  int iVar4;
  undefined4 ****ppppuVar5;
  size_t sVar6;
  size_t _Count;
  undefined4 *local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 ***local_30 [4];
  uint local_20;
  uint local_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x2c;
  local_8 = 0x4067fa;
  if (param_1 != L'\xffff') {
    uVar1 = **(uint **)((int)this + 0x24);
    if ((uVar1 == 0) || (piVar2 = *(int **)((int)this + 0x34), uVar1 + *piVar2 * 2 <= uVar1)) {
      if (*(int *)((int)this + 0x54) != 0) {
        Reset_back((int)this);
        if (*(int *)((int)this + 0x44) != 0) {
          local_34 = (uint)(ushort)param_1;
          local_1c = 0xf;
          local_20 = 0;
          local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
          std::basic_string<>::assign((basic_string<> *)local_30,8,'\0');
          local_8 = 0;
LAB_0040688f:
          ppppuVar5 = (undefined4 ****)local_30[0];
          if (local_1c < 0x10) {
            ppppuVar5 = local_30;
          }
          iVar4 = (**(code **)(**(int **)((int)this + 0x44) + 0x14))
                            ((int)this + 0x4c,&local_34,(int)&local_34 + 2,&local_3c,ppppuVar5,
                             (int)ppppuVar5 + local_20,&local_38);
          if (iVar4 < 0) goto LAB_00406978;
          if (iVar4 < 2) {
            ppppuVar5 = (undefined4 ****)local_30[0];
            if (local_1c < 0x10) {
              ppppuVar5 = local_30;
            }
            _Count = local_38 - (int)ppppuVar5;
            if (_Count != 0) {
              ppppuVar5 = (undefined4 ****)local_30[0];
              if (local_1c < 0x10) {
                ppppuVar5 = local_30;
              }
              sVar6 = _fwrite(ppppuVar5,1,_Count,*(FILE **)((int)this + 0x54));
              if (_Count != sVar6) goto LAB_00406978;
            }
            *(undefined1 *)((int)this + 0x4a) = 1;
            if (local_3c == &local_34) goto code_r0x0040690d;
            FUN_00402290(local_30,'\x01',0);
          }
          else {
            if (iVar4 != 3) goto LAB_00406978;
            _Fputc<>((wchar_t)local_34,*(FILE **)((int)this + 0x54));
            FUN_00402290(local_30,'\x01',0);
          }
          goto LAB_00406983;
        }
        _Fputc<>(param_1,*(FILE **)((int)this + 0x54));
      }
    }
    else {
      *piVar2 = *piVar2 + -1;
      pwVar3 = (wchar_t *)**(int **)((int)this + 0x24);
      **(int **)((int)this + 0x24) = (int)(pwVar3 + 1);
      *pwVar3 = param_1;
    }
  }
LAB_00406983:
  FUN_00408e24();
  return;
code_r0x0040690d:
  if (_Count == 0) {
    if (0x1f < local_20) {
LAB_00406978:
      FUN_00402290(local_30,'\x01',0);
      goto LAB_00406983;
    }
    FUN_00404050(local_30,8,'\0');
  }
  goto LAB_0040688f;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual class std::fpos<int> __thiscall std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::seekoff(__int64,int,int)
//  protected: virtual class std::fpos<int> __thiscall std::basic_filebuf<wchar_t,struct
// std::char_traits<wchar_t> >::seekoff(__int64,int,int)
// 
// Library: Visual Studio 2010 Release

void __thiscall seekoff(void *this,undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int unaff_EDI;
  bool bVar4;
  void *local_c;
  void *local_8;
  
  if (((**(int **)((int)this + 0x20) == (int)this + 0x48) && (param_4 == 1)) &&
     (*(int *)((int)this + 0x44) == 0)) {
    bVar4 = 1 < param_2;
    param_2 = param_2 - 2;
    param_3 = param_3 + -1 + (uint)bVar4;
  }
  if ((((*(int *)((int)this + 0x54) != 0) &&
       (local_c = this, local_8 = this, cVar2 = Endwrite((int *)this), cVar2 != '\0')) &&
      (((param_2 == 0 && param_3 == 0 && (param_4 == 1)) ||
       (iVar3 = __fseeki64(*(FILE **)((int)this + 0x54),CONCAT44(param_4,param_3),unaff_EDI),
       iVar3 == 0)))) &&
     (iVar3 = _fgetpos(*(FILE **)((int)this + 0x54),(fpos_t *)&local_c), iVar3 == 0)) {
    Reset_back((int)this);
    param_1[2] = local_c;
    param_1[3] = local_8;
    uVar1 = *(undefined4 *)((int)this + 0x4c);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[4] = uVar1;
    return;
  }
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual class std::fpos<int> __thiscall std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::seekpos(class std::fpos<int>,int)
//  protected: virtual class std::fpos<int> __thiscall std::basic_filebuf<wchar_t,struct
// std::char_traits<wchar_t> >::seekpos(class std::fpos<int>,int)
// 
// Library: Visual Studio 2010 Release

void __thiscall
seekpos(void *this,undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5
       ,int param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EDI;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_4;
  local_8 = param_5;
  if (*(int *)((int)this + 0x54) != 0) {
    cVar1 = Endwrite((int *)this);
    if (cVar1 != '\0') {
      iVar2 = _fsetpos(*(FILE **)((int)this + 0x54),(fpos_t *)&local_c);
      if (iVar2 == 0) {
        if (param_2 != 0 || param_3 != 0) {
          iVar2 = __fseeki64(*(FILE **)((int)this + 0x54),CONCAT44(1,param_3),unaff_EDI);
          if (iVar2 != 0) goto LAB_00406ad5;
        }
        iVar2 = _fgetpos(*(FILE **)((int)this + 0x54),(fpos_t *)&local_c);
        if (iVar2 == 0) {
          *(int *)((int)this + 0x4c) = param_6;
          Reset_back((int)this);
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = local_c;
          param_1[3] = local_8;
          uVar3 = *(undefined4 *)((int)this + 0x4c);
          goto LAB_00406af1;
        }
      }
    }
  }
LAB_00406ad5:
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  uVar3 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
LAB_00406af1:
  param_1[4] = uVar3;
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  public: class std::basic_filebuf<unsigned short,struct std::char_traits<unsigned short> > *
// __thiscall std::basic_filebuf<unsigned short,struct std::char_traits<unsigned short>
// >::close(void)
//  public: class std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t> > * __thiscall
// std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t> >::close(void)
// 
// Library: Visual Studio 2010 Release

int __cdecl close(int _FileHandle)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  
  if (in_ECX[0x15] != 0) {
    cVar1 = Endwrite(in_ECX);
    piVar3 = in_ECX;
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
    iVar2 = _fclose((FILE *)in_ECX[0x15]);
    if (iVar2 == 0) goto LAB_00406b25;
  }
  piVar3 = (int *)0x0;
LAB_00406b25:
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)((int)in_ECX + 0x4a) = 0;
  Init((int)in_ECX);
  in_ECX[0x15] = 0;
  in_ECX[0x13] = DAT_004217c0;
  in_ECX[0x11] = 0;
  return (int)piVar3;
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3
// Library Function - Multiple Matches With Same Base Name
//  public: virtual __thiscall std::basic_filebuf<unsigned short,struct std::char_traits<unsigned
// short> >::~basic_filebuf<unsigned short,struct std::char_traits<unsigned short> >(void)
//  public: virtual __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::~basic_filebuf<wchar_t,struct std::char_traits<wchar_t> >(void)
// 
// Library: Visual Studio 2010 Release

void __fastcall ~basic_filebuf<>(undefined4 *param_1)

{
  int in_stack_ffffffdc;
  
  *param_1 = std::basic_filebuf<>::vftable;
  if (param_1[0x15] != 0) {
    Reset_back((int)param_1);
  }
  if (*(char *)(param_1 + 0x14) != '\0') {
    close(in_stack_ffffffdc);
  }
  ~basic_streambuf<>(param_1);
  return;
}



undefined4 * __thiscall FUN_00406b8a(void *this,byte param_1)

{
  ~basic_filebuf<>((undefined4 *)this);
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(this);
  }
  return (undefined4 *)this;
}



void __fastcall FUN_00406bab(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401260(*(uint *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  return;
}



// Library Function - Single Match
//  private: static void __cdecl std::locale::facet::_Facet_Register(class std::locale::facet *)
// 
// Library: Visual Studio 2010 Release

void __cdecl std::locale::facet::_Facet_Register(facet *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)operator_new(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = DAT_00421878;
    puVar1[1] = param_1;
  }
  DAT_00421878 = puVar1;
  return;
}



// Library Function - Single Match
//  __Deletegloballocale
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl __Deletegloballocale(uint *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0) {
    puVar1 = (undefined4 *)FUN_00401260(*param_1);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
  }
  return;
}



// Library Function - Single Match
//  _tidy_global
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl tidy_global(void)

{
  _Lockit local_8 [4];
  
  std::_Lockit::_Lockit(local_8,0);
  __Deletegloballocale(&DAT_0042187c);
  DAT_0042187c = 0;
  FUN_00407109((int *)local_8);
  return;
}



undefined4 FUN_00406c37(void)

{
  return DAT_0042187c;
}



// Library Function - Single Match
//  private: static void __cdecl std::locale::_Setgloballocale(void *)
// 
// Library: Visual Studio 2010 Release

void __cdecl std::locale::_Setgloballocale(void *param_1)

{
  if (DAT_004218a1 == '\0') {
    DAT_004218a1 = '\x01';
    _Atexit(tidy_global);
  }
  DAT_0042187c = param_1;
  return;
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3
// Library Function - Single Match
//  private: static void __cdecl std::locale::_Locimp::_Locimp_dtor(class std::locale::_Locimp *)
// 
// Library: Visual Studio 2010 Release

void __cdecl std::locale::_Locimp::_Locimp_dtor(_Locimp *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  _Lockit local_14 [12];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x406c73;
  _Lockit::_Lockit(local_14,0);
  local_8 = 0;
  iVar3 = *(int *)(param_1 + 0xc);
  while (iVar3 != 0) {
    iVar3 = iVar3 + -1;
    puVar1 = (uint *)(*(int *)(param_1 + 8) + iVar3 * 4);
    if (*puVar1 != 0) {
      puVar2 = (undefined4 *)FUN_00401260(*puVar1);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  _free(*(void **)(param_1 + 8));
  local_8 = 0xffffffff;
  FUN_00407109((int *)local_14);
  return;
}



// Library Function - Single Match
//  public: static void __cdecl std::_Locinfo::_Locinfo_dtor(class std::_Locinfo *)
// 
// Library: Visual Studio 2010 Release

void __cdecl std::_Locinfo::_Locinfo_dtor(_Locinfo *param_1)

{
  if (*(char **)(param_1 + 0x14) != (char *)0x0) {
    _setlocale(0,*(char **)(param_1 + 0x14));
  }
  return;
}



// Library Function - Single Match
//  public: class std::_Yarn<char> & __thiscall std::_Yarn<char>::operator=(char const *)
// 
// Library: Visual Studio 2010 Release

_Yarn<char> * __thiscall std::_Yarn<char>::operator=(_Yarn<char> *this,char *param_1)

{
  char cVar1;
  char *pcVar2;
  void *_Dst;
  
  pcVar2 = *(char **)this;
  if (pcVar2 != param_1) {
    if (pcVar2 != (char *)0x0) {
      _free(pcVar2);
    }
    *(undefined4 *)this = 0;
    if (param_1 != (char *)0x0) {
      cVar1 = *param_1;
      pcVar2 = param_1;
      while (cVar1 != '\0') {
        pcVar2 = pcVar2 + 1;
        cVar1 = *pcVar2;
      }
      _Dst = _malloc((size_t)(pcVar2 + (1 - (int)param_1)));
      *(void **)this = _Dst;
      if (_Dst != (void *)0x0) {
        FID_conflict__memcpy(_Dst,param_1,(size_t)(pcVar2 + (1 - (int)param_1)));
      }
    }
  }
  return this;
}



// Library Function - Single Match
//  public: static void __cdecl std::_Locinfo::_Locinfo_ctor(class std::_Locinfo *,char const *)
// 
// Library: Visual Studio 2010 Release

void __cdecl std::_Locinfo::_Locinfo_ctor(_Locinfo *param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = _setlocale(0,(char *)0x0);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  _Yarn<char>::operator=((_Yarn<char> *)(param_1 + 0x14),pcVar1);
  if (param_2 != (char *)0x0) {
    pcVar1 = _setlocale(0,param_2);
    if (pcVar1 != (char *)0x0) goto LAB_00406dc9;
  }
  pcVar1 = "*";
LAB_00406dc9:
  _Yarn<char>::operator=((_Yarn<char> *)(param_1 + 0x1c),pcVar1);
  return;
}



// Library Function - Single Match
//  private: __thiscall std::locale::_Locimp::_Locimp(bool)
// 
// Library: Visual Studio 2010 Release

_Locimp * __thiscall std::locale::_Locimp::_Locimp(_Locimp *this,bool param_1)

{
  this[0x14] = (_Locimp)param_1;
  *(undefined4 *)(this + 4) = 1;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (_Locimp)0x0;
  _Yarn<char>::operator=((_Yarn<char> *)(this + 0x18),"*");
  return this;
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3
// Library Function - Single Match
//  protected: virtual __thiscall std::locale::_Locimp::~_Locimp(void)
// 
// Library: Visual Studio 2010 Release

void __thiscall std::locale::_Locimp::~_Locimp(_Locimp *this)

{
  *(undefined ***)this = vftable;
  _Locimp_dtor(this);
  if (*(void **)(this + 0x18) != (void *)0x0) {
    _free(*(void **)(this + 0x18));
  }
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = facet::vftable;
  return;
}



// Library Function - Single Match
//  protected: virtual void * __thiscall std::locale::_Locimp::`scalar deleting destructor'(unsigned
// int)
// 
// Library: Visual Studio 2010 Release

void * __thiscall std::locale::_Locimp::_scalar_deleting_destructor_(_Locimp *this,uint param_1)

{
  ~_Locimp(this);
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(this);
  }
  return this;
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  private: static class std::locale::_Locimp * __cdecl std::locale::_Init(void)
// 
// Library: Visual Studio 2010 Release

_Locimp * __cdecl std::locale::_Init(void)

{
  _Locimp *p_Var1;
  _Locimp *p_Var2;
  _Lockit local_14 [12];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x406e84;
  p_Var2 = (_Locimp *)0x0;
  p_Var1 = DAT_0042187c;
  if (DAT_0042187c == (_Locimp *)0x0) {
    _Lockit::_Lockit(local_14,0);
    local_8 = 0;
    p_Var1 = DAT_0042187c;
    if (DAT_0042187c == (_Locimp *)0x0) {
      p_Var1 = (_Locimp *)operator_new(0x20);
      if (p_Var1 != (_Locimp *)0x0) {
        p_Var2 = (_Locimp *)_Locimp::_Locimp(p_Var1,false);
      }
      _Setgloballocale(p_Var2);
      *(undefined4 *)(p_Var2 + 0x10) = 0x3f;
      _Yarn<char>::operator=((_Yarn<char> *)(p_Var2 + 0x18),"C");
      DAT_00421880 = p_Var2;
      FUN_00401230((int)p_Var2);
      _DAT_00421898 = DAT_00421880;
      p_Var1 = p_Var2;
    }
    local_8 = 0xffffffff;
    FUN_00407109((int *)local_14);
  }
  return p_Var1;
}



void __fastcall FUN_00406f07(int *param_1)

{
  ios_base *piVar1;
  
  piVar1 = (ios_base *)(param_1 + 4);
  *(undefined ***)(piVar1 + *(int *)(*param_1 + 4) + -0x10) = std::basic_istream<>::vftable;
  *(undefined ***)piVar1 = std::ios_base::vftable;
  std::ios_base::_Ios_base_dtor(piVar1);
  return;
}



int * __thiscall FUN_00406f26(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + -0x10);
  FUN_00406f07(piVar1);
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(piVar1);
  }
  return piVar1;
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3
// Library Function - Multiple Matches With Same Base Name
//  public: __thiscall std::basic_istream<unsigned short,struct std::char_traits<unsigned short>
// >::basic_istream<unsigned short,struct std::char_traits<unsigned short> >(class
// std::basic_streambuf<unsigned short,struct std::char_traits<unsigned short> > *,bool)
//  public: __thiscall std::basic_istream<wchar_t,struct std::char_traits<wchar_t>
// >::basic_istream<wchar_t,struct std::char_traits<wchar_t> >(class
// std::basic_streambuf<wchar_t,struct std::char_traits<wchar_t> > *,bool)
// 
// Library: Visual Studio 2010 Release

int * __thiscall basic_istream<>(void *this,undefined4 param_1,char param_2,int param_3)

{
  if (param_3 != 0) {
    *(undefined ***)this = &PTR_0041a3bc;
    *(undefined ***)((int)this + 0x10) = std::basic_ios<>::vftable;
  }
                    // WARNING: Load size is inaccurate
  *(undefined ***)((int)this + *(int *)(*this + 4)) = std::basic_istream<>::vftable;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
                    // WARNING: Load size is inaccurate
  init((void *)(*(int *)(*this + 4) + (int)this),param_1,param_2);
  return (int *)this;
}



exception * __thiscall FUN_00406faf(void *this,exception *param_1)

{
  std::exception::exception((exception *)this,param_1);
  *(undefined ***)this = std::logic_error::vftable;
  return (exception *)this;
}



// Library Function - Single Match
//  void __cdecl std::_Xlength_error(char const *)
// 
// Library: Visual Studio 2010 Release

void __cdecl std::_Xlength_error(char *param_1)

{
  code *pcVar1;
  undefined **local_10 [3];
  
  exception::exception((exception *)local_10,&param_1);
  local_10[0] = length_error::vftable;
  __CxxThrowException_8(local_10,&DAT_0041dda4);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



exception * __thiscall FUN_00406ffc(void *this,exception *param_1)

{
  std::exception::exception((exception *)this,param_1);
  *(undefined ***)this = std::length_error::vftable;
  return (exception *)this;
}



void FUN_00407019(char *param_1)

{
  code *pcVar1;
  undefined **local_10 [3];
  
  std::exception::exception((exception *)local_10,&param_1);
  local_10[0] = std::out_of_range::vftable;
  __CxxThrowException_8(local_10,&DAT_0041dde0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



exception * __thiscall FUN_00407049(void *this,exception *param_1)

{
  std::exception::exception((exception *)this,param_1);
  *(undefined ***)this = std::out_of_range::vftable;
  return (exception *)this;
}



exception * __thiscall FUN_00407066(void *this,byte param_1)

{
  FUN_0040786a((exception *)this);
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(this);
  }
  return (exception *)this;
}



// Library Function - Single Match
//  public: __thiscall std::_Init_locks::_Init_locks(void)
// 
// Libraries: Visual Studio 2010 Release, Visual Studio 2012 Release

_Init_locks * __thiscall std::_Init_locks::_Init_locks(_Init_locks *this)

{
  LONG LVar1;
  _Rmtx *p_Var2;
  
  LVar1 = InterlockedIncrement((LONG *)&DAT_004202f0);
  if (LVar1 == 0) {
    p_Var2 = (_Rmtx *)&DAT_00421960;
    do {
      __Mtxinit(p_Var2);
      p_Var2 = p_Var2 + 1;
    } while ((int)p_Var2 < 0x4219c0);
  }
  return this;
}



// Library Function - Single Match
//  public: __thiscall std::_Lockit::_Lockit(int)
// 
// Library: Visual Studio 2010 Release

_Lockit * __thiscall std::_Lockit::_Lockit(_Lockit *this,int param_1)

{
  *(int *)this = param_1;
  if (param_1 < 4) {
    __Mtxlock((_Rmtx *)(&DAT_00421960 + param_1 * 0x18));
  }
  return this;
}



void __fastcall FUN_00407109(int *param_1)

{
  if (*param_1 < 4) {
    __Mtxunlock((_Rmtx *)(&DAT_00421960 + *param_1 * 0x18));
  }
  return;
}



bool thunk_FUN_0040b364(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return p_Var1->_ProcessingThrow != 0;
}



void FUN_00407125(uint param_1)

{
  operator_new(param_1);
  return;
}



// Library Function - Single Match
//  __Towlower
// 
// Library: Visual Studio 2010 Release

wchar_t __cdecl __Towlower(wchar_t param_1,_Ctypevec *param_2)

{
  int iVar1;
  uint local_8;
  
  local_8 = (uint)(ushort)param_1;
  if (param_1 != L'\xffff') {
    if (((LPCWSTR)param_2->_Page == (LPCWSTR)0x0) && ((ushort)param_1 < 0x100)) {
      if ((ushort)(param_1 + L'﾿') < 0x1a) {
        param_1 = param_1 + L' ';
      }
    }
    else {
      iVar1 = ___crtLCMapStringW((LPCWSTR)param_2->_Page,0x100,&param_1,1,(LPWSTR)&local_8,1);
      if (iVar1 != 0) {
        param_1 = (wchar_t)local_8;
      }
    }
  }
  return param_1;
}



// Library Function - Single Match
//  __Towupper
// 
// Library: Visual Studio 2010 Release

wchar_t __cdecl __Towupper(wchar_t param_1,_Ctypevec *param_2)

{
  int iVar1;
  uint local_8;
  
  local_8 = (uint)(ushort)param_1;
  if (param_1 != L'\xffff') {
    if (((LPCWSTR)param_2->_Page == (LPCWSTR)0x0) && ((ushort)param_1 < 0x100)) {
      if ((ushort)(param_1 + L'ﾟ') < 0x1a) {
        return param_1 + L'￠';
      }
    }
    else {
      iVar1 = ___crtLCMapStringW((LPCWSTR)param_2->_Page,0x200,&param_1,1,(LPWSTR)&local_8,1);
      if (iVar1 != 0) {
        param_1 = (wchar_t)local_8;
      }
    }
  }
  return param_1;
}



// Library Function - Single Match
//  __CreateLocForCP
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl __CreateLocForCP(uint param_1)

{
  char local_28;
  char local_27 [31];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  local_28 = '.';
  __ui64toa_s((ulonglong)param_1,local_27,0x1f,10);
  __create_locale(0,&local_28);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  __GetLocaleForCP
// 
// Library: Visual Studio 2010 Release

_locale_t __cdecl __GetLocaleForCP(uint param_1)

{
  undefined4 *Comperand;
  int iVar1;
  undefined4 *puVar2;
  int *_Memory;
  
  _Memory = (int *)0x0;
  do {
    Comperand = *(undefined4 **)(&DAT_004219c8 + (param_1 % 0x3e) * 4);
    for (puVar2 = Comperand; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
      if (puVar2[1] == param_1) {
        if (_Memory != (int *)0x0) {
          __free_locale((_locale_t)_Memory[2]);
          _free(_Memory);
        }
        return (_locale_t)puVar2[2];
      }
    }
    if (_Memory == (int *)0x0) {
      _Memory = (int *)__malloc_crt(0xc);
      if (_Memory == (int *)0x0) {
        return (_locale_t)0x0;
      }
      iVar1 = __CreateLocForCP(param_1);
      _Memory[2] = iVar1;
      if (iVar1 == 0) {
        _free(_Memory);
        return (_locale_t)0x0;
      }
      _Memory[1] = param_1;
    }
    *_Memory = (int)Comperand;
    puVar2 = (undefined4 *)
             InterlockedCompareExchange
                       ((LONG *)(&DAT_004219c8 + (param_1 % 0x3e) * 4),(LONG)_Memory,(LONG)Comperand
                       );
    if (puVar2 == Comperand) {
      return (_locale_t)_Memory[2];
    }
  } while( true );
}



void FUN_004072db(void)

{
  undefined4 *puVar1;
  undefined4 *_Memory;
  LONG *Target;
  
  Target = (LONG *)&DAT_004219c8;
  do {
    _Memory = (undefined4 *)InterlockedExchange(Target,0);
    while (_Memory != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*_Memory;
      __free_locale((_locale_t)_Memory[2]);
      _free(_Memory);
      _Memory = puVar1;
    }
    Target = Target + 1;
  } while ((int)Target < 0x421ac0);
  return;
}



// Library Function - Single Match
//  __Mbrtowc
// 
// Library: Visual Studio 2010 Release

int __cdecl
__Mbrtowc(wchar_t *param_1,char *param_2,size_t param_3,mbstate_t *param_4,_Cvtvec *param_5)

{
  ushort uVar1;
  uint *puVar2;
  uint CodePage;
  _locale_t plVar3;
  int iVar4;
  int *piVar5;
  ushort *puVar6;
  uint uVar7;
  
  if ((param_2 == (char *)0x0) || (param_3 == 0)) {
    return 0;
  }
  if (*param_2 == '\0') {
    if (param_1 == (wchar_t *)0x0) {
      return 0;
    }
    *param_1 = L'\0';
    return 0;
  }
  if (param_5 == (_Cvtvec *)0x0) {
    puVar2 = ____lc_handle_func();
    uVar7 = puVar2[2];
    CodePage = ____lc_codepage_func();
  }
  else {
    uVar7 = param_5->_Page;
    CodePage = param_5->_Mbcurmax;
  }
  if (uVar7 == 0) {
    if (param_1 != (wchar_t *)0x0) {
      *param_1 = (ushort)(byte)*param_2;
    }
    return 1;
  }
  plVar3 = __GetLocaleForCP(CodePage);
  if (*param_4 == 0) {
    if (plVar3 == (_locale_t)0x0) {
      puVar6 = ___pctype_func();
      uVar1 = puVar6[(byte)*param_2] & 0x8000;
    }
    else {
      uVar1 = plVar3->mbcinfo->mbctype[(byte)*param_2 + 5] & 4;
    }
    if (uVar1 == 0) {
      iVar4 = MultiByteToWideChar(CodePage,9,param_2,1,param_1,(uint)(param_1 != (wchar_t *)0x0));
      if (iVar4 != 0) {
        return 1;
      }
      goto LAB_004073e3;
    }
    uVar7 = ____mb_cur_max_l_func(plVar3);
    if (param_3 < uVar7) {
      *(char *)param_4 = *param_2;
      return -2;
    }
    iVar4 = ____mb_cur_max_l_func(plVar3);
    if (1 < iVar4) {
      uVar7 = (uint)(param_1 != (wchar_t *)0x0);
      iVar4 = ____mb_cur_max_l_func(plVar3);
      iVar4 = MultiByteToWideChar(CodePage,9,param_2,iVar4,param_1,uVar7);
      if (iVar4 != 0) goto LAB_004073d4;
    }
    if (param_2[1] != '\0') goto LAB_004073d4;
  }
  else {
    *(char *)((int)param_4 + 1) = *param_2;
    iVar4 = ____mb_cur_max_l_func(plVar3);
    if ((1 < iVar4) &&
       (iVar4 = MultiByteToWideChar(CodePage,9,(LPCSTR)param_4,2,param_1,
                                    (uint)(param_1 != (wchar_t *)0x0)), iVar4 != 0)) {
      *param_4 = 0;
LAB_004073d4:
      iVar4 = ____mb_cur_max_l_func(plVar3);
      return iVar4;
    }
  }
  *param_4 = 0;
LAB_004073e3:
  piVar5 = __errno();
  *piVar5 = 0x2a;
  return -1;
}



// Library Function - Single Match
//  __Getctype
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

_Ctypevec * __cdecl __Getctype(_Ctypevec *__return_storage_ptr__)

{
  uint *puVar1;
  short *psVar2;
  void *pvVar3;
  ushort *puVar4;
  size_t _Size;
  
  puVar1 = ____lc_handle_func();
  __return_storage_ptr__->_Page = puVar1[1];
  psVar2 = (short *)____lc_codepage_func();
  __return_storage_ptr__->_Table = psVar2;
  pvVar3 = __calloc_crt(0x100,2);
  __return_storage_ptr__->_Delfl = (int)pvVar3;
  if (pvVar3 == (void *)0x0) {
    puVar4 = ___pctype_func();
    __return_storage_ptr__->_LocaleName = (wchar_t *)0x0;
    __return_storage_ptr__->_Delfl = (int)puVar4;
  }
  else {
    _Size = 0x200;
    puVar4 = ___pctype_func();
    FID_conflict__memcpy((void *)__return_storage_ptr__->_Delfl,puVar4,_Size);
    __return_storage_ptr__->_LocaleName = (wchar_t *)0x1;
  }
  return __return_storage_ptr__;
}



// Library Function - Single Match
//  __Getwctype
// 
// Libraries: Visual Studio 2010 Release, Visual Studio 2012 Release

short __cdecl __Getwctype(wchar_t param_1,_Ctypevec *param_2)

{
  BOOL BVar1;
  ushort local_8 [2];
  
  BVar1 = GetStringTypeW(1,&param_1,1,local_8);
  return -(ushort)(BVar1 != 0) & local_8[0];
}



// Library Function - Single Match
//  __Getwctypes
// 
// Library: Visual Studio 2010 Release

wchar_t * __cdecl __Getwctypes(wchar_t *param_1,wchar_t *param_2,short *param_3,_Ctypevec *param_4)

{
  GetStringTypeW(1,param_1,(int)param_2 - (int)param_1 >> 1,(LPWORD)param_3);
  return param_2;
}



// Library Function - Single Match
//  private: void __thiscall std::ios_base::_Callfns(enum std::ios_base::event)
// 
// Library: Visual Studio 2010 Release

void __thiscall std::ios_base::_Callfns(ios_base *this,event param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 0x2c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    (*(code *)puVar1[2])(param_1,this,puVar1[1]);
  }
  return;
}



// Library Function - Single Match
//  private: void __thiscall std::ios_base::_Tidy(void)
// 
// Library: Visual Studio 2010 Release

void __thiscall std::ios_base::_Tidy(ios_base *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  _Callfns(this,0);
  puVar2 = *(undefined4 **)(this + 0x28);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00407d9e(puVar2);
    puVar2 = puVar1;
  }
  *(undefined4 *)(this + 0x28) = 0;
  puVar2 = *(undefined4 **)(this + 0x2c);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00407d9e(puVar2);
    puVar2 = puVar1;
  }
  *(undefined4 *)(this + 0x2c) = 0;
  return;
}



// Library Function - Single Match
//  public: static void __cdecl std::ios_base::_Addstd(class std::ios_base *)
// 
// Library: Visual Studio 2010 Release

void __cdecl std::ios_base::_Addstd(ios_base *param_1)

{
  ios_base *piVar1;
  int iVar2;
  _Lockit local_8 [4];
  
  _Lockit::_Lockit(local_8,2);
  *(undefined4 *)(param_1 + 8) = 1;
  do {
    piVar1 = *(ios_base **)(*(int *)(param_1 + 8) * 4 + 0x421ac4);
    if ((piVar1 == (ios_base *)0x0) || (piVar1 == param_1)) break;
    iVar2 = *(int *)(param_1 + 8);
    *(uint *)(param_1 + 8) = iVar2 + 1U;
  } while (iVar2 + 1U < 8);
  *(ios_base **)(*(int *)(param_1 + 8) * 4 + 0x421ac4) = param_1;
  (&DAT_00421aec)[*(int *)(param_1 + 8)] = (&DAT_00421aec)[*(int *)(param_1 + 8)] + '\x01';
  FUN_00407109((int *)local_8);
  return;
}



// Library Function - Single Match
//  private: static void __cdecl std::ios_base::_Ios_base_dtor(class std::ios_base *)
// 
// Library: Visual Studio 2010 Release

void __cdecl std::ios_base::_Ios_base_dtor(ios_base *param_1)

{
  char *pcVar1;
  uint *puVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    pcVar1 = &DAT_00421aec + *(int *)(param_1 + 8);
    *pcVar1 = *pcVar1 + -1;
    if ('\0' < *pcVar1) {
      return;
    }
  }
  _Tidy(param_1);
  puVar2 = *(uint **)(param_1 + 0x30);
  if (puVar2 != (uint *)0x0) {
    FUN_004012b0(puVar2);
    FUN_00407d9e(puVar2);
  }
  return;
}



// Library Function - Single Match
//  void __cdecl _Atexit(void (__cdecl*)(void))
// 
// Library: Visual Studio 2010 Release

void __cdecl _Atexit(_func_void *param_1)

{
  PVOID pvVar1;
  
  if (DAT_004202f8 == 0) {
                    // WARNING: Subroutine does not return
    _abort();
  }
  DAT_004202f8 = DAT_004202f8 + -1;
  pvVar1 = EncodePointer(param_1);
  *(PVOID *)(DAT_004202f8 * 4 + 0x421b18) = pvVar1;
  return;
}



// Library Function - Single Match
//  public: __thiscall std::_Mutex::_Mutex(void)
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

_Mutex * __thiscall std::_Mutex::_Mutex(_Mutex *this)

{
  _Rmtx *p_Var1;
  
  p_Var1 = (_Rmtx *)operator_new(0x18);
  *(_Rmtx **)this = p_Var1;
  __Mtxinit(p_Var1);
  return this;
}



// Library Function - Single Match
//  public: __thiscall std::_Mutex::~_Mutex(void)
// 
// Library: Visual Studio 2010 Release

void __thiscall std::_Mutex::~_Mutex(_Mutex *this)

{
  FUN_004076f4(*(LPCRITICAL_SECTION *)this);
  FUN_00407d9e(*(void **)this);
  return;
}



void __fastcall FUN_004076d2(undefined4 *param_1)

{
  __Mtxlock((_Rmtx *)*param_1);
  return;
}



void __fastcall FUN_004076db(undefined4 *param_1)

{
  __Mtxunlock((_Rmtx *)*param_1);
  return;
}



// Library Function - Single Match
//  __Mtxinit
// 
// Libraries: Visual Studio 2010 Release, Visual Studio 2012 Release

void __cdecl __Mtxinit(_Rmtx *param_1)

{
  InitializeCriticalSection(param_1);
  return;
}



void __cdecl FUN_004076f4(LPCRITICAL_SECTION param_1)

{
  DeleteCriticalSection(param_1);
  return;
}



// Library Function - Single Match
//  __Mtxlock
// 
// Library: Visual Studio 2010 Release

void __cdecl __Mtxlock(_Rmtx *param_1)

{
  EnterCriticalSection(param_1);
  return;
}



// Library Function - Single Match
//  __Mtxunlock
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl __Mtxunlock(_Rmtx *param_1)

{
  LeaveCriticalSection(param_1);
  return;
}



// Library Function - Single Match
//  @__security_check_cookie@4
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release
// __fastcall __security_check_cookie,4

void __fastcall __security_check_cookie(int param_1)

{
  if (param_1 == DAT_00420550) {
    return;
  }
                    // WARNING: Subroutine does not return
  ___report_gsfailure();
}



// Library Function - Single Match
//  _memmove_s
// 
// Library: Visual Studio 2010 Release

errno_t __cdecl _memmove_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  int *piVar1;
  errno_t eVar2;
  
  if (_MaxCount == 0) {
LAB_00407781:
    eVar2 = 0;
  }
  else {
    if ((_Dst == (void *)0x0) || (_Src == (void *)0x0)) {
      piVar1 = __errno();
      eVar2 = 0x16;
      *piVar1 = 0x16;
    }
    else {
      if (_MaxCount <= _DstSize) {
        FID_conflict__memcpy(_Dst,_Src,_MaxCount);
        goto LAB_00407781;
      }
      piVar1 = __errno();
      eVar2 = 0x22;
      *piVar1 = 0x22;
    }
    FUN_0040c730();
  }
  return eVar2;
}



// Library Function - Single Match
//  public: __thiscall std::exception::exception(char const * const &,int)
// 
// Library: Visual Studio 2010 Release

void __thiscall std::exception::exception(exception *this,char **param_1,int param_2)

{
  *(undefined ***)this = vftable;
  *(char **)(this + 4) = *param_1;
  this[8] = (exception)0x0;
  return;
}



char * __fastcall FUN_004077a3(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 4);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "Unknown exception";
  }
  return pcVar1;
}



// Library Function - Single Match
//  private: void __thiscall std::exception::_Copy_str(char const *)
// 
// Library: Visual Studio 2010 Release

void __thiscall std::exception::_Copy_str(exception *this,char *param_1)

{
  size_t sVar1;
  char *_Dst;
  
  if (param_1 != (char *)0x0) {
    sVar1 = _strlen(param_1);
    _Dst = (char *)_malloc(sVar1 + 1);
    *(char **)(this + 4) = _Dst;
    if (_Dst != (char *)0x0) {
      _strcpy_s(_Dst,sVar1 + 1,param_1);
      this[8] = (exception)0x1;
    }
  }
  return;
}



// Library Function - Single Match
//  private: void __thiscall std::exception::_Tidy(void)
// 
// Library: Visual Studio 2010 Release

void __thiscall std::exception::_Tidy(exception *this)

{
  if (this[8] != (exception)0x0) {
    _free(*(void **)(this + 4));
  }
  *(undefined4 *)(this + 4) = 0;
  this[8] = (exception)0x0;
  return;
}



// Library Function - Single Match
//  public: __thiscall std::exception::exception(char const * const &)
// 
// Library: Visual Studio 2010 Release

exception * __thiscall std::exception::exception(exception *this,char **param_1)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = vftable;
  this[8] = (exception)0x0;
  _Copy_str(this,*param_1);
  return this;
}



// Library Function - Single Match
//  public: class std::exception & __thiscall std::exception::operator=(class std::exception const
// &)
// 
// Library: Visual Studio 2010 Release

exception * __thiscall std::exception::operator=(exception *this,exception *param_1)

{
  if (this != param_1) {
    _Tidy(this);
    if (param_1[8] == (exception)0x0) {
      *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
    }
    else {
      _Copy_str(this,*(char **)(param_1 + 4));
    }
  }
  return this;
}



void __fastcall FUN_0040786a(exception *param_1)

{
  *(undefined ***)param_1 = std::exception::vftable;
  std::exception::_Tidy(param_1);
  return;
}



// Library Function - Single Match
//  public: __thiscall std::bad_cast::bad_cast(char const *)
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

bad_cast * __thiscall std::bad_cast::bad_cast(bad_cast *this,char *param_1)

{
  exception::exception((exception *)this,&param_1);
  *(undefined ***)this = vftable;
  return this;
}



exception * __thiscall FUN_00407893(void *this,byte param_1)

{
  *(undefined ***)this = std::exception::vftable;
  std::exception::_Tidy((exception *)this);
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(this);
  }
  return (exception *)this;
}



// Library Function - Single Match
//  public: __thiscall std::exception::exception(class std::exception const &)
// 
// Library: Visual Studio 2010 Release

exception * __thiscall std::exception::exception(exception *this,exception *param_1)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = vftable;
  this[8] = (exception)0x0;
  operator=(this,param_1);
  return this;
}



exception * __thiscall FUN_004078df(void *this,exception *param_1)

{
  std::exception::exception((exception *)this,param_1);
  *(undefined ***)this = std::bad_cast::vftable;
  return (exception *)this;
}



// Library Function - Single Match
//  _sprintf_s
// 
// Library: Visual Studio 2010 Release

int __cdecl _sprintf_s(char *_DstBuf,size_t _SizeInBytes,char *_Format,...)

{
  int iVar1;
  
  iVar1 = __vsprintf_s_l(_DstBuf,_SizeInBytes,_Format,(_locale_t)0x0,&stack0x00000010);
  return iVar1;
}



// Library Function - Multiple Matches With Different Base Names
//  _memcpy
//  _memmove
// 
// Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if ((_Src < _Dst) && (_Dst < (void *)(_Size + (int)_Src))) {
    puVar1 = (undefined4 *)((_Size - 4) + (int)_Src);
    puVar4 = (undefined4 *)((_Size - 4) + (int)_Dst);
    if (((uint)puVar4 & 3) == 0) {
      uVar2 = _Size >> 2;
      uVar3 = _Size & 3;
      if (7 < uVar2) {
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar4 = *puVar1;
          puVar1 = puVar1 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar3) {
        case 0:
          return _Dst;
        case 2:
          goto switchD_00407aff_caseD_2;
        case 3:
          goto switchD_00407aff_caseD_3;
        }
        goto switchD_00407aff_caseD_1;
      }
    }
    else {
      switch(_Size) {
      case 0:
        goto switchD_00407aff_caseD_0;
      case 1:
        goto switchD_00407aff_caseD_1;
      case 2:
        goto switchD_00407aff_caseD_2;
      case 3:
        goto switchD_00407aff_caseD_3;
      default:
        uVar2 = _Size - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar3 = uVar2 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar1 + 3);
          puVar1 = (undefined4 *)((int)puVar1 + -1);
          uVar2 = uVar2 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar4 = *puVar1;
              puVar1 = puVar1 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar3) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_00407aff_caseD_2;
            case 3:
              goto switchD_00407aff_caseD_3;
            }
            goto switchD_00407aff_caseD_1;
          }
          break;
        case 2:
          uVar3 = uVar2 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar1 + 3);
          uVar2 = uVar2 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar1 + 2);
          puVar1 = (undefined4 *)((int)puVar1 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar4 = *puVar1;
              puVar1 = puVar1 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar3) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_00407aff_caseD_2;
            case 3:
              goto switchD_00407aff_caseD_3;
            }
            goto switchD_00407aff_caseD_1;
          }
          break;
        case 3:
          uVar3 = uVar2 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar1 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar1 + 2);
          uVar2 = uVar2 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar1 + 1);
          puVar1 = (undefined4 *)((int)puVar1 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar4 = *puVar1;
              puVar1 = puVar1 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar3) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_00407aff_caseD_2;
            case 3:
              goto switchD_00407aff_caseD_3;
            }
            goto switchD_00407aff_caseD_1;
          }
        }
      }
    }
    switch(uVar2) {
    case 7:
      puVar4[7 - uVar2] = puVar1[7 - uVar2];
    case 6:
      puVar4[6 - uVar2] = puVar1[6 - uVar2];
    case 5:
      puVar4[5 - uVar2] = puVar1[5 - uVar2];
    case 4:
      puVar4[4 - uVar2] = puVar1[4 - uVar2];
    case 3:
      puVar4[3 - uVar2] = puVar1[3 - uVar2];
    case 2:
      puVar4[2 - uVar2] = puVar1[2 - uVar2];
    case 1:
      puVar4[1 - uVar2] = puVar1[1 - uVar2];
      puVar1 = puVar1 + -uVar2;
      puVar4 = puVar4 + -uVar2;
    }
    switch(uVar3) {
    case 1:
switchD_00407aff_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar1 + 3);
      return _Dst;
    case 2:
switchD_00407aff_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar1 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar1 + 2);
      return _Dst;
    case 3:
switchD_00407aff_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar1 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar1 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar1 + 1);
      return _Dst;
    }
switchD_00407aff_caseD_0:
    return _Dst;
  }
  if (((0x7f < _Size) && (DAT_00422a54 != 0)) && (((uint)_Dst & 0xf) == ((uint)_Src & 0xf))) {
    puVar1 = FUN_0040ca44(_Size);
    return puVar1;
  }
  puVar1 = (undefined4 *)_Dst;
  if (((uint)_Dst & 3) == 0) {
    uVar2 = _Size >> 2;
    uVar3 = _Size & 3;
    if (7 < uVar2) {
                    // WARNING: Load size is inaccurate
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar1 = *_Src;
        _Src = (undefined4 *)((int)_Src + 4);
        puVar1 = puVar1 + 1;
      }
      switch(uVar3) {
      case 0:
        return _Dst;
      case 2:
        goto switchD_00407979_caseD_2;
      case 3:
        goto switchD_00407979_caseD_3;
      }
      goto switchD_00407979_caseD_1;
    }
  }
  else {
    switch(_Size) {
    case 0:
      goto switchD_00407979_caseD_0;
    case 1:
      goto switchD_00407979_caseD_1;
    case 2:
      goto switchD_00407979_caseD_2;
    case 3:
      goto switchD_00407979_caseD_3;
    default:
      uVar2 = (_Size - 4) + ((uint)_Dst & 3);
      switch((uint)_Dst & 3) {
      case 1:
        uVar3 = uVar2 & 3;
                    // WARNING: Load size is inaccurate
        *(undefined1 *)_Dst = *_Src;
        *(undefined1 *)((int)_Dst + 1) = *(undefined1 *)((int)_Src + 1);
        uVar2 = uVar2 >> 2;
        *(undefined1 *)((int)_Dst + 2) = *(undefined1 *)((int)_Src + 2);
        _Src = (void *)((int)_Src + 3);
        puVar1 = (undefined4 *)((int)_Dst + 3);
        if (7 < uVar2) {
                    // WARNING: Load size is inaccurate
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar1 = *_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar1 = puVar1 + 1;
          }
          switch(uVar3) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_00407979_caseD_2;
          case 3:
            goto switchD_00407979_caseD_3;
          }
          goto switchD_00407979_caseD_1;
        }
        break;
      case 2:
        uVar3 = uVar2 & 3;
                    // WARNING: Load size is inaccurate
        *(undefined1 *)_Dst = *_Src;
        uVar2 = uVar2 >> 2;
        *(undefined1 *)((int)_Dst + 1) = *(undefined1 *)((int)_Src + 1);
        _Src = (void *)((int)_Src + 2);
        puVar1 = (undefined4 *)((int)_Dst + 2);
        if (7 < uVar2) {
                    // WARNING: Load size is inaccurate
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar1 = *_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar1 = puVar1 + 1;
          }
          switch(uVar3) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_00407979_caseD_2;
          case 3:
            goto switchD_00407979_caseD_3;
          }
          goto switchD_00407979_caseD_1;
        }
        break;
      case 3:
        uVar3 = uVar2 & 3;
                    // WARNING: Load size is inaccurate
        *(undefined1 *)_Dst = *_Src;
        _Src = (void *)((int)_Src + 1);
        uVar2 = uVar2 >> 2;
        puVar1 = (undefined4 *)((int)_Dst + 1);
        if (7 < uVar2) {
                    // WARNING: Load size is inaccurate
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar1 = *_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar1 = puVar1 + 1;
          }
          switch(uVar3) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_00407979_caseD_2;
          case 3:
            goto switchD_00407979_caseD_3;
          }
          goto switchD_00407979_caseD_1;
        }
      }
    }
  }
  switch(uVar2) {
  case 7:
    puVar1[uVar2 - 7] = *(undefined4 *)((int)_Src + (uVar2 - 7) * 4);
  case 6:
    puVar1[uVar2 - 6] = *(undefined4 *)((int)_Src + (uVar2 - 6) * 4);
  case 5:
    puVar1[uVar2 - 5] = *(undefined4 *)((int)_Src + (uVar2 - 5) * 4);
  case 4:
    puVar1[uVar2 - 4] = *(undefined4 *)((int)_Src + (uVar2 - 4) * 4);
  case 3:
    puVar1[uVar2 - 3] = *(undefined4 *)((int)_Src + (uVar2 - 3) * 4);
  case 2:
    puVar1[uVar2 - 2] = *(undefined4 *)((int)_Src + (uVar2 - 2) * 4);
  case 1:
    puVar1[uVar2 - 1] = *(undefined4 *)((int)_Src + (uVar2 - 1) * 4);
    _Src = (void *)((int)_Src + uVar2 * 4);
    puVar1 = puVar1 + uVar2;
  }
  switch(uVar3) {
  case 1:
switchD_00407979_caseD_1:
                    // WARNING: Load size is inaccurate
    *(undefined1 *)puVar1 = *_Src;
    return _Dst;
  case 2:
switchD_00407979_caseD_2:
                    // WARNING: Load size is inaccurate
    *(undefined1 *)puVar1 = *_Src;
    *(undefined1 *)((int)puVar1 + 1) = *(undefined1 *)((int)_Src + 1);
    return _Dst;
  case 3:
switchD_00407979_caseD_3:
                    // WARNING: Load size is inaccurate
    *(undefined1 *)puVar1 = *_Src;
    *(undefined1 *)((int)puVar1 + 1) = *(undefined1 *)((int)_Src + 1);
    *(undefined1 *)((int)puVar1 + 2) = *(undefined1 *)((int)_Src + 2);
    return _Dst;
  }
switchD_00407979_caseD_0:
  return _Dst;
}



// Library Function - Single Match
//  _free
// 
// Library: Visual Studio 2010 Release

void __cdecl _free(void *_Memory)

{
  BOOL BVar1;
  int *piVar2;
  DWORD DVar3;
  int iVar4;
  
  if (_Memory != (void *)0x0) {
    BVar1 = HeapFree(DAT_00421ea0,0,_Memory);
    if (BVar1 == 0) {
      piVar2 = __errno();
      DVar3 = GetLastError();
      iVar4 = __get_errno_from_oserr(DVar3);
      *piVar2 = iVar4;
    }
  }
  return;
}



// Library Function - Single Match
//  _memchr
// 
// Library: Visual Studio

void * __cdecl _memchr(void *_Buf,int _Val,size_t _MaxCount)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char cVar4;
  uint uVar5;
  bool bVar6;
  
  if (_MaxCount != 0) {
    uVar5 = _Val & 0xff;
    uVar2 = (uint)_Buf & 3;
    while (uVar2 != 0) {
                    // WARNING: Load size is inaccurate
      uVar2 = *_Buf;
      _Buf = (void *)((int)_Buf + 1);
      if ((char)uVar2 == (char)_Val) goto LAB_00407d56;
      _MaxCount = _MaxCount - 1;
      if (_MaxCount == 0) {
        return (void *)0x0;
      }
      uVar2 = (uint)_Buf & 3;
    }
    uVar2 = _MaxCount - 4;
    if (3 < _MaxCount) {
      uVar5 = uVar5 * 0x1010101;
      puVar3 = (uint *)_Buf;
      do {
        _Buf = puVar3 + 1;
        if (((*puVar3 ^ uVar5 ^ 0xffffffff ^ (*puVar3 ^ uVar5) + 0x7efefeff) & 0x81010100) != 0) {
          uVar1 = *puVar3;
          cVar4 = (char)uVar5;
          if ((char)uVar1 == cVar4) {
            return puVar3;
          }
          if ((char)(uVar1 >> 8) == cVar4) {
            return (char *)((int)puVar3 + 1);
          }
          if ((char)(uVar1 >> 0x10) == cVar4) {
            return (char *)((int)puVar3 + 2);
          }
          if ((char)(uVar1 >> 0x18) == cVar4) goto LAB_00407d56;
        }
        bVar6 = 3 < uVar2;
        uVar2 = uVar2 - 4;
        puVar3 = (uint *)_Buf;
      } while (bVar6);
    }
    for (_MaxCount = uVar2 + 4; (void *)_MaxCount != (void *)0x0; _MaxCount = _MaxCount + -1) {
                    // WARNING: Load size is inaccurate
      uVar2 = *_Buf;
      _Buf = (void *)((int)_Buf + 1);
      if ((char)uVar2 == (char)uVar5) {
LAB_00407d56:
        return (char *)((int)_Buf + -1);
      }
    }
  }
  return (void *)_MaxCount;
}



// Library Function - Single Match
//  _localeconv
// 
// Library: Visual Studio 2010 Release

lconv * __cdecl _localeconv(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if ((p_Var1->ptlocinfo != (pthreadlocinfo)PTR_DAT_00420a58) &&
     ((p_Var1->_ownlocale & DAT_00420810) == 0)) {
    ___updatetlocinfo();
  }
  return (lconv *)PTR_PTR_004203b8;
}



void FUN_00407d93(void *param_1)

{
  FUN_00407d9e(param_1);
  return;
}



void __cdecl FUN_00407d9e(void *param_1)

{
  _free(param_1);
  return;
}



// Library Function - Single Match
//  _strcspn
// 
// Library: Visual Studio 2010 Release

size_t __cdecl _strcspn(char *_Str,char *_Control)

{
  byte bVar1;
  size_t sVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = (char *)((byte *)_Control + 1);
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  sVar2 = 0xffffffff;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = *_Str;
    if (bVar1 == 0) {
      return sVar2;
    }
    _Str = (char *)((byte *)_Str + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return sVar2;
}



// Library Function - Single Match
//  public: virtual __thiscall type_info::~type_info(void)
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = vftable;
  _Type_info_dtor(this);
  return;
}



// Library Function - Single Match
//  public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release

void * __thiscall type_info::_scalar_deleting_destructor_(type_info *this,uint param_1)

{
  ~type_info(this);
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(this);
  }
  return this;
}



// Library Function - Single Match
//  public: bool __thiscall type_info::operator==(class type_info const &)const 
// 
// Library: Visual Studio 2010 Release

bool __thiscall type_info::operator==(type_info *this,type_info *param_1)

{
  int iVar1;
  
  iVar1 = _strcmp((char *)(param_1 + 9),(char *)(this + 9));
  return (bool)('\x01' - (iVar1 != 0));
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  void * __cdecl operator new(unsigned int)
// 
// Library: Visual Studio 2010 Release

void * __cdecl operator_new(uint param_1)

{
  code *pcVar1;
  int iVar2;
  void *pvVar3;
  undefined **local_14 [3];
  char *local_8;
  
  do {
    pvVar3 = _malloc(param_1);
    if (pvVar3 != (void *)0x0) {
      return pvVar3;
    }
    iVar2 = __callnewh(param_1);
  } while (iVar2 != 0);
  if ((_DAT_00421b58 & 1) == 0) {
    _DAT_00421b58 = _DAT_00421b58 | 1;
    local_8 = "bad allocation";
    std::exception::exception((exception *)&DAT_00421b4c,&local_8,1);
    _DAT_00421b4c = std::bad_alloc::vftable;
    _atexit((_func_4879 *)&LAB_00419d81);
  }
  std::exception::exception((exception *)local_14,(exception *)&DAT_00421b4c);
  local_14[0] = std::bad_alloc::vftable;
  __CxxThrowException_8(local_14,&DAT_0041e504);
  pcVar1 = (code *)swi(3);
  pvVar3 = (void *)(*pcVar1)();
  return pvVar3;
}



// Library Function - Single Match
//  _fast_error_exit
// 
// Library: Visual Studio 2010 Release

void __cdecl fast_error_exit(int param_1)

{
  if (DAT_00421b64 != 2) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  ___crtExitProcess(0xff);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Removing unreachable block (ram,0x00407f1f)
// WARNING: Removing unreachable block (ram,0x0040800c)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___tmainCRTStartup
// 
// Library: Visual Studio 2010 Release

int ___tmainCRTStartup(void)

{
  int iVar1;
  
  if (DAT_00423a68 == 0) {
    HeapSetInformation((HANDLE)0x0,HeapEnableTerminationOnCorruption,(PVOID)0x0,0);
  }
  iVar1 = __heap_init();
  if (iVar1 == 0) {
    fast_error_exit(0x1c);
  }
  iVar1 = __mtinit();
  if (iVar1 == 0) {
    fast_error_exit(0x10);
  }
  __RTC_Initialize();
  iVar1 = __ioinit();
  if (iVar1 < 0) {
    __amsg_exit(0x1b);
  }
  DAT_00423a64 = GetCommandLineW();
  DAT_00421b60 = ___crtGetEnvironmentStringsW();
  iVar1 = __wsetargv();
  if (iVar1 < 0) {
    __amsg_exit(8);
  }
  iVar1 = __wsetenvp();
  if (iVar1 < 0) {
    __amsg_exit(9);
  }
  iVar1 = __cinit(1);
  if (iVar1 != 0) {
    __amsg_exit(iVar1);
  }
  _DAT_00421edc = DAT_00421ed8;
  iVar1 = FUN_00401a20(DAT_00421ec4,DAT_00421ecc);
                    // WARNING: Subroutine does not return
  _exit(iVar1);
}



void entry(void)

{
  ___security_init_cookie();
  ___tmainCRTStartup();
  return;
}



// Library Function - Single Match
//  __get_errno_from_oserr
// 
// Library: Visual Studio 2010 Release

int __cdecl __get_errno_from_oserr(ulong param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_004203e0)[uVar1 * 2]) {
      return *(int *)(uVar1 * 8 + 0x4203e4);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2d);
  if (param_1 - 0x13 < 0x12) {
    return 0xd;
  }
  return (-(uint)(0xe < param_1 - 0xbc) & 0xe) + 8;
}



// Library Function - Single Match
//  __errno
// 
// Library: Visual Studio 2010 Release

int * __cdecl __errno(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd_noexit();
  if (p_Var1 == (_ptiddata)0x0) {
    return (int *)&DAT_00420548;
  }
  return &p_Var1->_terrno;
}



// Library Function - Single Match
//  ___doserrno
// 
// Library: Visual Studio 2010 Release

ulong * __cdecl ___doserrno(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd_noexit();
  if (p_Var1 == (_ptiddata)0x0) {
    return (ulong *)&DAT_0042054c;
  }
  return &p_Var1->_tdoserrno;
}



// Library Function - Single Match
//  __dosmaperr
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = ___doserrno();
  *puVar1 = param_1;
  iVar2 = __get_errno_from_oserr(param_1);
  piVar3 = __errno();
  *piVar3 = iVar2;
  return;
}



// Library Function - Single Match
//  ___init_ctype
// 
// Library: Visual Studio 2010 Release

int __cdecl ___init_ctype(threadlocinfo *_LocInfo)

{
  BYTE *pBVar1;
  byte bVar2;
  void *_Dst;
  int iVar3;
  BOOL BVar4;
  BYTE *pBVar5;
  LONG LVar6;
  BYTE *pBVar7;
  BYTE *pBVar8;
  uint uVar9;
  localeinfo_struct local_50;
  wchar_t *local_48;
  LPWORD local_44;
  byte *local_40;
  int *local_3c;
  BYTE *local_38;
  wchar_t *local_34;
  undefined4 *local_30;
  void *local_2c;
  LPCSTR local_28;
  void *local_24;
  BYTE *local_20;
  _cpinfo local_1c;
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  local_30 = (undefined4 *)0x0;
  local_20 = (BYTE *)0x0;
  local_24 = (void *)0x0;
  local_2c = (void *)0x0;
  local_28 = (LPCSTR)0x0;
  local_50.locinfo = _LocInfo;
  local_50.mbcinfo = (pthreadmbcinfo)0x0;
  if (_LocInfo->lc_category[0].wlocale == (wchar_t *)0x0) {
    if ((LONG *)_LocInfo[1].lc_collate_cp != (LONG *)0x0) {
      InterlockedDecrement((LONG *)_LocInfo[1].lc_collate_cp);
    }
    _LocInfo[1].lc_collate_cp = 0;
    _LocInfo[1].lc_time_cp = 0;
    _LocInfo[1].lc_category[0].locale = " ";
    _LocInfo[1].lc_category[0].wlocale = (wchar_t *)&DAT_0041ab60;
    _LocInfo[1].lc_category[0].refcount = (int *)&DAT_0041ace0;
    _LocInfo->locale_name[3] = (wchar_t *)0x1;
    goto LAB_0040847e;
  }
  if ((_LocInfo->lc_codepage == 0) &&
     (iVar3 = ___getlocaleinfo(&local_50,0,
                               (LPCWSTR)(uint)*(ushort *)&_LocInfo->lc_category[2].locale,0x1004,
                               &_LocInfo->lc_codepage), iVar3 != 0)) {
LAB_0040840f:
    _free(local_30);
    _free(local_20);
    _free(local_24);
    _free(local_2c);
  }
  else {
    local_30 = (undefined4 *)__malloc_crt(4);
    local_20 = (BYTE *)__calloc_crt(0x180,2);
    local_24 = __calloc_crt(0x180,1);
    local_2c = __calloc_crt(0x180,1);
    local_28 = (LPCSTR)__calloc_crt(0x101,1);
    if ((local_30 == (undefined4 *)0x0) ||
       ((((local_20 == (BYTE *)0x0 || (local_28 == (LPCSTR)0x0)) || (local_24 == (void *)0x0)) ||
        (local_2c == (void *)0x0)))) goto LAB_0040840f;
    *local_30 = 0;
    iVar3 = 0;
    do {
      local_28[iVar3] = (CHAR)iVar3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x100);
    BVar4 = GetCPInfo(_LocInfo->lc_codepage,&local_1c);
    if ((BVar4 == 0) || (5 < local_1c.MaxCharSize)) goto LAB_0040840f;
    local_34 = (wchar_t *)(local_1c.MaxCharSize & 0xffff);
    if (((wchar_t *)0x1 < local_34) && (local_1c.LeadByte[0] != '\0')) {
      pBVar5 = local_1c.LeadByte + 1;
      do {
        bVar2 = *pBVar5;
        if (bVar2 == 0) break;
        for (uVar9 = (uint)pBVar5[-1]; (int)uVar9 <= (int)(uint)bVar2; uVar9 = uVar9 + 1) {
          local_28[uVar9] = ' ';
          bVar2 = *pBVar5;
        }
        pBVar7 = pBVar5 + 1;
        pBVar5 = pBVar5 + 2;
      } while (*pBVar7 != 0);
    }
    local_44 = (LPWORD)(local_20 + 0x100);
    BVar4 = ___crtGetStringTypeA((_locale_t)0x0,1,local_28,0x100,local_44,_LocInfo->lc_codepage,0);
    if (((BVar4 == 0) ||
        (iVar3 = ___crtLCMapStringA((_locale_t)0x0,_LocInfo->lc_category[0].wlocale,0x100,
                                    local_28 + 1,0xff,(LPSTR)((int)local_24 + 0x81),0xff,
                                    _LocInfo->lc_codepage,0), iVar3 == 0)) ||
       (iVar3 = ___crtLCMapStringA((_locale_t)0x0,_LocInfo->lc_category[0].wlocale,0x200,
                                   local_28 + 1,0xff,(LPSTR)((int)local_2c + 0x81),0xff,
                                   _LocInfo->lc_codepage,0), pBVar5 = local_20, _Dst = local_24,
       iVar3 == 0)) goto LAB_0040840f;
    local_40 = local_20 + 0xfe;
    local_40[0] = 0;
    local_40[1] = 0;
    local_48 = (wchar_t *)((int)local_24 + 0x80);
    *(undefined1 *)((int)local_24 + 0x7f) = 0;
    *(undefined1 *)((int)local_2c + 0x7f) = 0;
    *(undefined1 *)local_48 = 0;
    local_3c = (int *)((int)local_2c + 0x80);
    *(undefined1 *)local_3c = 0;
    pBVar7 = local_20;
    if ((1 < (int)local_34) && (local_1c.LeadByte[0] != '\0')) {
      pBVar7 = local_1c.LeadByte + 1;
      do {
        if (*pBVar7 == 0) break;
        local_24 = (void *)(uint)pBVar7[-1];
        if (local_24 <= (void *)(uint)*pBVar7) {
          local_38 = local_20 + (int)local_24 * 2 + 0x100;
          do {
            local_24 = (void *)((int)local_24 + 1);
            local_38[0] = '\0';
            local_38[1] = 0x80;
            local_38 = local_38 + 2;
          } while ((int)local_24 <= (int)(uint)*pBVar7);
        }
        pBVar8 = pBVar7 + 2;
        pBVar1 = pBVar7 + 1;
        pBVar7 = pBVar8;
      } while (*pBVar1 != 0);
    }
    local_20 = pBVar7;
    FID_conflict__memcpy(pBVar5,pBVar5 + 0x200,0xfe);
    FID_conflict__memcpy(_Dst,(void *)((int)_Dst + 0x100),0x7f);
    FID_conflict__memcpy(local_2c,(void *)((int)local_2c + 0x100),0x7f);
    if (((LONG *)_LocInfo[1].lc_collate_cp != (LONG *)0x0) &&
       (LVar6 = InterlockedDecrement((LONG *)_LocInfo[1].lc_collate_cp), LVar6 == 0)) {
      _free((void *)(_LocInfo[1].lc_time_cp - 0xfe));
      _free(_LocInfo[1].lc_category[0].wlocale + -0x40);
      _free(_LocInfo[1].lc_category[0].refcount + -0x20);
      _free((void *)_LocInfo[1].lc_collate_cp);
    }
    *local_30 = 1;
    _LocInfo[1].lc_collate_cp = (uint)local_30;
    _LocInfo[1].lc_category[0].locale = (char *)local_44;
    _LocInfo[1].lc_time_cp = (uint)local_40;
    _LocInfo[1].lc_category[0].wlocale = local_48;
    _LocInfo[1].lc_category[0].refcount = local_3c;
    _LocInfo->locale_name[3] = local_34;
  }
  _free(local_28);
LAB_0040847e:
  iVar3 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar3;
}



// Library Function - Single Match
//  ____mb_cur_max_func
// 
// Library: Visual Studio 2010 Release

int __cdecl ____mb_cur_max_func(void)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  
  p_Var1 = __getptd();
  ptVar2 = p_Var1->ptlocinfo;
  if ((ptVar2 != (pthreadlocinfo)PTR_DAT_00420a58) && ((p_Var1->_ownlocale & DAT_00420810) == 0)) {
    ptVar2 = ___updatetlocinfo();
  }
  return (int)ptVar2->locale_name[3];
}



// Library Function - Single Match
//  ____mb_cur_max_l_func
// 
// Library: Visual Studio 2010 Release

int __cdecl ____mb_cur_max_l_func(_locale_t param_1)

{
  int iVar1;
  
  if (param_1 == (_locale_t)0x0) {
    iVar1 = ____mb_cur_max_func();
    return iVar1;
  }
  return (int)param_1->locinfo->locale_name[3];
}



// Library Function - Single Match
//  ____lc_codepage_func
// 
// Library: Visual Studio 2010 Release

UINT __cdecl ____lc_codepage_func(void)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  
  p_Var1 = __getptd();
  ptVar2 = p_Var1->ptlocinfo;
  if ((ptVar2 != (pthreadlocinfo)PTR_DAT_00420a58) && ((p_Var1->_ownlocale & DAT_00420810) == 0)) {
    ptVar2 = ___updatetlocinfo();
  }
  return ptVar2->lc_codepage;
}



// Library Function - Single Match
//  ____lc_handle_func
// 
// Library: Visual Studio 2010 Release

uint * ____lc_handle_func(void)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  
  p_Var1 = __getptd();
  ptVar2 = p_Var1->ptlocinfo;
  if ((ptVar2 != (pthreadlocinfo)PTR_DAT_00420a58) && ((p_Var1->_ownlocale & DAT_00420810) == 0)) {
    ptVar2 = ___updatetlocinfo();
  }
  return &ptVar2->lc_time_cp;
}



// Library Function - Single Match
//  __purecall
// 
// Library: Visual Studio 2010 Release

void __purecall(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)DecodePointer(DAT_0042272c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  __NMSG_WRITE(0x19);
  __set_abort_behavior(0,1);
                    // WARNING: Subroutine does not return
  _abort();
}



// Library Function - Single Match
//  _strlen
// 
// Library: Visual Studio

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  uVar1 = (uint)_Str & 3;
  puVar2 = (uint *)_Str;
  while (uVar1 != 0) {
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
    if ((char)uVar1 == '\0') goto LAB_004085b3;
    uVar1 = (uint)puVar2 & 3;
  }
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
LAB_004085b3:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
}



// Library Function - Multiple Matches With Different Base Names
//  _memcpy
//  _memmove
// 
// Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if ((_Src < _Dst) && (_Dst < (void *)(_Size + (int)_Src))) {
    puVar1 = (undefined4 *)((_Size - 4) + (int)_Src);
    puVar4 = (undefined4 *)((_Size - 4) + (int)_Dst);
    if (((uint)puVar4 & 3) == 0) {
      uVar2 = _Size >> 2;
      uVar3 = _Size & 3;
      if (7 < uVar2) {
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar4 = *puVar1;
          puVar1 = puVar1 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar3) {
        case 0:
          return _Dst;
        case 2:
          goto switchD_004087bf_caseD_2;
        case 3:
          goto switchD_004087bf_caseD_3;
        }
        goto switchD_004087bf_caseD_1;
      }
    }
    else {
      switch(_Size) {
      case 0:
        goto switchD_004087bf_caseD_0;
      case 1:
        goto switchD_004087bf_caseD_1;
      case 2:
        goto switchD_004087bf_caseD_2;
      case 3:
        goto switchD_004087bf_caseD_3;
      default:
        uVar2 = _Size - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar3 = uVar2 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar1 + 3);
          puVar1 = (undefined4 *)((int)puVar1 + -1);
          uVar2 = uVar2 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar4 = *puVar1;
              puVar1 = puVar1 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar3) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_004087bf_caseD_2;
            case 3:
              goto switchD_004087bf_caseD_3;
            }
            goto switchD_004087bf_caseD_1;
          }
          break;
        case 2:
          uVar3 = uVar2 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar1 + 3);
          uVar2 = uVar2 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar1 + 2);
          puVar1 = (undefined4 *)((int)puVar1 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar4 = *puVar1;
              puVar1 = puVar1 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar3) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_004087bf_caseD_2;
            case 3:
              goto switchD_004087bf_caseD_3;
            }
            goto switchD_004087bf_caseD_1;
          }
          break;
        case 3:
          uVar3 = uVar2 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar1 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar1 + 2);
          uVar2 = uVar2 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar1 + 1);
          puVar1 = (undefined4 *)((int)puVar1 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar4 = *puVar1;
              puVar1 = puVar1 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar3) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_004087bf_caseD_2;
            case 3:
              goto switchD_004087bf_caseD_3;
            }
            goto switchD_004087bf_caseD_1;
          }
        }
      }
    }
    switch(uVar2) {
    case 7:
      puVar4[7 - uVar2] = puVar1[7 - uVar2];
    case 6:
      puVar4[6 - uVar2] = puVar1[6 - uVar2];
    case 5:
      puVar4[5 - uVar2] = puVar1[5 - uVar2];
    case 4:
      puVar4[4 - uVar2] = puVar1[4 - uVar2];
    case 3:
      puVar4[3 - uVar2] = puVar1[3 - uVar2];
    case 2:
      puVar4[2 - uVar2] = puVar1[2 - uVar2];
    case 1:
      puVar4[1 - uVar2] = puVar1[1 - uVar2];
      puVar1 = puVar1 + -uVar2;
      puVar4 = puVar4 + -uVar2;
    }
    switch(uVar3) {
    case 1:
switchD_004087bf_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar1 + 3);
      return _Dst;
    case 2:
switchD_004087bf_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar1 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar1 + 2);
      return _Dst;
    case 3:
switchD_004087bf_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar1 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar1 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar1 + 1);
      return _Dst;
    }
switchD_004087bf_caseD_0:
    return _Dst;
  }
  if (((0x7f < _Size) && (DAT_00422a54 != 0)) && (((uint)_Dst & 0xf) == ((uint)_Src & 0xf))) {
    puVar1 = FUN_0040ca44(_Size);
    return puVar1;
  }
  puVar1 = (undefined4 *)_Dst;
  if (((uint)_Dst & 3) == 0) {
    uVar2 = _Size >> 2;
    uVar3 = _Size & 3;
    if (7 < uVar2) {
                    // WARNING: Load size is inaccurate
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar1 = *_Src;
        _Src = (undefined4 *)((int)_Src + 4);
        puVar1 = puVar1 + 1;
      }
      switch(uVar3) {
      case 0:
        return _Dst;
      case 2:
        goto switchD_00408639_caseD_2;
      case 3:
        goto switchD_00408639_caseD_3;
      }
      goto switchD_00408639_caseD_1;
    }
  }
  else {
    switch(_Size) {
    case 0:
      goto switchD_00408639_caseD_0;
    case 1:
      goto switchD_00408639_caseD_1;
    case 2:
      goto switchD_00408639_caseD_2;
    case 3:
      goto switchD_00408639_caseD_3;
    default:
      uVar2 = (_Size - 4) + ((uint)_Dst & 3);
      switch((uint)_Dst & 3) {
      case 1:
        uVar3 = uVar2 & 3;
                    // WARNING: Load size is inaccurate
        *(undefined1 *)_Dst = *_Src;
        *(undefined1 *)((int)_Dst + 1) = *(undefined1 *)((int)_Src + 1);
        uVar2 = uVar2 >> 2;
        *(undefined1 *)((int)_Dst + 2) = *(undefined1 *)((int)_Src + 2);
        _Src = (void *)((int)_Src + 3);
        puVar1 = (undefined4 *)((int)_Dst + 3);
        if (7 < uVar2) {
                    // WARNING: Load size is inaccurate
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar1 = *_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar1 = puVar1 + 1;
          }
          switch(uVar3) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_00408639_caseD_2;
          case 3:
            goto switchD_00408639_caseD_3;
          }
          goto switchD_00408639_caseD_1;
        }
        break;
      case 2:
        uVar3 = uVar2 & 3;
                    // WARNING: Load size is inaccurate
        *(undefined1 *)_Dst = *_Src;
        uVar2 = uVar2 >> 2;
        *(undefined1 *)((int)_Dst + 1) = *(undefined1 *)((int)_Src + 1);
        _Src = (void *)((int)_Src + 2);
        puVar1 = (undefined4 *)((int)_Dst + 2);
        if (7 < uVar2) {
                    // WARNING: Load size is inaccurate
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar1 = *_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar1 = puVar1 + 1;
          }
          switch(uVar3) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_00408639_caseD_2;
          case 3:
            goto switchD_00408639_caseD_3;
          }
          goto switchD_00408639_caseD_1;
        }
        break;
      case 3:
        uVar3 = uVar2 & 3;
                    // WARNING: Load size is inaccurate
        *(undefined1 *)_Dst = *_Src;
        _Src = (void *)((int)_Src + 1);
        uVar2 = uVar2 >> 2;
        puVar1 = (undefined4 *)((int)_Dst + 1);
        if (7 < uVar2) {
                    // WARNING: Load size is inaccurate
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar1 = *_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar1 = puVar1 + 1;
          }
          switch(uVar3) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_00408639_caseD_2;
          case 3:
            goto switchD_00408639_caseD_3;
          }
          goto switchD_00408639_caseD_1;
        }
      }
    }
  }
  switch(uVar2) {
  case 7:
    puVar1[uVar2 - 7] = *(undefined4 *)((int)_Src + (uVar2 - 7) * 4);
  case 6:
    puVar1[uVar2 - 6] = *(undefined4 *)((int)_Src + (uVar2 - 6) * 4);
  case 5:
    puVar1[uVar2 - 5] = *(undefined4 *)((int)_Src + (uVar2 - 5) * 4);
  case 4:
    puVar1[uVar2 - 4] = *(undefined4 *)((int)_Src + (uVar2 - 4) * 4);
  case 3:
    puVar1[uVar2 - 3] = *(undefined4 *)((int)_Src + (uVar2 - 3) * 4);
  case 2:
    puVar1[uVar2 - 2] = *(undefined4 *)((int)_Src + (uVar2 - 2) * 4);
  case 1:
    puVar1[uVar2 - 1] = *(undefined4 *)((int)_Src + (uVar2 - 1) * 4);
    _Src = (void *)((int)_Src + uVar2 * 4);
    puVar1 = puVar1 + uVar2;
  }
  switch(uVar3) {
  case 1:
switchD_00408639_caseD_1:
                    // WARNING: Load size is inaccurate
    *(undefined1 *)puVar1 = *_Src;
    return _Dst;
  case 2:
switchD_00408639_caseD_2:
                    // WARNING: Load size is inaccurate
    *(undefined1 *)puVar1 = *_Src;
    *(undefined1 *)((int)puVar1 + 1) = *(undefined1 *)((int)_Src + 1);
    return _Dst;
  case 3:
switchD_00408639_caseD_3:
                    // WARNING: Load size is inaccurate
    *(undefined1 *)puVar1 = *_Src;
    *(undefined1 *)((int)puVar1 + 1) = *(undefined1 *)((int)_Src + 1);
    *(undefined1 *)((int)puVar1 + 2) = *(undefined1 *)((int)_Src + 2);
    return _Dst;
  }
switchD_00408639_caseD_0:
  return _Dst;
}



// Library Function - Single Match
//  __CxxThrowException@8
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

void __CxxThrowException_8(undefined4 param_1,byte *param_2)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
  DWORD local_24 [4];
  DWORD local_14;
  ULONG_PTR local_10;
  undefined4 local_c;
  byte *local_8;
  
  pDVar2 = &DAT_0041a434;
  pDVar3 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pDVar3 = *pDVar2;
    pDVar2 = pDVar2 + 1;
    pDVar3 = pDVar3 + 1;
  }
  local_c = param_1;
  local_8 = param_2;
  if ((param_2 != (byte *)0x0) && ((*param_2 & 8) != 0)) {
    local_10 = 0x1994000;
  }
  RaiseException(local_24[0],local_24[1],local_14,&local_10);
  return;
}



// Library Function - Single Match
//  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
                    // WARNING: Load size is inaccurate
  ExceptionList = *ExceptionList;
                    // WARNING: Could not recover jumptable at 0x004089b8. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)param_1)();
  return;
}



// Library Function - Multiple Matches With Different Base Names
//  void __stdcall _CallMemberFunction1(void *,void *,void *)
//  void __stdcall _CallMemberFunction2(void *,void *,void *,int)
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    // WARNING: Could not recover jumptable at 0x004089c4. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



// Library Function - Single Match
//  void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
// 
// Library: Visual Studio 2010 Release

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x4089f1,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}



// Library Function - Multiple Matches With Different Base Names
//  ___CxxFrameHandler
//  ___CxxFrameHandler2
//  ___CxxFrameHandler3
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

undefined4 __cdecl
FID_conflict____CxxFrameHandler3
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  _s_FuncInfo *in_EAX;
  undefined4 uVar1;
  
  uVar1 = ___InternalCxxFrameHandler
                    (param_1,param_2,param_3,param_4,in_EAX,0,(EHRegistrationNode *)0x0,'\0');
  return uVar1;
}



// Library Function - Single Match
//  enum _EXCEPTION_DISPOSITION __cdecl CatchGuardHandler(struct EHExceptionRecord *,struct
// CatchGuardRN *,void *,void *)
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

_EXCEPTION_DISPOSITION __cdecl
CatchGuardHandler(EHExceptionRecord *param_1,CatchGuardRN *param_2,void *param_3,void *param_4)

{
  _EXCEPTION_DISPOSITION _Var1;
  
  __security_check_cookie(*(uint *)(param_2 + 8) ^ (uint)param_2);
  _Var1 = ___InternalCxxFrameHandler
                    (param_1,*(EHRegistrationNode **)(param_2 + 0x10),(_CONTEXT *)param_3,
                     (void *)0x0,*(_s_FuncInfo **)(param_2 + 0xc),*(int *)(param_2 + 0x14),
                     (EHRegistrationNode *)param_2,'\0');
  return _Var1;
}



// Library Function - Single Match
//  int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void
// *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)
// 
// Library: Visual Studio 2010 Release

int __cdecl
_CallSETranslator(EHExceptionRecord *param_1,EHRegistrationNode *param_2,void *param_3,void *param_4
                 ,_s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7)

{
  _ptiddata p_Var1;
  int local_3c;
  EHExceptionRecord *local_38;
  void *local_34;
  code *local_30;
  undefined4 *local_2c;
  code *local_28;
  uint local_24;
  _s_FuncInfo *local_20;
  EHRegistrationNode *local_1c;
  int local_18;
  EHRegistrationNode *local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  int local_8;
  
  local_c = &stack0xfffffffc;
  local_10 = &stack0xffffffc0;
  if (param_1 == (EHExceptionRecord *)0x123) {
    *(undefined4 *)param_2 = 0x408b2e;
    local_3c = 1;
  }
  else {
    local_28 = TranslatorGuardHandler;
    local_24 = DAT_00420550 ^ (uint)&local_2c;
    local_20 = param_5;
    local_1c = param_2;
    local_18 = param_6;
    local_14 = param_7;
    local_8 = 0;
    local_2c = (undefined4 *)ExceptionList;
    ExceptionList = &local_2c;
    local_38 = param_1;
    local_34 = param_3;
    p_Var1 = __getptd();
    local_30 = (code *)p_Var1->_translator;
    (*local_30)(*(undefined4 *)param_1,&local_38);
    local_3c = 0;
    if (local_8 != 0) {
                    // WARNING: Load size is inaccurate
      *local_2c = *ExceptionList;
    }
    ExceptionList = local_2c;
  }
  return local_3c;
}



// Library Function - Single Match
//  enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct
// TranslatorGuardRN *,void *,void *)
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

_EXCEPTION_DISPOSITION __cdecl
TranslatorGuardHandler
          (EHExceptionRecord *param_1,TranslatorGuardRN *param_2,void *param_3,void *param_4)

{
  _EXCEPTION_DISPOSITION _Var1;
  code *local_8;
  
  __security_check_cookie(*(uint *)(param_2 + 8) ^ (uint)param_2);
  if ((*(uint *)(param_1 + 4) & 0x66) != 0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    return 1;
  }
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0x10),(_CONTEXT *)param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 0xc),*(int *)(param_2 + 0x14),
             *(EHRegistrationNode **)(param_2 + 0x18),'\x01');
  if (*(int *)(param_2 + 0x24) == 0) {
    _UnwindNestedFrames((EHRegistrationNode *)param_2,param_1);
  }
  _CallSETranslator((EHExceptionRecord *)0x123,(EHRegistrationNode *)&local_8,(void *)0x0,
                    (void *)0x0,(_s_FuncInfo *)0x0,0,(EHRegistrationNode *)0x0);
                    // WARNING: Could not recover jumptable at 0x00408bf1. Too many branches
                    // WARNING: Treating indirect jump as call
  _Var1 = (*local_8)();
  return _Var1;
}



// Library Function - Single Match
//  struct _s_TryBlockMapEntry const * __cdecl _GetRangeOfTrysToCheck(struct _s_FuncInfo const
// *,int,int,unsigned int *,unsigned int *)
// 
// Library: Visual Studio 2010 Release

_s_TryBlockMapEntry * __cdecl
_GetRangeOfTrysToCheck(_s_FuncInfo *param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  TryBlockMapEntry *pTVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  pTVar1 = param_1->pTryBlockMap;
  uVar5 = param_1->nTryBlocks;
  uVar2 = uVar5;
  uVar3 = uVar5;
  while (uVar4 = uVar2, -1 < param_2) {
    if (uVar5 == 0xffffffff) {
      _inconsistency();
    }
    uVar5 = uVar5 - 1;
    if (((pTVar1[uVar5].tryHigh < param_3) && (param_3 <= pTVar1[uVar5].catchHigh)) ||
       (uVar2 = uVar4, uVar5 == 0xffffffff)) {
      param_2 = param_2 + -1;
      uVar2 = uVar5;
      uVar3 = uVar4;
    }
  }
  uVar5 = uVar5 + 1;
  *param_4 = uVar5;
  *param_5 = uVar3;
  if ((param_1->nTryBlocks < uVar3) || (uVar3 < uVar5)) {
    _inconsistency();
  }
  return pTVar1 + uVar5;
}



// Library Function - Single Match
//  __CreateFrameInfo
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

undefined4 * __cdecl __CreateFrameInfo(undefined4 *param_1,undefined4 param_2)

{
  _ptiddata p_Var1;
  
  *param_1 = param_2;
  p_Var1 = __getptd();
  param_1[1] = p_Var1->_pFrameInfoChain;
  p_Var1 = __getptd();
  p_Var1->_pFrameInfoChain = param_1;
  return param_1;
}



// Library Function - Single Match
//  __IsExceptionObjectToBeDestroyed
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

undefined4 __cdecl __IsExceptionObjectToBeDestroyed(int param_1)

{
  _ptiddata p_Var1;
  int *piVar2;
  
  p_Var1 = __getptd();
  piVar2 = (int *)p_Var1->_pFrameInfoChain;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 1;
    }
    if (*piVar2 == param_1) break;
    piVar2 = (int *)piVar2[1];
  }
  return 0;
}



// Library Function - Single Match
//  __FindAndUnlinkFrame
// 
// Library: Visual Studio 2010 Release

void __cdecl __FindAndUnlinkFrame(void *param_1)

{
  void *pvVar1;
  _ptiddata p_Var2;
  void *pvVar3;
  
  p_Var2 = __getptd();
  if (param_1 == p_Var2->_pFrameInfoChain) {
    p_Var2 = __getptd();
    p_Var2->_pFrameInfoChain = *(void **)((int)param_1 + 4);
  }
  else {
    p_Var2 = __getptd();
    pvVar1 = p_Var2->_pFrameInfoChain;
    do {
      pvVar3 = pvVar1;
      if (*(int *)((int)pvVar3 + 4) == 0) {
        _inconsistency();
        return;
      }
      pvVar1 = *(void **)((int)pvVar3 + 4);
    } while (param_1 != *(void **)((int)pvVar3 + 4));
    *(undefined4 *)((int)pvVar3 + 4) = *(undefined4 *)((int)param_1 + 4);
  }
  return;
}



// Library Function - Single Match
//  void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void
// *,int,unsigned long)
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void * __cdecl
_CallCatchBlock2(EHRegistrationNode *param_1,_s_FuncInfo *param_2,void *param_3,int param_4,
                ulong param_5)

{
  void *pvVar1;
  void *local_1c;
  code *local_18;
  uint local_14;
  _s_FuncInfo *local_10;
  EHRegistrationNode *local_c;
  int local_8;
  
  local_14 = DAT_00420550 ^ (uint)&local_1c;
  local_10 = param_2;
  local_8 = param_4 + 1;
  local_18 = CatchGuardHandler;
  local_c = param_1;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  ExceptionList = local_1c;
  return pvVar1;
}



// WARNING: This is an inlined function
// WARNING: Unable to track spacebase fully for stack
// WARNING: Variable defined which should be unmapped: param_1
// Library Function - Single Match
//  __EH_prolog3
// 
// Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012

void __cdecl __EH_prolog3(int param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  iVar1 = -param_1;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + iVar1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + iVar1 + 4) = DAT_00420550 ^ (uint)&param_1;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



// WARNING: This is an inlined function
// WARNING: Unable to track spacebase fully for stack
// WARNING: Variable defined which should be unmapped: param_1
// Library Function - Single Match
//  __EH_prolog3_catch
// 
// Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012

void __cdecl __EH_prolog3_catch(int param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  iVar1 = -param_1;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + iVar1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + iVar1 + 4) = DAT_00420550 ^ (uint)&param_1;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



// WARNING: This is an inlined function
// WARNING: Unable to track spacebase fully for stack
// WARNING: Variable defined which should be unmapped: param_1
// Library Function - Single Match
//  __EH_prolog3_GS
// 
// Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012

void __cdecl __EH_prolog3_GS(int param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  iVar1 = -param_1;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + iVar1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + iVar1 + 4) = DAT_00420550 ^ (uint)&param_1;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



// WARNING: This is an inlined function
// Library Function - Single Match
//  __EH_epilog3
// 
// Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012

void __EH_epilog3(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-3];
  *unaff_EBP = unaff_retaddr;
  return;
}



// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3

void FUN_00408e24(void)

{
  uint unaff_EBP;
  
  __security_check_cookie(*(uint *)(unaff_EBP - 0x10) ^ unaff_EBP);
  return;
}



// Library Function - Single Match
//  __get_sys_err_msg
// 
// Library: Visual Studio 2010 Release

char * __cdecl __get_sys_err_msg(int m)

{
  int *piVar1;
  undefined **ppuVar2;
  
  if (-1 < m) {
    piVar1 = (int *)FUN_0040e71c();
    if (m < *piVar1) goto LAB_00408e50;
  }
  piVar1 = (int *)FUN_0040e71c();
  m = *piVar1;
LAB_00408e50:
  ppuVar2 = FUN_0040e722();
  return ppuVar2[m];
}



// Library Function - Single Match
//  _strerror
// 
// Library: Visual Studio 2010 Release

char * __cdecl _strerror(char *_ErrMsg)

{
  _ptiddata p_Var1;
  char *pcVar2;
  char *_Src;
  errno_t eVar3;
  
  p_Var1 = __getptd_noexit();
  if (p_Var1 == (_ptiddata)0x0) {
    pcVar2 = "Visual C++ CRT: Not enough memory to complete call to strerror.";
  }
  else {
    if (p_Var1->_errmsg == (char *)0x0) {
      pcVar2 = (char *)__calloc_crt(0x86,1);
      p_Var1->_errmsg = pcVar2;
      if (pcVar2 == (char *)0x0) {
        return "Visual C++ CRT: Not enough memory to complete call to strerror.";
      }
    }
    pcVar2 = p_Var1->_errmsg;
    _Src = __get_sys_err_msg((int)_ErrMsg);
    eVar3 = _strcpy_s(pcVar2,0x86,_Src);
    if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  return pcVar2;
}



// Library Function - Single Match
//  __onexit_nolock
// 
// Library: Visual Studio 2010 Release

PVOID __cdecl __onexit_nolock(PVOID param_1)

{
  undefined4 *_Memory;
  undefined4 *puVar1;
  size_t sVar2;
  size_t sVar3;
  PVOID pvVar4;
  int iVar5;
  
  _Memory = (undefined4 *)DecodePointer(DAT_00422a48);
  puVar1 = (undefined4 *)DecodePointer(DAT_00422a44);
  if ((puVar1 < _Memory) || (iVar5 = (int)puVar1 - (int)_Memory, iVar5 + 4U < 4)) {
    return (PVOID)0x0;
  }
  sVar2 = __msize(_Memory);
  if (sVar2 < iVar5 + 4U) {
    sVar3 = 0x800;
    if (sVar2 < 0x800) {
      sVar3 = sVar2;
    }
    if ((sVar3 + sVar2 < sVar2) ||
       (pvVar4 = __realloc_crt(_Memory,sVar3 + sVar2), pvVar4 == (void *)0x0)) {
      if (sVar2 + 0x10 < sVar2) {
        return (PVOID)0x0;
      }
      pvVar4 = __realloc_crt(_Memory,sVar2 + 0x10);
      if (pvVar4 == (void *)0x0) {
        return (PVOID)0x0;
      }
    }
    puVar1 = (undefined4 *)((int)pvVar4 + (iVar5 >> 2) * 4);
    DAT_00422a48 = EncodePointer(pvVar4);
  }
  pvVar4 = EncodePointer(param_1);
  *puVar1 = pvVar4;
  DAT_00422a44 = EncodePointer(puVar1 + 1);
  return param_1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __onexit
// 
// Library: Visual Studio 2010 Release

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  _onexit_t p_Var1;
  
  FUN_0040d4f2();
  p_Var1 = (_onexit_t)__onexit_nolock(_Func);
  FUN_00408fe2();
  return p_Var1;
}



void FUN_00408fe2(void)

{
  FUN_0040d4fb();
  return;
}



// Library Function - Single Match
//  _atexit
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}



// Library Function - Single Match
//  _memset
// 
// Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  undefined1 (*pauVar2) [16];
  uint uVar3;
  size_t sVar4;
  uint *puVar5;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  if ((((char)_Val == '\0') && (0x7f < _Size)) && (DAT_00422a54 != 0)) {
    pauVar2 = __VEC_memzero((undefined1 (*) [16])_Dst,_Size);
    return pauVar2;
  }
  puVar5 = (uint *)_Dst;
  if (3 < _Size) {
    uVar3 = -(int)_Dst & 3;
    sVar4 = _Size;
    if (uVar3 != 0) {
      sVar4 = _Size - uVar3;
      do {
        *(char *)puVar5 = (char)_Val;
        puVar5 = (uint *)((int)puVar5 + 1);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar4 & 3;
    uVar3 = sVar4 >> 2;
    if (uVar3 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar5 = (char)uVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



// Library Function - Single Match
//  __fgetwc_nolock
// 
// Library: Visual Studio 2010 Release

wint_t __cdecl __fgetwc_nolock(FILE *_File)

{
  FILE *_File_00;
  wint_t wVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  int *piVar5;
  size_t _SrcSizeInBytes;
  undefined4 local_8;
  
  _File_00 = _File;
  if ((_File->_flag & 0x40) == 0) {
    iVar2 = __fileno(_File);
    if ((iVar2 == -1) || (iVar2 = __fileno(_File_00), iVar2 == -2)) {
      puVar4 = &DAT_00420a70;
    }
    else {
      iVar2 = __fileno(_File_00);
      uVar3 = __fileno(_File_00);
      puVar4 = (undefined *)((uVar3 & 0x1f) * 0x40 + (&DAT_00422940)[iVar2 >> 5]);
    }
    if ((puVar4[0x24] & 0x7f) != 0) {
      piVar5 = &_File_00->_cnt;
      *piVar5 = *piVar5 + -1;
      if (*piVar5 < 0) {
        uVar3 = __filbuf(_File_00);
      }
      else {
        uVar3 = (uint)(byte)*_File_00->_ptr;
        _File_00->_ptr = _File_00->_ptr + 1;
      }
      if (uVar3 != 0xffffffff) {
        piVar5 = &_File_00->_cnt;
        *piVar5 = *piVar5 + -1;
        _File = (FILE *)CONCAT31(_File._1_3_,(char)uVar3);
        if (*piVar5 < 0) {
          uVar3 = __filbuf(_File_00);
        }
        else {
          uVar3 = (uint)(byte)*_File_00->_ptr;
          _File_00->_ptr = _File_00->_ptr + 1;
        }
        if (uVar3 != 0xffffffff) {
          _File._0_2_ = CONCAT11((char)uVar3,_File._0_1_);
          _File = (FILE *)(uint)(ushort)_File;
          goto LAB_0040911d;
        }
      }
      return 0xffff;
    }
    if ((_File_00->_flag & 0x40) == 0) {
      iVar2 = __fileno(_File_00);
      if ((iVar2 == -1) || (iVar2 = __fileno(_File_00), iVar2 == -2)) {
        puVar4 = &DAT_00420a70;
      }
      else {
        iVar2 = __fileno(_File_00);
        uVar3 = __fileno(_File_00);
        puVar4 = (undefined *)((uVar3 & 0x1f) * 0x40 + (&DAT_00422940)[iVar2 >> 5]);
      }
      if ((puVar4[4] & 0x80) != 0) {
        _SrcSizeInBytes = 1;
        piVar5 = &_File_00->_cnt;
        *piVar5 = *piVar5 + -1;
        if (*piVar5 < 0) {
          uVar3 = __filbuf(_File_00);
        }
        else {
          uVar3 = (uint)(byte)*_File_00->_ptr;
          _File_00->_ptr = _File_00->_ptr + 1;
        }
        if (uVar3 == 0xffffffff) {
          return 0xffff;
        }
        local_8 = CONCAT31(local_8._1_3_,(char)uVar3);
        iVar2 = _isleadbyte(uVar3 & 0xff);
        if (iVar2 != 0) {
          piVar5 = &_File_00->_cnt;
          *piVar5 = *piVar5 + -1;
          if (*piVar5 < 0) {
            uVar3 = __filbuf(_File_00);
          }
          else {
            uVar3 = (uint)(byte)*_File_00->_ptr;
            _File_00->_ptr = _File_00->_ptr + 1;
          }
          if (uVar3 == 0xffffffff) {
            _ungetc((int)(char)local_8,_File_00);
            return 0xffff;
          }
          local_8._0_2_ = CONCAT11((char)uVar3,(char)local_8);
          _SrcSizeInBytes = 2;
        }
        iVar2 = _mbtowc((wchar_t *)&_File,(char *)&local_8,_SrcSizeInBytes);
        if (iVar2 == -1) {
          piVar5 = __errno();
          *piVar5 = 0x2a;
          return 0xffff;
        }
LAB_0040911d:
        return (ushort)_File;
      }
    }
  }
  piVar5 = &_File_00->_cnt;
  *piVar5 = *piVar5 + -2;
  if (*piVar5 < 0) {
    iVar2 = __filwbuf(_File_00);
    wVar1 = (wint_t)iVar2;
  }
  else {
    wVar1 = *(wint_t *)_File_00->_ptr;
    _File_00->_ptr = (char *)((int)_File_00->_ptr + 2);
  }
  return wVar1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _fgetwc
// 
// Library: Visual Studio 2010 Release

wint_t __cdecl _fgetwc(FILE *_File)

{
  wint_t wVar1;
  int *piVar2;
  
  if (_File == (FILE *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c730();
    wVar1 = 0xffff;
  }
  else {
    __lock_file(_File);
    wVar1 = __fgetwc_nolock(_File);
    FUN_00409286();
  }
  return wVar1;
}



void FUN_00409286(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}



// Library Function - Single Match
//  __fputwc_nolock
// 
// Library: Visual Studio 2010 Release

wint_t __cdecl __fputwc_nolock(wchar_t _Ch,FILE *_File)

{
  int *piVar1;
  wint_t wVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  errno_t eVar6;
  int local_14;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  if ((_File->_flag & 0x40) == 0) {
    iVar3 = __fileno(_File);
    if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
      puVar5 = &DAT_00420a70;
    }
    else {
      iVar3 = __fileno(_File);
      uVar4 = __fileno(_File);
      puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_00422940)[iVar3 >> 5]);
    }
    if ((puVar5[0x24] & 0x7f) != 2) {
      iVar3 = __fileno(_File);
      if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
        puVar5 = &DAT_00420a70;
      }
      else {
        iVar3 = __fileno(_File);
        uVar4 = __fileno(_File);
        puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_00422940)[iVar3 >> 5]);
      }
      if ((puVar5[0x24] & 0x7f) != 1) {
        iVar3 = __fileno(_File);
        if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
          puVar5 = &DAT_00420a70;
        }
        else {
          iVar3 = __fileno(_File);
          uVar4 = __fileno(_File);
          puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_00422940)[iVar3 >> 5]);
        }
        if ((puVar5[4] & 0x80) != 0) {
          eVar6 = _wctomb_s(&local_14,local_10,5,_Ch);
          if ((eVar6 == 0) && (iVar3 = 0, 0 < local_14)) {
            do {
              piVar1 = &_File->_cnt;
              *piVar1 = *piVar1 + -1;
              if (*piVar1 < 0) {
                uVar4 = __flsbuf((int)local_10[iVar3],_File);
              }
              else {
                *_File->_ptr = local_10[iVar3];
                uVar4 = (uint)(byte)*_File->_ptr;
                _File->_ptr = _File->_ptr + 1;
              }
            } while ((uVar4 != 0xffffffff) && (iVar3 = iVar3 + 1, iVar3 < local_14));
          }
          goto LAB_00409408;
        }
      }
    }
  }
  piVar1 = &_File->_cnt;
  *piVar1 = *piVar1 + -2;
  if (*piVar1 < 0) {
    __flswbuf((uint)(ushort)_Ch,_File);
  }
  else {
    *(wchar_t *)_File->_ptr = _Ch;
    _File->_ptr = _File->_ptr + 2;
  }
LAB_00409408:
  wVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return wVar2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _fputwc
// 
// Library: Visual Studio 2010 Release

wint_t __cdecl _fputwc(wchar_t _Ch,FILE *_File)

{
  wint_t wVar1;
  int *piVar2;
  
  if (_File == (FILE *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c730();
    wVar1 = 0xffff;
  }
  else {
    __lock_file(_File);
    wVar1 = __fputwc_nolock(_Ch,_File);
    FUN_0040947d();
  }
  return wVar1;
}



void FUN_0040947d(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 0xc));
  return;
}



// Library Function - Single Match
//  __ungetwc_nolock
// 
// Library: Visual Studio 2010 Release

wint_t __cdecl __ungetwc_nolock(wint_t _Ch,FILE *_File)

{
  wint_t *pwVar1;
  wint_t wVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  errno_t eVar6;
  undefined4 local_14;
  char local_10;
  undefined1 local_f;
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  if (_Ch != 0xffff) {
    uVar4 = _File->_flag;
    if (((uVar4 & 1) != 0) || (((char)uVar4 < '\0' && ((uVar4 & 2) == 0)))) {
      if (_File->_base == (char *)0x0) {
        __getbuf(_File);
      }
      if ((_File->_flag & 0x40) == 0) {
        iVar3 = __fileno(_File);
        if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
          puVar5 = &DAT_00420a70;
        }
        else {
          iVar3 = __fileno(_File);
          uVar4 = __fileno(_File);
          puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_00422940)[iVar3 >> 5]);
        }
        if ((puVar5[4] & 0x80) != 0) {
          iVar3 = __fileno(_File);
          if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
            puVar5 = &DAT_00420a70;
          }
          else {
            iVar3 = __fileno(_File);
            uVar4 = __fileno(_File);
            puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_00422940)[iVar3 >> 5]);
          }
          if ((puVar5[0x24] & 0x7f) == 0) {
            eVar6 = _wctomb_s(&local_14,&local_10,5,_Ch);
            if (eVar6 != 0) goto LAB_0040961a;
          }
          else {
            local_10 = (char)_Ch;
            local_f = (char)(_Ch >> 8);
            local_14 = 2;
          }
          iVar3 = local_14;
          if (_File->_ptr < _File->_base + local_14) {
            if ((_File->_cnt != 0) || (_File->_bufsiz < local_14)) goto LAB_0040961a;
            _File->_ptr = _File->_base + local_14;
          }
          while (iVar3 = iVar3 + -1, -1 < iVar3) {
            _File->_ptr = _File->_ptr + -1;
            *_File->_ptr = (&local_10)[iVar3];
          }
          _File->_cnt = _File->_cnt + local_14;
          _File->_flag = _File->_flag & 0xffffffefU | 1;
          goto LAB_0040961a;
        }
      }
      if (_File->_ptr < _File->_base + 2) {
        if ((_File->_cnt != 0) || ((uint)_File->_bufsiz < 2)) goto LAB_0040961a;
        _File->_ptr = _File->_base + 2;
      }
      _File->_ptr = _File->_ptr + -2;
      pwVar1 = (wint_t *)_File->_ptr;
      if ((_File->_flag & 0x40) == 0) {
        *pwVar1 = _Ch;
      }
      else if (*pwVar1 != _Ch) {
        _File->_ptr = (char *)(pwVar1 + 1);
        goto LAB_0040961a;
      }
      _File->_cnt = _File->_cnt + 2;
      _File->_flag = _File->_flag & 0xffffffefU | 1;
    }
  }
LAB_0040961a:
  wVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return wVar2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _ungetwc
// 
// Library: Visual Studio 2010 Release

wint_t __cdecl _ungetwc(wint_t _Ch,FILE *_File)

{
  wint_t wVar1;
  int *piVar2;
  
  if (_File == (FILE *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c730();
    wVar1 = 0xffff;
  }
  else {
    __lock_file(_File);
    wVar1 = __ungetwc_nolock(_Ch,_File);
    FUN_004096a6();
  }
  return wVar1;
}



void FUN_004096a6(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 0xc));
  return;
}



undefined ** FUN_004096b0(void)

{
  return &PTR_DAT_00420558;
}



// Library Function - Single Match
//  __lock_file
// 
// Library: Visual Studio 2010 Release

void __cdecl __lock_file(FILE *_File)

{
  if ((_File < &PTR_DAT_00420558) || ((FILE *)&DAT_004207b8 < _File)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  }
  else {
    __lock(((int)&_File[-0x2102b]._base >> 5) + 0x10);
    _File->_flag = _File->_flag | 0x8000;
  }
  return;
}



// Library Function - Single Match
//  __lock_file2
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl __lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    __lock(_Index + 0x10);
    *(uint *)((int)_File + 0xc) = *(uint *)((int)_File + 0xc) | 0x8000;
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



// Library Function - Single Match
//  __unlock_file
// 
// Library: Visual Studio 2010 Release

void __cdecl __unlock_file(FILE *_File)

{
  if (((FILE *)((int)&DAT_00420554 + 3U) < _File) && (_File < (FILE *)0x4207b9)) {
    _File->_flag = _File->_flag & 0xffff7fff;
    FUN_0040f129(((int)&_File[-0x2102b]._base >> 5) + 0x10);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



// Library Function - Single Match
//  __unlock_file2
// 
// Library: Visual Studio 2010 Release

void __cdecl __unlock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    *(uint *)((int)_File + 0xc) = *(uint *)((int)_File + 0xc) & 0xffff7fff;
    FUN_0040f129(_Index + 0x10);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



// Library Function - Single Match
//  __flush
// 
// Library: Visual Studio 2010 Release

int __cdecl __flush(FILE *_File)

{
  int _FileHandle;
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *_Buf;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _Buf = _File->_base;
    uVar3 = (int)_File->_ptr - (int)_Buf;
    if (0 < (int)uVar3) {
      uVar1 = uVar3;
      _FileHandle = __fileno(_File);
      uVar1 = __write(_FileHandle,_Buf,uVar1);
      if (uVar1 == uVar3) {
        if ((char)_File->_flag < '\0') {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_cnt = 0;
  _File->_ptr = _File->_base;
  return iVar2;
}



// Library Function - Single Match
//  __fflush_nolock
// 
// Library: Visual Studio 2010 Release

int __cdecl __fflush_nolock(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = flsall(0);
  }
  else {
    iVar1 = __flush(_File);
    if (iVar1 == 0) {
      if ((_File->_flag & 0x4000U) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = __fileno(_File);
        iVar1 = __commit(iVar1);
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _flsall
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

int __cdecl flsall(int param_1)

{
  int *piVar1;
  void *_File;
  FILE *_File_00;
  int iVar2;
  int _Index;
  int local_28;
  int local_20;
  
  local_20 = 0;
  local_28 = 0;
  __lock(1);
  for (_Index = 0; _Index < DAT_00423a60; _Index = _Index + 1) {
    piVar1 = (int *)(DAT_00422a58 + _Index * 4);
    if ((*piVar1 != 0) && (_File = (void *)*piVar1, (*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
      __lock_file2(_Index,_File);
      _File_00 = *(FILE **)(DAT_00422a58 + _Index * 4);
      if ((_File_00->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_nolock(_File_00);
          if (iVar2 != -1) {
            local_20 = local_20 + 1;
          }
        }
        else if ((param_1 == 0) && ((_File_00->_flag & 2U) != 0)) {
          iVar2 = __fflush_nolock(_File_00);
          if (iVar2 == -1) {
            local_28 = -1;
          }
        }
      }
      FUN_004099b7();
    }
  }
  FUN_004099e6();
  if (param_1 != 1) {
    local_20 = local_28;
  }
  return local_20;
}



void FUN_004099b7(void)

{
  int unaff_ESI;
  
  __unlock_file2(unaff_ESI,*(void **)(DAT_00422a58 + unaff_ESI * 4));
  return;
}



void FUN_004099e6(void)

{
  FUN_0040f129(1);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _fflush
// 
// Library: Visual Studio 2010 Release

int __cdecl _fflush(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = flsall(0);
  }
  else {
    __lock_file(_File);
    iVar1 = __fflush_nolock(_File);
    FUN_00409a38();
  }
  return iVar1;
}



void FUN_00409a38(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}



// Library Function - Single Match
//  __flushall
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

int __cdecl __flushall(void)

{
  int iVar1;
  
  iVar1 = flsall(1);
  return iVar1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  _setvbuf
// 
// Library: Visual Studio 2010 Release

int __cdecl _setvbuf(FILE *_File,char *_Buf,int _Mode,size_t _Size)

{
  int *piVar1;
  uint uVar2;
  uint _Size_00;
  int local_20;
  
  local_20 = 0;
  if (_File == (FILE *)0x0) goto LAB_00409a69;
  if (_Mode == 4) {
LAB_00409a92:
    if ((_Mode == 0) || (_Mode == 0x40)) goto LAB_00409a9b;
  }
  else {
    if (_Mode != 0) {
      if (_Mode != 0x40) goto LAB_00409a69;
      goto LAB_00409a92;
    }
LAB_00409a9b:
    if (0x7ffffffd < _Size - 2) {
LAB_00409a69:
      piVar1 = __errno();
      *piVar1 = 0x16;
      FUN_0040c730();
      return -1;
    }
  }
  _Size_00 = _Size & 0xfffffffe;
  __lock_file(_File);
  __flush(_File);
  __freebuf(_File);
  _File->_flag = _File->_flag & 0xffffc2f3;
  if ((_Mode & 4U) == 0) {
    if (_Buf != (char *)0x0) {
      uVar2 = _File->_flag | 0x500;
      goto LAB_00409b13;
    }
    _Buf = (char *)__malloc_crt(_Size_00);
    if ((int *)_Buf == (int *)0x0) {
      _DAT_00421b68 = _DAT_00421b68 + 1;
      local_20 = -1;
      goto LAB_00409b22;
    }
    _File->_flag = _File->_flag | 0x408;
  }
  else {
    uVar2 = _File->_flag | 4;
    _Buf = (char *)&_File->_charbuf;
    _Size_00 = 2;
LAB_00409b13:
    _File->_flag = uVar2;
  }
  _File->_bufsiz = _Size_00;
  _File->_base = _Buf;
  _File->_ptr = _Buf;
  _File->_cnt = 0;
LAB_00409b22:
  FUN_00409b37();
  return local_20;
}



void FUN_00409b37(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}



// Library Function - Single Match
//  __ungetc_nolock
// 
// Library: Visual Studio 2010 Release

int __cdecl __ungetc_nolock(int _Ch,FILE *_File)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  undefined *puVar4;
  
  if ((_File->_flag & 0x40) == 0) {
    uVar2 = __fileno(_File);
    if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
      puVar4 = &DAT_00420a70;
    }
    else {
      puVar4 = (undefined *)((uVar2 & 0x1f) * 0x40 + (&DAT_00422940)[(int)uVar2 >> 5]);
    }
    if ((puVar4[0x24] & 0x7f) == 0) {
      if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
        puVar4 = &DAT_00420a70;
      }
      else {
        puVar4 = (undefined *)((uVar2 & 0x1f) * 0x40 + (&DAT_00422940)[(int)uVar2 >> 5]);
      }
      if ((puVar4[0x24] & 0x80) == 0) goto LAB_00409bc4;
    }
    piVar3 = __errno();
    *piVar3 = 0x16;
    FUN_0040c730();
  }
  else {
LAB_00409bc4:
    if (_Ch != -1) {
      uVar2 = _File->_flag;
      if (((uVar2 & 1) != 0) || (((char)uVar2 < '\0' && ((uVar2 & 2) == 0)))) {
        if (_File->_base == (char *)0x0) {
          __getbuf(_File);
        }
        if (_File->_ptr == _File->_base) {
          if (_File->_cnt != 0) {
            return -1;
          }
          _File->_ptr = _File->_ptr + 1;
        }
        _File->_ptr = _File->_ptr + -1;
        pcVar1 = _File->_ptr;
        if ((_File->_flag & 0x40) == 0) {
          *pcVar1 = (char)_Ch;
        }
        else if (*pcVar1 != (char)_Ch) {
          _File->_ptr = pcVar1 + 1;
          return -1;
        }
        _File->_cnt = _File->_cnt + 1;
        _File->_flag = _File->_flag & 0xffffffefU | 1;
        return _Ch & 0xff;
      }
    }
  }
  return -1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _ungetc
// 
// Library: Visual Studio 2010 Release

int __cdecl _ungetc(int _Ch,FILE *_File)

{
  int *piVar1;
  int iVar2;
  
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    iVar2 = -1;
  }
  else {
    __lock_file(_File);
    iVar2 = __ungetc_nolock(_Ch,_File);
    FUN_00409c83();
  }
  return iVar2;
}



void FUN_00409c83(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 0xc));
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _fgetc
// 
// Library: Visual Studio 2010 Release

int __cdecl _fgetc(FILE *_File)

{
  int *piVar1;
  uint uVar2;
  undefined *puVar3;
  uint local_20;
  
  local_20 = 0;
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    return -1;
  }
  __lock_file(_File);
  if ((_File->_flag & 0x40) == 0) {
    uVar2 = __fileno(_File);
    if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
      puVar3 = &DAT_00420a70;
    }
    else {
      puVar3 = (undefined *)((uVar2 & 0x1f) * 0x40 + (&DAT_00422940)[(int)uVar2 >> 5]);
    }
    if ((puVar3[0x24] & 0x7f) == 0) {
      if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
        puVar3 = &DAT_00420a70;
      }
      else {
        puVar3 = (undefined *)((uVar2 & 0x1f) * 0x40 + (&DAT_00422940)[(int)uVar2 >> 5]);
      }
      if ((puVar3[0x24] & 0x80) == 0) goto LAB_00409d43;
    }
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    local_20 = 0xffffffff;
  }
LAB_00409d43:
  if (local_20 == 0) {
    piVar1 = &_File->_cnt;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      local_20 = __filbuf(_File);
    }
    else {
      local_20 = (uint)(byte)*_File->_ptr;
      _File->_ptr = _File->_ptr + 1;
    }
  }
  FUN_00409d79();
  return local_20;
}



void FUN_00409d79(void)

{
  FILE *unaff_ESI;
  
  __unlock_file(unaff_ESI);
  return;
}



// Library Function - Single Match
//  _memcpy_s
// 
// Library: Visual Studio 2010 Release

errno_t __cdecl _memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t eVar1;
  int *piVar2;
  
  if (_MaxCount == 0) {
LAB_00409d8e:
    eVar1 = 0;
  }
  else {
    if (_Dst == (void *)0x0) {
LAB_00409d98:
      piVar2 = __errno();
      eVar1 = 0x16;
      *piVar2 = 0x16;
    }
    else {
      if ((_Src != (void *)0x0) && (_MaxCount <= _DstSize)) {
        FID_conflict__memcpy(_Dst,_Src,_MaxCount);
        goto LAB_00409d8e;
      }
      _memset(_Dst,0,_DstSize);
      if (_Src == (void *)0x0) goto LAB_00409d98;
      if (_MaxCount <= _DstSize) {
        return 0x16;
      }
      piVar2 = __errno();
      eVar1 = 0x22;
      *piVar2 = 0x22;
    }
    FUN_0040c730();
  }
  return eVar1;
}



// Library Function - Single Match
//  __fwrite_nolock
// 
// Library: Visual Studio 2010 Release

size_t __cdecl __fwrite_nolock(void *_DstBuf,size_t _Size,size_t _Count,FILE *_File)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint _Size_00;
  uint uVar5;
  uint uVar6;
  char *_Buf;
  uint local_c;
  char *local_8;
  
  if ((_Size != 0) && (_Count != 0)) {
    if ((_File != (FILE *)0x0) &&
       ((_DstBuf != (void *)0x0 && (_Count <= (uint)(0xffffffff / (ulonglong)_Size))))) {
      uVar6 = _Size * _Count;
      uVar5 = uVar6;
      if ((_File->_flag & 0x10cU) == 0) {
        local_c = 0x1000;
      }
      else {
        local_c = _File->_bufsiz;
      }
      do {
        while( true ) {
          if (uVar5 == 0) {
            return _Count;
          }
          uVar4 = _File->_flag & 0x108;
          if (uVar4 == 0) break;
          uVar3 = _File->_cnt;
          if (uVar3 == 0) break;
          if ((int)uVar3 < 0) {
            _File->_flag = _File->_flag | 0x20;
            goto LAB_00409f38;
          }
          _Size_00 = uVar5;
          if (uVar3 <= uVar5) {
            _Size_00 = uVar3;
          }
          FID_conflict__memcpy(_File->_ptr,_DstBuf,_Size_00);
          _File->_cnt = _File->_cnt - _Size_00;
          _File->_ptr = _File->_ptr + _Size_00;
          uVar5 = uVar5 - _Size_00;
LAB_00409ef4:
          local_8 = (char *)((int)_DstBuf + _Size_00);
          _DstBuf = local_8;
        }
        if (local_c <= uVar5) {
          if ((uVar4 != 0) && (iVar2 = __flush(_File), iVar2 != 0)) goto LAB_00409f38;
          uVar4 = uVar5;
          if (local_c != 0) {
            uVar4 = uVar5 - uVar5 % local_c;
          }
          _Buf = (char *)_DstBuf;
          uVar3 = uVar4;
          iVar2 = __fileno(_File);
          uVar3 = __write(iVar2,_Buf,uVar3);
          if (uVar3 != 0xffffffff) {
            _Size_00 = uVar4;
            if (uVar3 <= uVar4) {
              _Size_00 = uVar3;
            }
            uVar5 = uVar5 - _Size_00;
            if (uVar4 <= uVar3) goto LAB_00409ef4;
          }
          _File->_flag = _File->_flag | 0x20;
LAB_00409f38:
          return (uVar6 - uVar5) / _Size;
        }
                    // WARNING: Load size is inaccurate
        iVar2 = __flsbuf((int)*_DstBuf,_File);
        if (iVar2 == -1) goto LAB_00409f38;
        _DstBuf = (void *)((int)_DstBuf + 1);
        local_c = _File->_bufsiz;
        uVar5 = uVar5 - 1;
        if ((int)local_c < 1) {
          local_c = 1;
        }
      } while( true );
    }
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
  }
  return 0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _fwrite
// 
// Library: Visual Studio 2010 Release

size_t __cdecl _fwrite(void *_Str,size_t _Size,size_t _Count,FILE *_File)

{
  int *piVar1;
  size_t sVar2;
  
  if ((_Size != 0) && (_Count != 0)) {
    if (_File != (FILE *)0x0) {
      __lock_file(_File);
      sVar2 = __fwrite_nolock(_Str,_Size,_Count,_File);
      FUN_00409fbd();
      return sVar2;
    }
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
  }
  return 0;
}



void FUN_00409fbd(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 0x14));
  return;
}



// Library Function - Single Match
//  _fgetpos
// 
// Library: Visual Studio 2010 Release

int __cdecl _fgetpos(FILE *_File,fpos_t *_Pos)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    return -1;
  }
  if (_Pos == (fpos_t *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    iVar2 = -1;
  }
  else {
    lVar3 = __ftelli64(_File);
    iVar2 = -1;
    *_Pos = lVar3;
    if (lVar3 != -1) {
      iVar2 = 0;
    }
  }
  return iVar2;
}



// Library Function - Single Match
//  __fseeki64_nolock
// 
// Library: Visual Studio 2010 Release

int __cdecl __fseeki64_nolock(FILE *_File,longlong _Offset,int _Origin)

{
  uint uVar1;
  int _FileHandle;
  int *piVar2;
  int unaff_EDI;
  longlong lVar3;
  undefined4 in_stack_00000008;
  
  if (((_File->_flag & 0x83U) == 0) ||
     (((_Offset._4_4_ != 0 && (_Offset._4_4_ != 1)) && (_Offset._4_4_ != 2)))) {
    piVar2 = __errno();
    *piVar2 = 0x16;
  }
  else {
    _File->_flag = _File->_flag & 0xffffffef;
    lVar3 = _Offset;
    if (_Offset._4_4_ == 1) {
      lVar3 = __ftelli64_nolock(_File);
      lVar3 = lVar3 + CONCAT44((undefined4)_Offset,in_stack_00000008);
      in_stack_00000008 = (undefined4)lVar3;
      lVar3 = CONCAT44(1,(int)((ulonglong)lVar3 >> 0x20));
      _Offset._4_4_ = 0;
    }
    __flush(_File);
    _Offset._0_4_ = (undefined4)lVar3;
    uVar1 = _File->_flag;
    if ((char)uVar1 < '\0') {
      _File->_flag = uVar1 & 0xfffffffc;
    }
    else if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 & 0x400) == 0)) {
      _File->_bufsiz = 0x200;
    }
    _FileHandle = __fileno(_File);
    lVar3 = __lseeki64(_FileHandle,CONCAT44(_Offset._4_4_,(undefined4)_Offset),unaff_EDI);
    if (lVar3 != -1) {
      return 0;
    }
  }
  return -1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __fseeki64
// 
// Library: Visual Studio 2010 Release

int __cdecl __fseeki64(FILE *_File,longlong _Offset,int _Origin)

{
  int *piVar1;
  int iVar2;
  int in_stack_ffffffd0;
  
  if ((_File == (FILE *)0x0) ||
     (((_Offset._4_4_ != 0 && (_Offset._4_4_ != 1)) && (_Offset._4_4_ != 2)))) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    iVar2 = -1;
  }
  else {
    __lock_file(_File);
    iVar2 = __fseeki64_nolock(_File,_Offset,in_stack_ffffffd0);
    FUN_0040a133();
  }
  return iVar2;
}



void FUN_0040a133(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}



// Library Function - Single Match
//  _fsetpos
// 
// Library: Visual Studio 2010 Release

int __cdecl _fsetpos(FILE *_File,fpos_t *_Pos)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  
  if ((_File != (FILE *)0x0) && (_Pos != (fpos_t *)0x0)) {
    iVar2 = __fseeki64(_File,(ulonglong)*(uint *)((int)_Pos + 4),unaff_EBP);
    return iVar2;
  }
  piVar1 = __errno();
  *piVar1 = 0x16;
  FUN_0040c730();
  return -1;
}



// Library Function - Single Match
//  __fclose_nolock
// 
// Library: Visual Studio 2010 Release

int __cdecl __fclose_nolock(FILE *_File)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = -1;
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    iVar3 = -1;
  }
  else {
    if ((_File->_flag & 0x83) != 0) {
      iVar3 = __flush(_File);
      __freebuf(_File);
      iVar2 = __fileno(_File);
      iVar2 = __close(iVar2);
      if (iVar2 < 0) {
        iVar3 = -1;
      }
      else if (_File->_tmpfname != (char *)0x0) {
        _free(_File->_tmpfname);
        _File->_tmpfname = (char *)0x0;
      }
    }
    _File->_flag = 0;
  }
  return iVar3;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _fclose
// 
// Library: Visual Studio 2010 Release

int __cdecl _fclose(FILE *_File)

{
  int *piVar1;
  int local_20;
  
  local_20 = -1;
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    local_20 = -1;
  }
  else if ((_File->_flag & 0x40) == 0) {
    __lock_file(_File);
    local_20 = __fclose_nolock(_File);
    FUN_0040a251();
  }
  else {
    _File->_flag = 0;
  }
  return local_20;
}



void FUN_0040a251(void)

{
  FILE *unaff_ESI;
  
  __unlock_file(unaff_ESI);
  return;
}



// Library Function - Single Match
//  __copytlocinfo_nolock
// 
// Library: Visual Studio 2010 Release

void __fastcall __copytlocinfo_nolock(LONG *param_1)

{
  LONG *in_EAX;
  int iVar1;
  LONG *pLVar2;
  
  if (((param_1 != (LONG *)0x0) && (in_EAX != (LONG *)0x0)) && (in_EAX != param_1)) {
    pLVar2 = in_EAX;
    for (iVar1 = 0x36; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pLVar2 = *param_1;
      param_1 = param_1 + 1;
      pLVar2 = pLVar2 + 1;
    }
    *in_EAX = 0;
    ___addlocaleref(in_EAX);
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __free_locale
// 
// Library: Visual Studio 2010 Release

void __cdecl __free_locale(_locale_t _Locale)

{
  pthreadlocinfo ptVar1;
  LONG LVar2;
  
  if (_Locale != (_locale_t)0x0) {
    __lock(0xd);
    if (_Locale->mbcinfo != (pthreadmbcinfo)0x0) {
      LVar2 = InterlockedDecrement(&_Locale->mbcinfo->refcount);
      if ((LVar2 == 0) && (_Locale->mbcinfo != (pthreadmbcinfo)&DAT_00420c98)) {
        _free(_Locale->mbcinfo);
      }
    }
    FUN_0040a32c();
    if (_Locale->locinfo != (pthreadlocinfo)0x0) {
      __lock(0xc);
      ___removelocaleref(&_Locale->locinfo->refcount);
      ptVar1 = _Locale->locinfo;
      if (((ptVar1 != (pthreadlocinfo)0x0) && (ptVar1->refcount == 0)) &&
         (ptVar1 != (pthreadlocinfo)&DAT_00420980)) {
        ___freetlocinfo(ptVar1);
      }
      FUN_0040a338();
    }
    _Locale->locinfo = (pthreadlocinfo)0xbaadf00d;
    _Locale->mbcinfo = (pthreadmbcinfo)0xbaadf00d;
    _free(_Locale);
  }
  return;
}



void FUN_0040a32c(void)

{
  FUN_0040f129(0xd);
  return;
}



void FUN_0040a338(void)

{
  FUN_0040f129(0xc);
  return;
}



// Library Function - Single Match
//  __strcats
// 
// Library: Visual Studio 2010 Release

void __cdecl __strcats(char *param_1,rsize_t param_2,int param_3)

{
  errno_t eVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_3) {
    piVar2 = &param_3;
    do {
      piVar2 = piVar2 + 1;
      eVar1 = _strcat_s(param_1,param_2,(char *)*piVar2);
      if (eVar1 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  return;
}



// Library Function - Single Match
//  ___lc_strtolc
// 
// Library: Visual Studio 2010 Release

undefined4 __cdecl ___lc_strtolc(char *param_1,char *param_2)

{
  char cVar1;
  errno_t eVar2;
  uint _MaxCount;
  char *_Dst;
  char *_Str;
  rsize_t _SizeInBytes;
  
  _Str = param_2;
  _memset(param_1,0,0x90);
  if (*param_2 == '\0') {
    return 0;
  }
  if ((*param_2 == '.') && (param_2[1] != '\0')) {
    eVar2 = _strncpy_s(param_1 + 0x80,0x10,param_2 + 1,0xf);
    if (eVar2 == 0) {
      param_1[0x8f] = '\0';
      return 0;
    }
  }
  else {
    param_2 = (char *)0x0;
    _MaxCount = _strcspn(_Str,"_.,");
    while( true ) {
      if (_MaxCount == 0) {
        return 0xffffffff;
      }
      cVar1 = _Str[_MaxCount];
      if (param_2 == (char *)0x0) {
        if (0x3f < _MaxCount) {
          return 0xffffffff;
        }
        if (cVar1 == '.') {
          return 0xffffffff;
        }
        _SizeInBytes = 0x40;
        _Dst = param_1;
      }
      else if (param_2 == (char *)0x1) {
        if (0x3f < _MaxCount) {
          return 0xffffffff;
        }
        if (cVar1 == '_') {
          return 0xffffffff;
        }
        _SizeInBytes = 0x40;
        _Dst = param_1 + 0x40;
      }
      else {
        if (param_2 != (char *)0x2) {
          return 0xffffffff;
        }
        if (0xf < _MaxCount) {
          return 0xffffffff;
        }
        if ((cVar1 != '\0') && (cVar1 != ',')) {
          return 0xffffffff;
        }
        _SizeInBytes = 0x10;
        _Dst = param_1 + 0x80;
      }
      eVar2 = _strncpy_s(_Dst,_SizeInBytes,_Str,_MaxCount);
      if (eVar2 != 0) break;
      if (cVar1 == ',') {
        return 0;
      }
      if (cVar1 == '\0') {
        return 0;
      }
      param_2 = param_2 + 1;
      _Str = _Str + _MaxCount + 1;
      _MaxCount = _strcspn(_Str,"_.,");
    }
  }
                    // WARNING: Subroutine does not return
  __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}



// Library Function - Single Match
//  ___lc_lctostr
// 
// Library: Visual Studio 2010 Release

void __cdecl ___lc_lctostr(char *param_1,rsize_t param_2,char *param_3)

{
  errno_t eVar1;
  
  eVar1 = _strcpy_s(param_1,param_2,param_3);
  if (eVar1 == 0) {
    if (param_3[0x40] != '\0') {
      __strcats(param_1,param_2,2);
    }
    if (param_3[0x80] != '\0') {
      __strcats(param_1,param_2,2);
    }
    return;
  }
                    // WARNING: Subroutine does not return
  __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}



// Library Function - Single Match
//  __setlocale_get_all
// 
// Library: Visual Studio 2010 Release

char * __setlocale_get_all(void)

{
  bool bVar1;
  char *_Memory;
  errno_t eVar2;
  int iVar3;
  LONG LVar4;
  char *_Dst;
  int unaff_ESI;
  undefined4 *local_c;
  undefined **local_8;
  
  bVar1 = true;
  _Memory = (char *)__malloc_crt(0x355);
  _Dst = _Memory;
  if (_Memory != (char *)0x0) {
    _Dst = _Memory + 4;
    *_Dst = '\0';
    _Memory[0] = '\x01';
    _Memory[1] = '\0';
    _Memory[2] = '\0';
    _Memory[3] = '\0';
    __strcats(_Dst,0x351,3);
    local_8 = &PTR_s_LC_COLLATE_0041a4e4;
    local_c = (undefined4 *)(unaff_ESI + 0x58);
    do {
      eVar2 = _strcat_s(_Dst,0x351,";");
      if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      iVar3 = _strcmp((char *)*local_c,(char *)local_c[4]);
      if (iVar3 != 0) {
        bVar1 = false;
      }
      local_8 = local_8 + 3;
      __strcats(_Dst,0x351,3);
      local_c = local_c + 4;
    } while ((int)local_8 < 0x41a514);
    if (bVar1) {
      _free(_Memory);
      if ((*(LONG **)(unaff_ESI + 0x50) != (LONG *)0x0) &&
         (LVar4 = InterlockedDecrement(*(LONG **)(unaff_ESI + 0x50)), LVar4 == 0)) {
        _free(*(void **)(unaff_ESI + 0x50));
      }
      if ((*(LONG **)(unaff_ESI + 0x54) != (LONG *)0x0) &&
         (LVar4 = InterlockedDecrement(*(LONG **)(unaff_ESI + 0x54)), LVar4 == 0)) {
        _free(*(void **)(unaff_ESI + 0x54));
      }
      _Dst = *(char **)(unaff_ESI + 0x68);
      *(undefined4 *)(unaff_ESI + 0x54) = 0;
      *(undefined4 *)(unaff_ESI + 0x4c) = 0;
      *(undefined4 *)(unaff_ESI + 0x50) = 0;
      *(undefined4 *)(unaff_ESI + 0x48) = 0;
    }
    else {
      if ((*(LONG **)(unaff_ESI + 0x50) != (LONG *)0x0) &&
         (LVar4 = InterlockedDecrement(*(LONG **)(unaff_ESI + 0x50)), LVar4 == 0)) {
        _free(*(void **)(unaff_ESI + 0x50));
      }
      if ((*(LONG **)(unaff_ESI + 0x54) != (LONG *)0x0) &&
         (LVar4 = InterlockedDecrement(*(LONG **)(unaff_ESI + 0x54)), LVar4 == 0)) {
        _free(*(void **)(unaff_ESI + 0x54));
      }
      *(undefined4 *)(unaff_ESI + 0x54) = 0;
      *(undefined4 *)(unaff_ESI + 0x4c) = 0;
      *(char **)(unaff_ESI + 0x50) = _Memory;
      *(char **)(unaff_ESI + 0x48) = _Dst;
    }
  }
  return _Dst;
}



// Library Function - Single Match
//  __expandlocale
// 
// Library: Visual Studio 2010 Release

void __cdecl
__expandlocale(char *param_1,char *param_2,rsize_t param_3,undefined2 *param_4,undefined4 *param_5)

{
  wchar_t *_Src;
  wchar_t *_Str1;
  wchar_t *_LpCodePage;
  _ptiddata p_Var1;
  char *_Str1_00;
  errno_t eVar2;
  size_t sVar3;
  int iVar4;
  BOOL BVar5;
  char local_98 [144];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  p_Var1 = __getptd();
  _Src = (p_Var1->_setloc_data)._cachein + 6;
  _Str1 = (p_Var1->_setloc_data)._cachein + 8;
  _LpCodePage = (p_Var1->_setloc_data)._cachein + 2;
  _Str1_00 = (char *)((int)(p_Var1->_setloc_data)._cachein + 0x93);
  if (((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) && (param_3 != 0)) {
    if ((*param_1 == 'C') && (param_1[1] == '\0')) {
      eVar2 = _strcpy_s(param_2,param_3,"C");
      if (eVar2 != 0) goto LAB_0040a747;
      if (param_4 != (undefined2 *)0x0) {
        *param_4 = 0;
        param_4[1] = 0;
        param_4[2] = 0;
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = 0;
      }
    }
    else {
      sVar3 = _strlen(param_1);
      if ((0x82 < sVar3) ||
         ((iVar4 = _strcmp(_Str1_00,param_1), iVar4 != 0 &&
          (iVar4 = _strcmp((char *)_Str1,param_1), iVar4 != 0)))) {
        iVar4 = ___lc_strtolc(local_98,param_1);
        if ((iVar4 != 0) ||
           (BVar5 = ___get_qualified_locale
                              ((LPLC_STRINGS)local_98,(UINT *)_LpCodePage,(LPLC_STRINGS)local_98),
           BVar5 == 0)) goto LAB_0040a883;
        *(uint *)_Src = (uint)(ushort)(p_Var1->_setloc_data)._cachein[4];
        ___lc_lctostr(_Str1_00,0x83,local_98);
        if ((*param_1 == '\0') || (0x82 < sVar3)) {
          sVar3 = 0;
          param_1 = "";
        }
        eVar2 = _strncpy_s((char *)_Str1,0x83,param_1,sVar3 + 1);
        if (eVar2 != 0) goto LAB_0040a747;
      }
      if (param_4 != (undefined2 *)0x0) {
        FID_conflict__memcpy(param_4,_LpCodePage,6);
      }
      if (param_5 != (undefined4 *)0x0) {
        FID_conflict__memcpy(param_5,_Src,4);
      }
      eVar2 = _strcpy_s(param_2,param_3,_Str1_00);
      if (eVar2 != 0) {
LAB_0040a747:
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
LAB_0040a883:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



void __thiscall FUN_0040a892(void *this,char *param_1)

{
  void *pvVar1;
  _ptiddata p_Var2;
  int iVar3;
  errno_t eVar4;
  wchar_t *pwVar5;
  BOOL BVar6;
  uint uVar7;
  LONG LVar8;
  int iVar9;
  int unaff_ESI;
  undefined1 local_1cc [8];
  int local_1c4;
  uint local_1bc;
  undefined4 local_1b8;
  ushort local_1b4 [4];
  uint *local_1ac;
  undefined4 local_1a8 [2];
  void *local_1a0;
  char *local_19c;
  undefined4 *local_198;
  void *local_194;
  size_t local_190;
  WORD local_18c [128];
  char local_8c [132];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  local_19c = param_1;
  local_194 = this;
  p_Var2 = __getptd();
  iVar3 = __expandlocale(local_19c,local_8c,0x83,local_1b4,local_1a8);
  if (iVar3 != 0) {
    iVar9 = (int)this * 0x10 + unaff_ESI;
    iVar3 = _strcmp(local_8c,*(char **)(iVar9 + 0x48));
    if (iVar3 != 0) {
      local_190 = _strlen(local_8c);
      local_190 = local_190 + 5;
      local_198 = (undefined4 *)__malloc_crt(local_190);
      if (local_198 != (undefined4 *)0x0) {
        local_19c = *(char **)(iVar9 + 0x48);
        local_1ac = (uint *)(unaff_ESI + 0xc + (int)local_194 * 4);
        local_1bc = *local_1ac;
        local_1a0 = (void *)(((int)local_194 + 6) * 6 + unaff_ESI);
        FID_conflict__memcpy(local_1cc,local_1a0,6);
        local_1b8 = *(undefined4 *)(unaff_ESI + 4);
        eVar4 = _strcpy_s((char *)(local_198 + 1),local_190 - 4,local_8c);
        if (eVar4 != 0) {
                    // WARNING: Subroutine does not return
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        *(undefined4 **)(iVar9 + 0x48) = local_198 + 1;
        *local_1ac = (uint)local_1b4[0];
        FID_conflict__memcpy(local_1a0,local_1b4,6);
        if (local_194 == (void *)0x2) {
          local_190 = 0;
          *(undefined4 *)(unaff_ESI + 4) = local_1a8[0];
          pwVar5 = (p_Var2->_setloc_data)._cacheout + 9;
          iVar3 = *(int *)((p_Var2->_setloc_data)._cacheout + 0x19);
          local_1a0 = *(void **)((p_Var2->_setloc_data)._cacheout + 0x1b);
          do {
            if (*(int *)(unaff_ESI + 4) == *(int *)pwVar5) {
              if (local_190 != 0) {
                pwVar5 = (p_Var2->_setloc_data)._cacheout + local_190 * 4 + 9;
                *(int *)((p_Var2->_setloc_data)._cacheout + 9) = *(int *)pwVar5;
                *(int *)((p_Var2->_setloc_data)._cacheout + 0xb) = *(int *)(pwVar5 + 2);
                *(int *)pwVar5 = iVar3;
                *(void **)(pwVar5 + 2) = local_1a0;
              }
              break;
            }
            local_1c4 = *(int *)pwVar5;
            local_190 = local_190 + 1;
            *(int *)pwVar5 = iVar3;
            pvVar1 = *(void **)(pwVar5 + 2);
            *(void **)(pwVar5 + 2) = local_1a0;
            pwVar5 = pwVar5 + 4;
            iVar3 = local_1c4;
            local_1a0 = pvVar1;
          } while ((int)local_190 < 5);
          if (local_190 == 5) {
            BVar6 = ___crtGetStringTypeA
                              ((_locale_t)0x0,1,
                               "\x01\x02\x03\x04\x05\x06\a\b\t\n\v\f\r\x0e\x0f\x10\x11\x12\x13\x14\x15\x16\x17\x18\x19\x1a\x1b\x1c\x1d\x1e\x1f !\"#$%&\'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`abcdefghijklmnopqrstuvwxyz{|}~\x7f"
                               ,0x7f,local_18c,*(int *)(unaff_ESI + 4),*(BOOL *)(unaff_ESI + 0x14));
            if (BVar6 == 0) {
              (p_Var2->_setloc_data)._cacheout[0xb] = L'\0';
              (p_Var2->_setloc_data)._cacheout[0xc] = L'\0';
            }
            else {
              uVar7 = 0;
              do {
                local_18c[uVar7] = local_18c[uVar7] & 0x1ff;
                uVar7 = uVar7 + 1;
              } while (uVar7 < 0x7f);
              iVar3 = _memcmp(local_18c,PTR_DAT_004207d8,0xfe);
              *(uint *)((p_Var2->_setloc_data)._cacheout + 0xb) = (uint)(iVar3 == 0);
            }
            *(undefined4 *)((p_Var2->_setloc_data)._cacheout + 9) = *(undefined4 *)(unaff_ESI + 4);
          }
          *(undefined4 *)(unaff_ESI + 0xa8) =
               *(undefined4 *)((p_Var2->_setloc_data)._cacheout + 0xb);
        }
        if (local_194 == (void *)0x1) {
          *(undefined4 *)(unaff_ESI + 8) = local_1a8[0];
        }
        iVar3 = (**(code **)(&DAT_0041a4e0 + (int)local_194 * 0xc))();
        if (iVar3 == 0) {
          if (local_19c != &DAT_00420814) {
            iVar3 = (int)local_194 + 5;
            LVar8 = InterlockedDecrement(*(LONG **)(unaff_ESI + iVar3 * 0x10));
            if (LVar8 == 0) {
              _free(*(void **)(unaff_ESI + iVar3 * 0x10));
              _free(*(void **)(iVar9 + 0x54));
              *(undefined4 *)(iVar9 + 0x4c) = 0;
            }
          }
          *local_198 = 1;
          *(undefined4 **)(unaff_ESI + ((int)local_194 + 5) * 0x10) = local_198;
        }
        else {
          *(char **)(iVar9 + 0x48) = local_19c;
          _free(local_198);
          *local_1ac = local_1bc;
          *(undefined4 *)(unaff_ESI + 4) = local_1b8;
        }
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  __setlocale_nolock
// 
// Library: Visual Studio 2010 Release

void __fastcall __setlocale_nolock(void *param_1,int param_2,char *param_3)

{
  bool bVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  size_t sVar5;
  errno_t eVar6;
  void *this;
  undefined **ppuVar7;
  undefined4 *puVar8;
  void *local_98;
  int local_90;
  char local_8c [132];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  this = (void *)0x0;
  if (param_1 != (void *)0x0) {
    if (param_3 != (char *)0x0) {
      FUN_0040a892(param_1,param_3);
    }
    goto LAB_0040add9;
  }
  bVar1 = true;
  local_90 = 0;
  if (param_3 != (char *)0x0) {
    if (((*param_3 == 'L') && (param_3[1] == 'C')) && (param_3[2] == '_')) {
      do {
        pcVar2 = _strpbrk(param_3,"=;");
        if (((pcVar2 == (char *)0x0) || (sVar3 = (int)pcVar2 - (int)param_3, sVar3 == 0)) ||
           (*pcVar2 == ';')) goto LAB_0040add9;
        local_98 = (void *)0x1;
        ppuVar7 = &PTR_s_LC_COLLATE_0041a4e4;
        do {
          iVar4 = _strncmp(*ppuVar7,param_3,sVar3);
          if ((iVar4 == 0) && (sVar5 = _strlen(*ppuVar7), sVar3 == sVar5)) break;
          local_98 = (void *)((int)local_98 + 1);
          ppuVar7 = ppuVar7 + 3;
        } while ((int)ppuVar7 < 0x41a515);
        pcVar2 = pcVar2 + 1;
        sVar3 = _strcspn(pcVar2,";");
        if ((sVar3 == 0) && (*pcVar2 != ';')) goto LAB_0040add9;
        if ((int)local_98 < 6) {
          eVar6 = _strncpy_s(local_8c,0x83,pcVar2,sVar3);
          if (eVar6 != 0) {
                    // WARNING: Subroutine does not return
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          local_8c[sVar3] = '\0';
          iVar4 = FUN_0040a892(local_98,local_8c);
          if (iVar4 != 0) {
            local_90 = local_90 + 1;
          }
        }
      } while ((pcVar2[sVar3] != '\0') && (param_3 = pcVar2 + sVar3 + 1, *param_3 != '\0'));
    }
    else {
      iVar4 = __expandlocale(param_3,local_8c,0x83,(undefined2 *)0x0,(undefined4 *)0x0);
      if (iVar4 == 0) goto LAB_0040add9;
      puVar8 = (undefined4 *)(param_2 + 0x48);
      do {
        if (this != (void *)0x0) {
          iVar4 = _strcmp(local_8c,(char *)*puVar8);
          if ((iVar4 == 0) || (iVar4 = FUN_0040a892(this,local_8c), iVar4 != 0)) {
            local_90 = local_90 + 1;
          }
          else {
            bVar1 = false;
          }
        }
        this = (void *)((int)this + 1);
        puVar8 = puVar8 + 4;
      } while ((int)this < 6);
      if (bVar1) goto LAB_0040add4;
    }
    if (local_90 == 0) goto LAB_0040add9;
  }
LAB_0040add4:
  __setlocale_get_all();
LAB_0040add9:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  __create_locale
// 
// Library: Visual Studio 2010 Release

_locale_t __cdecl __create_locale(int _Category,char *_Locale)

{
  _locale_t _Memory;
  int *piVar1;
  pthreadlocinfo ptVar2;
  pthreadmbcinfo ptVar3;
  int iVar4;
  
  if (((uint)_Category < 6) && (_Locale != (char *)0x0)) {
    _Memory = (_locale_t)__calloc_crt(8,1);
    if (_Memory != (_locale_t)0x0) {
      ptVar2 = (pthreadlocinfo)__calloc_crt(0xd8,1);
      _Memory->locinfo = ptVar2;
      if (ptVar2 == (pthreadlocinfo)0x0) {
        _free(_Memory);
      }
      else {
        ptVar3 = (pthreadmbcinfo)__calloc_crt(0x220,1);
        _Memory->mbcinfo = ptVar3;
        if (ptVar3 != (pthreadmbcinfo)0x0) {
          __copytlocinfo_nolock((LONG *)&DAT_00420980);
          iVar4 = __setlocale_nolock((void *)_Category,(int)_Memory->locinfo,_Locale);
          if (iVar4 == 0) {
            ___removelocaleref(&_Memory->locinfo->refcount);
            ___freetlocinfo(_Memory->locinfo);
            _free(_Memory);
          }
          else {
            iVar4 = __setmbcp_nolock(_Memory->locinfo->lc_codepage,(int)_Memory->mbcinfo);
            if (iVar4 == 0) {
              _Memory->mbcinfo->refcount = 1;
              _Memory->mbcinfo->refcount = 1;
              return _Memory;
            }
            _free(_Memory->mbcinfo);
            ___removelocaleref(&_Memory->locinfo->refcount);
            ___freetlocinfo(_Memory->locinfo);
            _free(_Memory);
          }
          return (_locale_t)0x0;
        }
        _free(_Memory->locinfo);
        _free(_Memory);
      }
    }
    piVar1 = __errno();
    *piVar1 = 0xc;
  }
  return (_locale_t)0x0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  _setlocale
// 
// Library: Visual Studio 2010 Release

char * __cdecl _setlocale(int _Category,char *_Locale)

{
  int *piVar1;
  _ptiddata p_Var2;
  LONG *pLVar3;
  int iVar4;
  char *local_24;
  
  local_24 = (char *)0x0;
  if ((uint)_Category < 6) {
    p_Var2 = __getptd();
    ___updatetlocinfo();
    p_Var2->_ownlocale = p_Var2->_ownlocale | 0x10;
    pLVar3 = (LONG *)__calloc_crt(0xd8,1);
    if (pLVar3 != (LONG *)0x0) {
      __lock(0xc);
      __copytlocinfo_nolock(&p_Var2->ptlocinfo->refcount);
      FUN_0040b00f();
      local_24 = (char *)__setlocale_nolock((void *)_Category,(int)pLVar3,_Locale);
      if (local_24 == (char *)0x0) {
        ___removelocaleref(pLVar3);
        ___freetlocinfo(pLVar3);
      }
      else {
        if (_Locale != (char *)0x0) {
          iVar4 = _strcmp(_Locale,&DAT_00420814);
          if (iVar4 != 0) {
            DAT_00421b6c = 1;
          }
        }
        __lock(0xc);
        __updatetlocinfoEx_nolock(&p_Var2->ptlocinfo,pLVar3);
        ___removelocaleref(pLVar3);
        if (((p_Var2->_ownlocale & 2) == 0) && (((byte)DAT_00420810 & 1) == 0)) {
          __updatetlocinfoEx_nolock(&PTR_DAT_00420a58,&p_Var2->ptlocinfo->refcount);
          PTR_PTR_004203b8 = *(undefined **)(PTR_DAT_00420a58 + 0xbc);
          PTR_DAT_004207fc = *(undefined **)(PTR_DAT_00420a58 + 200);
          _DAT_00420c88 = *(undefined4 *)(PTR_DAT_00420a58 + 0xac);
        }
        FUN_0040b01b();
      }
    }
    FUN_0040b04c();
  }
  else {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    local_24 = (char *)0x0;
  }
  return local_24;
}



void FUN_0040b00f(void)

{
  FUN_0040f129(0xc);
  return;
}



void FUN_0040b01b(void)

{
  FUN_0040f129(0xc);
  return;
}



void FUN_0040b04c(void)

{
  int unaff_ESI;
  
  *(uint *)(unaff_ESI + 0x70) = *(uint *)(unaff_ESI + 0x70) & 0xffffffef;
  return;
}



// Library Function - Single Match
//  _malloc
// 
// Library: Visual Studio 2010 Release

void * __cdecl _malloc(size_t _Size)

{
  SIZE_T dwBytes;
  LPVOID pvVar1;
  int iVar2;
  int *piVar3;
  
  if (_Size < 0xffffffe1) {
    do {
      if (DAT_00421ea0 == (HANDLE)0x0) {
        __FF_MSGBANNER();
        __NMSG_WRITE(0x1e);
        ___crtExitProcess(0xff);
      }
      dwBytes = _Size;
      if (_Size == 0) {
        dwBytes = 1;
      }
      pvVar1 = HeapAlloc(DAT_00421ea0,0,dwBytes);
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_004228a4 == 0) {
        piVar3 = __errno();
        *piVar3 = 0xc;
        break;
      }
      iVar2 = __callnewh(_Size);
    } while (iVar2 != 0);
    piVar3 = __errno();
    *piVar3 = 0xc;
  }
  else {
    __callnewh(_Size);
    piVar3 = __errno();
    *piVar3 = 0xc;
  }
  return (void *)0x0;
}



exception * __thiscall FUN_0040b0f0(void *this,byte param_1)

{
  *(undefined ***)this = std::bad_exception::vftable;
  FUN_0040786a((exception *)this);
  if ((param_1 & 1) != 0) {
    FUN_00407d9e(this);
  }
  return (exception *)this;
}



// Library Function - Single Match
//  ___TypeMatch
// 
// Library: Visual Studio 2010 Release

undefined4 __cdecl ___TypeMatch(byte *param_1,byte *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
LAB_0040b16f:
    uVar2 = 1;
  }
  else {
    if (iVar1 == *(int *)(param_2 + 4)) {
LAB_0040b14e:
      if (((((*param_2 & 2) == 0) || ((*param_1 & 8) != 0)) &&
          (((*param_3 & 1) == 0 || ((*param_1 & 1) != 0)))) &&
         (((*param_3 & 2) == 0 || ((*param_1 & 2) != 0)))) goto LAB_0040b16f;
    }
    else {
      iVar1 = _strcmp((char *)(iVar1 + 8),(char *)(*(int *)(param_2 + 4) + 8));
      if (iVar1 == 0) goto LAB_0040b14e;
    }
    uVar2 = 0;
  }
  return uVar2;
}



// Library Function - Single Match
//  ___FrameUnwindFilter
// 
// Library: Visual Studio 2010 Release

undefined4 __cdecl ___FrameUnwindFilter(undefined4 *param_1)

{
  int iVar1;
  _ptiddata p_Var2;
  undefined4 extraout_EAX;
  
  iVar1 = *(int *)*param_1;
  if ((iVar1 == -0x1fbcbcae) || (iVar1 == -0x1fbcb0b3)) {
    p_Var2 = __getptd();
    if (0 < p_Var2->_ProcessingThrow) {
      p_Var2 = __getptd();
      p_Var2->_ProcessingThrow = p_Var2->_ProcessingThrow + -1;
    }
  }
  else if (iVar1 == -0x1f928c9d) {
    p_Var2 = __getptd();
    p_Var2->_ProcessingThrow = 0;
    terminate();
    return extraout_EAX;
  }
  return 0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___FrameUnwindToState
// 
// Library: Visual Studio 2010 Release

void __cdecl ___FrameUnwindToState(int param_1,undefined4 param_2,int param_3,int param_4)

{
  _ptiddata p_Var1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_3 + 4) < 0x81) {
    iVar2 = (int)*(char *)(param_1 + 8);
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
  }
  p_Var1 = __getptd();
  p_Var1->_ProcessingThrow = p_Var1->_ProcessingThrow + 1;
  while (iVar3 = iVar2, iVar3 != param_4) {
    if ((iVar3 < 0) || (*(int *)(param_3 + 4) <= iVar3)) {
      _inconsistency();
    }
    iVar2 = *(int *)(*(int *)(param_3 + 8) + iVar3 * 8);
    if (*(int *)(*(int *)(param_3 + 8) + 4 + iVar3 * 8) != 0) {
      *(int *)(param_1 + 8) = iVar2;
      __CallSettingFrame_12(*(undefined4 *)(*(int *)(param_3 + 8) + 4 + iVar3 * 8),param_1,0x103);
    }
  }
  FUN_0040b287();
  if (iVar3 != param_4) {
    _inconsistency();
  }
  *(int *)(param_1 + 8) = iVar3;
  return;
}



void FUN_0040b287(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (0 < p_Var1->_ProcessingThrow) {
    p_Var1 = __getptd();
    p_Var1->_ProcessingThrow = p_Var1->_ProcessingThrow + -1;
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___DestructExceptionObject
// 
// Library: Visual Studio 2010 Release

void __cdecl ___DestructExceptionObject(int *param_1)

{
  undefined *UNRECOVERED_JUMPTABLE;
  
  if ((((param_1 != (int *)0x0) && (*param_1 == -0x1f928c9d)) && (param_1[7] != 0)) &&
     (UNRECOVERED_JUMPTABLE = *(undefined **)(param_1[7] + 4),
     UNRECOVERED_JUMPTABLE != (undefined *)0x0)) {
    FID_conflict__CallMemberFunction1(param_1[6],UNRECOVERED_JUMPTABLE);
  }
  return;
}



// Library Function - Single Match
//  ___AdjustPointer
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

int __cdecl ___AdjustPointer(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2 + param_1;
  if (-1 < param_2[1]) {
    iVar1 = iVar1 + *(int *)(*(int *)(param_2[1] + param_1) + param_2[2]) + param_2[1];
  }
  return iVar1;
}



bool FUN_0040b364(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return p_Var1->_ProcessingThrow != 0;
}



// Library Function - Single Match
//  unsigned char __cdecl IsInExceptionSpec(struct EHExceptionRecord *,struct _s_ESTypeList const *)
// 
// Library: Visual Studio 2010 Release

uchar __cdecl IsInExceptionSpec(EHExceptionRecord *param_1,_s_ESTypeList *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *unaff_EDI;
  int local_c;
  uchar local_5;
  
  if (unaff_EDI == (int *)0x0) {
    _inconsistency();
    terminate();
  }
  local_c = 0;
  local_5 = '\0';
  if (0 < *unaff_EDI) {
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
      iVar2 = *piVar3;
      if (0 < iVar2) {
        do {
          piVar3 = piVar3 + 1;
          iVar1 = ___TypeMatch((byte *)(unaff_EDI[1] + local_c * 0x10),(byte *)*piVar3,
                               *(uint **)(param_1 + 0x1c));
          if (iVar1 != 0) {
            local_5 = '\x01';
            break;
          }
          iVar2 = iVar2 + -1;
        } while (0 < iVar2);
      }
      local_c = local_c + 1;
    } while (local_c < *unaff_EDI);
  }
  return local_5;
}



// WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3

void FUN_0040b3f0(void *param_1)

{
  code *pcVar1;
  _ptiddata p_Var2;
  
  p_Var2 = __getptd();
  if (p_Var2->_curexcspec != (void *)0x0) {
    _inconsistency();
  }
  FUN_0040e665();
  terminate();
  p_Var2 = __getptd();
  p_Var2->_curexcspec = param_1;
  __CxxThrowException_8(0,(byte *)0x0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



void Catch_All_0040b421(void)

{
  code *pcVar1;
  _ptiddata p_Var2;
  int unaff_EBP;
  
  p_Var2 = __getptd();
  p_Var2->_curexcspec = *(void **)(unaff_EBP + 8);
  __CxxThrowException_8(0,(byte *)0x0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
// _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

void * __cdecl
CallCatchBlock(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
              _s_FuncInfo *param_4,void *param_5,int param_6,ulong param_7)

{
  _ptiddata p_Var1;
  void *in_ECX;
  undefined4 local_40 [2];
  undefined4 local_38;
  void *local_34;
  void *local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  void *local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0041e0c8;
  uStack_c = 0x40b445;
  local_38 = 0;
  local_28 = *(undefined4 *)(param_2 + -4);
  local_2c = __CreateFrameInfo(local_40,*(undefined4 *)(param_1 + 0x18));
  p_Var1 = __getptd();
  local_30 = p_Var1->_curexception;
  p_Var1 = __getptd();
  local_34 = p_Var1->_curcontext;
  p_Var1 = __getptd();
  p_Var1->_curexception = param_1;
  p_Var1 = __getptd();
  p_Var1->_curcontext = param_3;
  local_8 = (undefined *)0x1;
  local_20 = _CallCatchBlock2(param_2,param_4,in_ECX,(int)param_5,param_6);
  local_8 = (undefined *)0xfffffffe;
  FUN_0040b55f();
  return local_20;
}



void FUN_0040b55f(void)

{
  _ptiddata p_Var1;
  int iVar2;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + -4) = *(undefined4 *)(unaff_EBP + -0x24);
  __FindAndUnlinkFrame(*(void **)(unaff_EBP + -0x28));
  p_Var1 = __getptd();
  p_Var1->_curexception = *(void **)(unaff_EBP + -0x2c);
  p_Var1 = __getptd();
  p_Var1->_curcontext = *(void **)(unaff_EBP + -0x30);
  if ((((*unaff_ESI == -0x1f928c9d) && (unaff_ESI[4] == 3)) &&
      ((iVar2 = unaff_ESI[5], iVar2 == 0x19930520 ||
       ((iVar2 == 0x19930521 || (iVar2 == 0x19930522)))))) &&
     ((*(int *)(unaff_EBP + -0x34) == 0 && (*(int *)(unaff_EBP + -0x1c) != 0)))) {
    iVar2 = __IsExceptionObjectToBeDestroyed(unaff_ESI[6]);
    if (iVar2 != 0) {
      ___DestructExceptionObject(unaff_ESI);
    }
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___BuildCatchObjectHelper
// 
// Library: Visual Studio 2010 Release

char __cdecl ___BuildCatchObjectHelper(int param_1,int *param_2,uint *param_3,byte *param_4)

{
  int iVar1;
  void *pvVar2;
  size_t _Size;
  uint in_stack_ffffffd0;
  
  if (((param_3[1] == 0) || (*(char *)(param_3[1] + 8) == '\0')) ||
     ((param_3[2] == 0 && ((*param_3 & 0x80000000) == 0)))) {
    return '\0';
  }
  if (-1 < (int)*param_3) {
    param_2 = (int *)(param_3[2] + 0xc + (int)param_2);
  }
  if ((*param_3 & 8) == 0) {
    pvVar2 = *(void **)(param_1 + 0x18);
    if ((*param_4 & 1) == 0) {
      if (*(int *)(param_4 + 0x18) == 0) {
        iVar1 = _ValidateRead(pvVar2,1);
        if ((iVar1 != 0) && (iVar1 = _ValidateRead(param_2,1), iVar1 != 0)) {
          _Size = *(size_t *)(param_4 + 0x14);
          pvVar2 = (void *)___AdjustPointer(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
          FID_conflict__memcpy(param_2,pvVar2,_Size);
          return '\0';
        }
      }
      else {
        iVar1 = _ValidateRead(pvVar2,1);
        if (((iVar1 != 0) && (iVar1 = _ValidateRead(param_2,1), iVar1 != 0)) &&
           (iVar1 = _ValidateRead(*(void **)(param_4 + 0x18),in_stack_ffffffd0), iVar1 != 0)) {
          return ((*param_4 & 4) != 0) + '\x01';
        }
      }
    }
    else {
      iVar1 = _ValidateRead(pvVar2,1);
      if ((iVar1 != 0) && (iVar1 = _ValidateRead(param_2,1), iVar1 != 0)) {
        FID_conflict__memcpy(param_2,*(void **)(param_1 + 0x18),*(size_t *)(param_4 + 0x14));
        if (*(int *)(param_4 + 0x14) != 4) {
          return '\0';
        }
        iVar1 = *param_2;
        if (iVar1 == 0) {
          return '\0';
        }
        goto LAB_0040b65a;
      }
    }
  }
  else {
    iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
    if ((iVar1 != 0) && (iVar1 = _ValidateRead(param_2,1), iVar1 != 0)) {
      iVar1 = *(int *)(param_1 + 0x18);
      *param_2 = iVar1;
LAB_0040b65a:
      iVar1 = ___AdjustPointer(iVar1,(int *)(param_4 + 8));
      *param_2 = iVar1;
      return '\0';
    }
  }
  _inconsistency();
  return '\0';
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___BuildCatchObject
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl ___BuildCatchObject(int param_1,int *param_2,uint *param_3,byte *param_4)

{
  char cVar1;
  undefined3 extraout_var;
  int *piVar2;
  
  piVar2 = param_2;
  if ((*param_3 & 0x80000000) == 0) {
    piVar2 = (int *)(param_3[2] + 0xc + (int)param_2);
  }
  cVar1 = ___BuildCatchObjectHelper(param_1,param_2,param_3,param_4);
  if (CONCAT31(extraout_var,cVar1) == 1) {
    ___AdjustPointer(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
    FID_conflict__CallMemberFunction1(piVar2,*(undefined **)(param_4 + 0x18));
  }
  else if (CONCAT31(extraout_var,cVar1) == 2) {
    ___AdjustPointer(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
    FID_conflict__CallMemberFunction1(piVar2,*(undefined **)(param_4 + 0x18));
  }
  return;
}



// Library Function - Single Match
//  void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
// *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const
// *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *,unsigned char)
// 
// Library: Visual Studio 2010 Release

void __cdecl
CatchIt(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
       _s_FuncInfo *param_5,_s_HandlerType *param_6,_s_CatchableType *param_7,
       _s_TryBlockMapEntry *param_8,int param_9,EHRegistrationNode *param_10,uchar param_11)

{
  void *pvVar1;
  uint *unaff_EBX;
  EHRegistrationNode *unaff_ESI;
  int *unaff_EDI;
  EHRegistrationNode *pEVar2;
  
  if (param_5 != (_s_FuncInfo *)0x0) {
    ___BuildCatchObject((int)param_1,(int *)unaff_ESI,unaff_EBX,(byte *)param_5);
  }
  if (param_7 == (_s_CatchableType *)0x0) {
    param_7 = (_s_CatchableType *)unaff_ESI;
  }
  _UnwindNestedFrames((EHRegistrationNode *)param_7,param_1);
  pEVar2 = unaff_ESI;
  ___FrameUnwindToState((int)unaff_ESI,param_3,(int)param_4,*unaff_EDI);
  *(int *)(unaff_ESI + 8) = unaff_EDI[1] + 1;
  pvVar1 = CallCatchBlock(param_1,unaff_ESI,(_CONTEXT *)param_2,(_s_FuncInfo *)param_4,param_6,0x100
                          ,(ulong)pEVar2);
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,unaff_ESI);
  }
  return;
}



// Library Function - Single Match
//  void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode
// *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)
// 
// Library: Visual Studio 2010 Release

void __cdecl
FindHandlerForForeignException
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  TypeDescriptor *pTVar1;
  _ptiddata p_Var2;
  void *pvVar3;
  int iVar4;
  _s_TryBlockMapEntry *p_Var5;
  int *piVar6;
  _s_TryBlockMapEntry *unaff_EBX;
  EHRegistrationNode *unaff_ESI;
  int unaff_EDI;
  uint in_stack_fffffff0;
  uint local_8;
  
  if (*(int *)param_1 != -0x7ffffffd) {
    p_Var2 = __getptd();
    if (p_Var2->_translator != (void *)0x0) {
      p_Var2 = __getptd();
      pvVar3 = (void *)FUN_0040ceae();
      if ((((p_Var2->_translator != pvVar3) && (*(int *)param_1 != -0x1fbcb0b3)) &&
          (*(int *)param_1 != -0x1fbcbcae)) &&
         (iVar4 = _CallSETranslator(param_1,param_2,param_3,param_4,param_5,param_7,param_8),
         iVar4 != 0)) {
        return;
      }
    }
    if (param_5->nTryBlocks == 0) {
      _inconsistency();
    }
    p_Var5 = _GetRangeOfTrysToCheck(param_5,param_7,param_6,&local_8,(uint *)&stack0xfffffff0);
    if (local_8 < in_stack_fffffff0) {
      piVar6 = &p_Var5->nCatches;
      do {
        if ((((_s_TryBlockMapEntry *)(piVar6 + -3))->tryLow <= param_6) && (param_6 <= piVar6[-2]))
        {
          pTVar1 = ((HandlerType *)piVar6[1])[*piVar6 + -1].pType;
          if (((pTVar1 == (TypeDescriptor *)0x0) || (*(char *)&pTVar1[1].pVFTable == '\0')) &&
             ((((HandlerType *)piVar6[1])[*piVar6 + -1].adjectives & 0x40) == 0)) {
            CatchIt(param_1,(EHRegistrationNode *)param_3,(_CONTEXT *)param_4,param_5,
                    (_s_FuncInfo *)0x0,(_s_HandlerType *)param_7,(_s_CatchableType *)param_8,
                    unaff_EBX,unaff_EDI,unaff_ESI,(uchar)in_stack_fffffff0);
          }
        }
        local_8 = local_8 + 1;
        piVar6 = piVar6 + 5;
      } while (local_8 < in_stack_fffffff0);
    }
  }
  return;
}



// Library Function - Single Match
//  void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
// *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)
// 
// Library: Visual Studio 2010 Release

void __cdecl
FindHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
           _s_FuncInfo *param_5,uchar param_6,int param_7,EHRegistrationNode *param_8)

{
  uint uVar1;
  int *piVar2;
  _s_FuncInfo *p_Var3;
  HandlerType **ppHVar4;
  uchar uVar5;
  bool bVar6;
  _ptiddata p_Var7;
  int iVar8;
  _s_TryBlockMapEntry *p_Var9;
  EHRegistrationNode *unaff_EBX;
  _s_FuncInfo *p_Var10;
  _s_FuncInfo *p_Var11;
  HandlerType *pHVar12;
  int unaff_ESI;
  _s_FuncInfo *p_Var13;
  _s_TryBlockMapEntry *unaff_EDI;
  HandlerType **ppHVar14;
  EHRegistrationNode *pEVar15;
  undefined **in_stack_ffffffc8;
  uint local_24;
  HandlerType **local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  HandlerType *local_10;
  int local_c;
  char local_5;
  
  p_Var11 = param_5;
  local_5 = '\0';
  if (param_5->maxState < 0x81) {
    local_c = (int)(char)param_2[8];
  }
  else {
    local_c = *(int *)(param_2 + 8);
  }
  if ((local_c < -1) || (param_5->maxState <= local_c)) {
    _inconsistency();
  }
  p_Var13 = (_s_FuncInfo *)param_1;
  if (*(int *)param_1 != -0x1f928c9d) goto LAB_0040bc8c;
  p_Var10 = (_s_FuncInfo *)0x19930520;
  if (*(int *)(param_1 + 0x10) != 3) goto LAB_0040badc;
  iVar8 = *(int *)(param_1 + 0x14);
  if (((iVar8 != 0x19930520) && (iVar8 != 0x19930521)) && (iVar8 != 0x19930522)) goto LAB_0040badc;
  if (*(int *)(param_1 + 0x1c) != 0) goto LAB_0040badc;
  p_Var7 = __getptd();
  if (p_Var7->_curexception != (void *)0x0) {
    p_Var7 = __getptd();
    p_Var13 = (_s_FuncInfo *)p_Var7->_curexception;
    param_1 = (EHExceptionRecord *)p_Var13;
    p_Var7 = __getptd();
    param_3 = (_CONTEXT *)p_Var7->_curcontext;
    iVar8 = _ValidateRead(p_Var13,1);
    if (iVar8 == 0) {
      _inconsistency();
    }
    if ((((p_Var13->magicNumber_and_bbtFlags == 0xe06d7363) &&
         (p_Var13->pTryBlockMap == (TryBlockMapEntry *)0x3)) &&
        ((uVar1 = p_Var13->nIPMapEntries, uVar1 == 0x19930520 ||
         ((uVar1 == 0x19930521 || (uVar1 == 0x19930522)))))) &&
       (p_Var13->pESTypeList == (ESTypeList *)0x0)) {
      _inconsistency();
    }
    p_Var7 = __getptd();
    if (p_Var7->_curexcspec == (void *)0x0) goto LAB_0040badc;
    p_Var7 = __getptd();
    piVar2 = (int *)p_Var7->_curexcspec;
    p_Var7 = __getptd();
    iVar8 = 0;
    p_Var7->_curexcspec = (void *)0x0;
    uVar5 = IsInExceptionSpec(param_1,(_s_ESTypeList *)unaff_EDI);
    p_Var13 = (_s_FuncInfo *)param_1;
    if (uVar5 != '\0') goto LAB_0040badc;
    p_Var11 = (_s_FuncInfo *)0x0;
    if (0 < *piVar2) {
      do {
        bVar6 = type_info::operator==
                          (*(type_info **)((int)&p_Var11->maxState + piVar2[1]),
                           (type_info *)&std::bad_exception::RTTI_Type_Descriptor);
        if (bVar6) goto LAB_0040baa0;
        iVar8 = iVar8 + 1;
        p_Var11 = (_s_FuncInfo *)&p_Var11->pTryBlockMap;
      } while (iVar8 < *piVar2);
    }
    do {
      terminate();
LAB_0040baa0:
      ___DestructExceptionObject((int *)param_1);
      param_1 = (EHExceptionRecord *)s_bad_exception_0041a5c8;
      std::exception::exception((exception *)&stack0xffffffc8,(char **)&param_1);
      in_stack_ffffffc8 = std::bad_exception::vftable;
      __CxxThrowException_8(&stack0xffffffc8,&DAT_0041e12c);
      p_Var10 = p_Var11;
      p_Var13 = (_s_FuncInfo *)param_1;
LAB_0040badc:
      p_Var11 = param_5;
      if (((p_Var13->magicNumber_and_bbtFlags == 0xe06d7363) &&
          (p_Var13->pTryBlockMap == (TryBlockMapEntry *)0x3)) &&
         ((p_Var3 = (_s_FuncInfo *)p_Var13->nIPMapEntries, p_Var3 == p_Var10 ||
          ((p_Var3 == (_s_FuncInfo *)0x19930521 || (p_Var3 == (_s_FuncInfo *)0x19930522)))))) {
        if ((param_5->nTryBlocks != 0) &&
           (p_Var9 = _GetRangeOfTrysToCheck(param_5,param_7,local_c,&local_14,&local_24),
           local_14 < local_24)) {
          ppHVar14 = &p_Var9->pHandlerArray;
          do {
            local_20 = ppHVar14;
            if ((((_s_TryBlockMapEntry *)(ppHVar14 + -4))->tryLow <= local_c) &&
               (local_c <= (int)ppHVar14[-3])) {
              local_10 = *ppHVar14;
              ppHVar4 = ppHVar14;
              for (local_1c = (int)ppHVar14[-1]; local_20 = ppHVar14, 0 < local_1c;
                  local_1c = local_1c + -1) {
                pHVar12 = p_Var13->pESTypeList[1].pTypeArray;
                local_20 = ppHVar4;
                for (local_18 = pHVar12->adjectives; 0 < (int)local_18; local_18 = local_18 - 1) {
                  pHVar12 = (HandlerType *)&pHVar12->pType;
                  p_Var11 = *(_s_FuncInfo **)pHVar12;
                  iVar8 = ___TypeMatch((byte *)local_10,(byte *)p_Var11,(uint *)p_Var13->pESTypeList
                                      );
                  if (iVar8 != 0) {
                    local_5 = '\x01';
                    CatchIt((EHExceptionRecord *)p_Var13,(EHRegistrationNode *)param_3,
                            (_CONTEXT *)param_4,param_5,p_Var11,(_s_HandlerType *)param_7,
                            (_s_CatchableType *)param_8,unaff_EDI,unaff_ESI,unaff_EBX,
                            (uchar)SUB41(in_stack_ffffffc8,0));
                    p_Var13 = (_s_FuncInfo *)param_1;
                    goto LAB_0040bbd8;
                  }
                }
                local_10 = local_10 + 1;
                ppHVar4 = local_20;
              }
            }
LAB_0040bbd8:
            local_14 = local_14 + 1;
            ppHVar14 = local_20 + 5;
            p_Var11 = param_5;
            local_20 = ppHVar14;
          } while (local_14 < local_24);
        }
        if (param_6 != '\0') {
          ___DestructExceptionObject((int *)p_Var13);
        }
        if ((((local_5 != '\0') || ((p_Var11->magicNumber_and_bbtFlags & 0x1fffffff) < 0x19930521))
            || (p_Var11->pESTypeList == (ESTypeList *)0x0)) ||
           (uVar5 = IsInExceptionSpec((EHExceptionRecord *)p_Var13,(_s_ESTypeList *)unaff_EDI),
           uVar5 != '\0')) goto LAB_0040bcb8;
        __getptd();
        __getptd();
        p_Var7 = __getptd();
        p_Var7->_curexception = p_Var13;
        p_Var7 = __getptd();
        p_Var7->_curcontext = param_3;
        pEVar15 = param_8;
        if (param_8 == (EHRegistrationNode *)0x0) {
          pEVar15 = param_2;
        }
        _UnwindNestedFrames(pEVar15,(EHExceptionRecord *)p_Var13);
        p_Var13 = param_5;
        ___FrameUnwindToState((int)param_2,param_4,(int)param_5,-1);
        FUN_0040b3f0(p_Var13->pESTypeList);
        p_Var11 = param_5;
      }
LAB_0040bc8c:
      if (p_Var11->nTryBlocks == 0) goto LAB_0040bcb8;
    } while (param_6 != '\0');
    FindHandlerForForeignException
              ((EHExceptionRecord *)p_Var13,param_2,param_3,param_4,p_Var11,local_c,param_7,param_8)
    ;
LAB_0040bcb8:
    p_Var7 = __getptd();
    if (p_Var7->_curexcspec != (void *)0x0) {
      _inconsistency();
    }
  }
  return;
}



exception * __thiscall FUN_0040bcd0(void *this,exception *param_1)

{
  std::exception::exception((exception *)this,param_1);
  *(undefined ***)this = std::bad_exception::vftable;
  return (exception *)this;
}



// Library Function - Single Match
//  ___InternalCxxFrameHandler
// 
// Library: Visual Studio 2010 Release

undefined4 __cdecl
___InternalCxxFrameHandler
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,uchar param_8)

{
  _ptiddata p_Var1;
  undefined4 uVar2;
  
  p_Var1 = __getptd();
  if ((((*(int *)((p_Var1->_setloc_data)._cacheout + 0x27) != 0) || (*(int *)param_1 == -0x1f928c9d)
       ) || (*(int *)param_1 == -0x7fffffda)) ||
     (((param_5->magicNumber_and_bbtFlags & 0x1fffffff) < 0x19930522 ||
      ((param_5->EHFlags & 1) == 0)))) {
    if (((byte)param_1[4] & 0x66) == 0) {
      if ((param_5->nTryBlocks != 0) ||
         ((0x19930520 < (param_5->magicNumber_and_bbtFlags & 0x1fffffff) &&
          (param_5->pESTypeList != (ESTypeList *)0x0)))) {
        if ((*(int *)param_1 == -0x1f928c9d) &&
           (((2 < *(uint *)(param_1 + 0x10) && (0x19930522 < *(uint *)(param_1 + 0x14))) &&
            (*(code **)(*(int *)(param_1 + 0x1c) + 8) != (code *)0x0)))) {
          uVar2 = (**(code **)(*(int *)(param_1 + 0x1c) + 8))
                            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          return uVar2;
        }
        FindHandler(param_1,param_2,param_3,param_4,param_5,param_8,param_6,param_7);
      }
    }
    else if ((param_5->maxState != 0) && (param_6 == 0)) {
      ___FrameUnwindToState((int)param_2,param_4,(int)param_5,-1);
    }
  }
  return 1;
}



// Library Function - Single Match
//  ___crtLCMapStringW
// 
// Library: Visual Studio 2010 Release

int __cdecl
___crtLCMapStringW(LPCWSTR _LocaleName,DWORD _DWMapFlag,LPCWSTR _LpSrcStr,int _CchSrc,
                  LPWSTR _LpDestStr,int _CchDest)

{
  int iVar1;
  
  if (0 < _CchSrc) {
    _CchSrc = _wcsnlen(_LpSrcStr,_CchSrc);
  }
  iVar1 = LCMapStringW((LCID)_LocaleName,_DWMapFlag,_LpSrcStr,_CchSrc,_LpDestStr,_CchDest);
  return iVar1;
}



// Library Function - Single Match
//  _xtoa_s@20
// 
// Library: Visual Studio 2010 Release
// __stdcall xtoa_s,20

int xtoa_s(uint param_1,uint param_2,int param_3)

{
  ulonglong uVar1;
  char *pcVar2;
  uint in_EAX;
  int *piVar3;
  char *in_ECX;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  int iStack_14;
  
  if (in_ECX == (char *)0x0) {
    piVar3 = __errno();
    *piVar3 = 0x16;
    FUN_0040c730();
    return 0x16;
  }
  if (param_1 == 0) {
LAB_0040be2d:
    piVar3 = __errno();
    iStack_14 = 0x16;
  }
  else {
    *in_ECX = '\0';
    if ((param_3 != 0) + 1 < param_1) {
      if (0x22 < param_2 - 2) goto LAB_0040be2d;
      pcVar7 = in_ECX;
      if (param_3 != 0) {
        *in_ECX = '-';
        pcVar7 = in_ECX + 1;
        in_EAX = -in_EAX;
      }
      uVar6 = (uint)(param_3 != 0);
      pcVar2 = pcVar7;
      do {
        pcVar4 = pcVar2;
        uVar1 = (ulonglong)in_EAX;
        in_EAX = in_EAX / param_2;
        cVar5 = (char)(uVar1 % (ulonglong)param_2);
        if ((uint)(uVar1 % (ulonglong)param_2) < 10) {
          cVar5 = cVar5 + '0';
        }
        else {
          cVar5 = cVar5 + 'W';
        }
        *pcVar4 = cVar5;
        uVar6 = uVar6 + 1;
      } while ((in_EAX != 0) && (pcVar2 = pcVar4 + 1, uVar6 < param_1));
      if (uVar6 < param_1) {
        pcVar4[1] = '\0';
        do {
          cVar5 = *pcVar4;
          *pcVar4 = *pcVar7;
          pcVar4 = pcVar4 + -1;
          *pcVar7 = cVar5;
          pcVar7 = pcVar7 + 1;
        } while (pcVar7 < pcVar4);
        return 0;
      }
      *in_ECX = '\0';
    }
    piVar3 = __errno();
    iStack_14 = 0x22;
  }
  *piVar3 = iStack_14;
  FUN_0040c730();
  return iStack_14;
}



// Library Function - Single Match
//  __itoa_s
// 
// Library: Visual Studio 2010 Release

errno_t __cdecl __itoa_s(int _Value,char *_DstBuf,size_t _Size,int _Radix)

{
  int iVar1;
  
  if ((_Radix == 10) && (_Value < 0)) {
    iVar1 = 1;
    _Radix = 10;
  }
  else {
    iVar1 = 0;
  }
  iVar1 = xtoa_s(_Size,_Radix,iVar1);
  return iVar1;
}



// Library Function - Single Match
//  @x64toa_s@24
// 
// Library: Visual Studio 2010 Release
// __fastcall x64toa_s,24

int __fastcall
x64toa_s(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,uint param_6,
        char *param_7)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  uint extraout_ECX;
  char *pcVar4;
  char *unaff_EDI;
  bool bVar5;
  bool bVar6;
  longlong lVar7;
  int iVar8;
  uint local_8;
  
  if ((unaff_EDI == (char *)0x0) || (param_5 == 0)) {
LAB_0040bef5:
    piVar2 = __errno();
    iVar8 = 0x16;
  }
  else {
    *unaff_EDI = '\0';
    if ((param_7 != (char *)0x0) + 1 < param_5) {
      if (param_6 - 2 < 0x23) {
        bVar6 = param_7 != (char *)0x0;
        param_7 = unaff_EDI;
        if (bVar6) {
          bVar5 = param_3 != 0;
          param_3 = -param_3;
          *unaff_EDI = '-';
          param_7 = unaff_EDI + 1;
          param_4 = -(param_4 + (uint)bVar5);
        }
        local_8 = (uint)bVar6;
        lVar7 = CONCAT44(param_4,param_3);
        pcVar1 = param_7;
        do {
          pcVar4 = pcVar1;
          lVar7 = __aulldvrm((uint)lVar7,(uint)((ulonglong)lVar7 >> 0x20),param_6,0);
          if (extraout_ECX < 10) {
            cVar3 = (char)extraout_ECX + '0';
          }
          else {
            cVar3 = (char)extraout_ECX + 'W';
          }
          *pcVar4 = cVar3;
          local_8 = local_8 + 1;
        } while ((lVar7 != 0) && (pcVar1 = pcVar4 + 1, local_8 < param_5));
        if (local_8 < param_5) {
          pcVar4[1] = '\0';
          do {
            cVar3 = *pcVar4;
            *pcVar4 = *param_7;
            pcVar4 = pcVar4 + -1;
            *param_7 = cVar3;
            param_7 = param_7 + 1;
          } while (param_7 < pcVar4);
          return 0;
        }
        *unaff_EDI = '\0';
        piVar2 = __errno();
        iVar8 = 0x22;
        *piVar2 = 0x22;
        goto LAB_0040beff;
      }
      goto LAB_0040bef5;
    }
    piVar2 = __errno();
    iVar8 = 0x22;
  }
  *piVar2 = iVar8;
LAB_0040beff:
  FUN_0040c730();
  return iVar8;
}



// Library Function - Single Match
//  __ui64toa_s
// 
// Library: Visual Studio 2010 Release

errno_t __cdecl __ui64toa_s(ulonglong _Val,char *_DstBuf,size_t _Size,int _Radix)

{
  int iVar1;
  undefined4 in_ECX;
  undefined4 in_EDX;
  
  iVar1 = x64toa_s(in_ECX,in_EDX,(int)_Val,_Val._4_4_,_Size,_Radix,(char *)0x0);
  return iVar1;
}



// Library Function - Single Match
//  __malloc_crt
// 
// Library: Visual Studio 2010 Release

void * __cdecl __malloc_crt(size_t _Size)

{
  void *pvVar1;
  uint dwMilliseconds;
  
  dwMilliseconds = 0;
  while( true ) {
    pvVar1 = _malloc(_Size);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (DAT_00421b70 == 0) break;
    Sleep(dwMilliseconds);
    dwMilliseconds = dwMilliseconds + 1000;
    if (DAT_00421b70 < dwMilliseconds) {
      dwMilliseconds = 0xffffffff;
    }
    if (dwMilliseconds == 0xffffffff) {
      return (void *)0x0;
    }
  }
  return (void *)0x0;
}



// Library Function - Single Match
//  __calloc_crt
// 
// Library: Visual Studio 2010 Release

void * __cdecl __calloc_crt(size_t _Count,size_t _Size)

{
  LPVOID pvVar1;
  uint dwMilliseconds;
  
  dwMilliseconds = 0;
  while( true ) {
    pvVar1 = __calloc_impl(_Count,_Size,(undefined4 *)0x0);
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_00421b70 == 0) break;
    Sleep(dwMilliseconds);
    dwMilliseconds = dwMilliseconds + 1000;
    if (DAT_00421b70 < dwMilliseconds) {
      dwMilliseconds = 0xffffffff;
    }
    if (dwMilliseconds == 0xffffffff) {
      return (void *)0x0;
    }
  }
  return (void *)0x0;
}



// Library Function - Single Match
//  __realloc_crt
// 
// Library: Visual Studio 2010 Release

void * __cdecl __realloc_crt(void *_Ptr,size_t _NewSize)

{
  void *pvVar1;
  uint dwMilliseconds;
  
  dwMilliseconds = 0;
  do {
    pvVar1 = _realloc(_Ptr,_NewSize);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (_NewSize == 0) {
      return (void *)0x0;
    }
    if (DAT_00421b70 == 0) {
      return (void *)0x0;
    }
    Sleep(dwMilliseconds);
    dwMilliseconds = dwMilliseconds + 1000;
    if (DAT_00421b70 < dwMilliseconds) {
      dwMilliseconds = 0xffffffff;
    }
  } while (dwMilliseconds != 0xffffffff);
  return (void *)0x0;
}



// Library Function - Single Match
//  ___pctype_func
// 
// Library: Visual Studio 2010 Release

ushort * __cdecl ___pctype_func(void)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  
  p_Var1 = __getptd();
  ptVar2 = p_Var1->ptlocinfo;
  if ((ptVar2 != (pthreadlocinfo)PTR_DAT_00420a58) && ((p_Var1->_ownlocale & DAT_00420810) == 0)) {
    ptVar2 = ___updatetlocinfo();
  }
  return (ushort *)ptVar2[1].lc_category[0].locale;
}



// Library Function - Single Match
//  __freea
// 
// Library: Visual Studio 2010 Release

void __cdecl __freea(void *_Memory)

{
  if ((_Memory != (void *)0x0) && (*(int *)((int)_Memory + -8) == 0xdddd)) {
    _free((int *)((int)_Memory + -8));
  }
  return;
}



// Library Function - Single Match
//  public: __thiscall _LocaleUpdate::_LocaleUpdate(struct localeinfo_struct *)
// 
// Library: Visual Studio 2010 Release

_LocaleUpdate * __thiscall
_LocaleUpdate::_LocaleUpdate(_LocaleUpdate *this,localeinfo_struct *param_1)

{
  uint *puVar1;
  _ptiddata p_Var2;
  pthreadlocinfo ptVar3;
  pthreadmbcinfo ptVar4;
  
  this[0xc] = (_LocaleUpdate)0x0;
  if (param_1 == (localeinfo_struct *)0x0) {
    p_Var2 = __getptd();
    *(_ptiddata *)(this + 8) = p_Var2;
    *(pthreadlocinfo *)this = p_Var2->ptlocinfo;
    *(pthreadmbcinfo *)(this + 4) = p_Var2->ptmbcinfo;
    if ((*(undefined **)this != PTR_DAT_00420a58) && ((p_Var2->_ownlocale & DAT_00420810) == 0)) {
      ptVar3 = ___updatetlocinfo();
      *(pthreadlocinfo *)this = ptVar3;
    }
    if ((*(undefined **)(this + 4) != PTR_DAT_004210c0) &&
       ((*(uint *)(*(int *)(this + 8) + 0x70) & DAT_00420810) == 0)) {
      ptVar4 = ___updatetmbcinfo();
      *(pthreadmbcinfo *)(this + 4) = ptVar4;
    }
    if ((*(byte *)(*(int *)(this + 8) + 0x70) & 2) == 0) {
      puVar1 = (uint *)(*(int *)(this + 8) + 0x70);
      *puVar1 = *puVar1 | 2;
      this[0xc] = (_LocaleUpdate)0x1;
    }
  }
  else {
    *(pthreadlocinfo *)this = param_1->locinfo;
    *(pthreadmbcinfo *)(this + 4) = param_1->mbcinfo;
  }
  return this;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl __crtLCMapStringA_stat(struct localeinfo_struct *,unsigned long,unsigned long,char
// const *,int,char *,int,int,int)
// 
// Library: Visual Studio 2010 Release

int __cdecl
__crtLCMapStringA_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,char *param_4,int param_5,
          char *param_6,int param_7,int param_8,int param_9)

{
  uint _Size;
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint cchWideChar;
  uint uVar5;
  LPCWSTR pWVar6;
  int iVar7;
  LPCWSTR local_10;
  
  uVar2 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  pcVar3 = param_4;
  iVar7 = param_5;
  if (0 < param_5) {
    do {
      iVar7 = iVar7 + -1;
      if (*pcVar3 == '\0') goto LAB_0040c1d0;
      pcVar3 = pcVar3 + 1;
    } while (iVar7 != 0);
    iVar7 = -1;
LAB_0040c1d0:
    iVar7 = param_5 - iVar7;
    iVar4 = iVar7 + -1;
    bVar1 = iVar4 < param_5;
    param_5 = iVar4;
    if (bVar1) {
      param_5 = iVar7;
    }
  }
  if (param_8 == 0) {
    param_8 = param_1->locinfo->lc_codepage;
  }
  cchWideChar = MultiByteToWideChar(param_8,(uint)(param_9 != 0) * 8 + 1,param_4,param_5,(LPWSTR)0x0
                                    ,0);
  if (cchWideChar == 0) goto LAB_0040c375;
  if (((int)cchWideChar < 1) || (0xffffffe0 / cchWideChar < 2)) {
    local_10 = (LPCWSTR)0x0;
  }
  else {
    uVar5 = cchWideChar * 2 + 8;
    if (uVar5 < 0x401) {
      pWVar6 = (LPCWSTR)&stack0xffffffe0;
      local_10 = (LPCWSTR)&stack0xffffffe0;
      if (&stack0x00000000 != (undefined1 *)0x20) {
LAB_0040c260:
        local_10 = pWVar6 + 4;
      }
    }
    else {
      pWVar6 = (LPCWSTR)_malloc(uVar5);
      local_10 = pWVar6;
      if (pWVar6 != (LPCWSTR)0x0) {
        pWVar6[0] = L'\xdddd';
        pWVar6[1] = L'\0';
        goto LAB_0040c260;
      }
    }
  }
  if (local_10 == (LPCWSTR)0x0) goto LAB_0040c375;
  iVar7 = MultiByteToWideChar(param_8,1,param_4,param_5,local_10,cchWideChar);
  if ((iVar7 != 0) &&
     (uVar5 = LCMapStringW(param_2,param_3,local_10,cchWideChar,(LPWSTR)0x0,0), uVar5 != 0)) {
    if ((param_3 & 0x400) == 0) {
      if (((int)uVar5 < 1) || (0xffffffe0 / uVar5 < 2)) {
        pWVar6 = (LPCWSTR)0x0;
      }
      else {
        _Size = uVar5 * 2 + 8;
        if (_Size < 0x401) {
          if (&stack0x00000000 == (undefined1 *)0x20) goto LAB_0040c369;
          pWVar6 = (LPCWSTR)&stack0xffffffe8;
        }
        else {
          pWVar6 = (LPCWSTR)_malloc(_Size);
          if (pWVar6 != (LPCWSTR)0x0) {
            pWVar6[0] = L'\xdddd';
            pWVar6[1] = L'\0';
            pWVar6 = pWVar6 + 4;
          }
        }
      }
      if (pWVar6 != (LPCWSTR)0x0) {
        iVar7 = LCMapStringW(param_2,param_3,local_10,cchWideChar,pWVar6,uVar5);
        if (iVar7 != 0) {
          if (param_7 == 0) {
            param_7 = 0;
            param_6 = (LPSTR)0x0;
          }
          WideCharToMultiByte(param_8,0,pWVar6,uVar5,param_6,param_7,(LPCSTR)0x0,(LPBOOL)0x0);
        }
        __freea(pWVar6);
      }
    }
    else if ((param_7 != 0) && ((int)uVar5 <= param_7)) {
      LCMapStringW(param_2,param_3,local_10,cchWideChar,(LPWSTR)param_6,param_7);
    }
  }
LAB_0040c369:
  __freea(local_10);
LAB_0040c375:
  iVar7 = __security_check_cookie(uVar2 ^ (uint)&stack0xfffffffc);
  return iVar7;
}



// Library Function - Single Match
//  ___crtLCMapStringA
// 
// Library: Visual Studio 2010 Release

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Plocinfo);
  iVar1 = __crtLCMapStringA_stat
                    (&local_14,(ulong)_LocaleName,_DwMapFlag,_LpSrcStr,_CchSrc,_LpDestStr,_CchDest,
                     _Code_page,_BError);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// Library Function - Single Match
//  __isdigit_l
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

int __cdecl __isdigit_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if ((int)(local_14.locinfo)->locale_name[3] < 2) {
    uVar1 = *(ushort *)(local_14.locinfo[1].lc_category[0].locale + _C * 2) & 4;
  }
  else {
    uVar1 = __isctype_l(_C,4,&local_14);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



// Library Function - Single Match
//  _isdigit
// 
// Library: Visual Studio 2010 Release

int __cdecl _isdigit(int _C)

{
  int iVar1;
  
  if (DAT_00421b6c == 0) {
    return *(ushort *)(PTR_DAT_00420a48 + _C * 2) & 4;
  }
  iVar1 = __isdigit_l(_C,(_locale_t)0x0);
  return iVar1;
}



// Library Function - Single Match
//  _abort
// 
// Library: Visual Studio 2010 Release

void __cdecl _abort(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = FUN_00413cb9();
  if (iVar2 != 0) {
    _raise(0x16);
  }
  if (((byte)DAT_00420804 & 2) != 0) {
    __call_reportfault(3,0x40000015,1);
  }
  __exit(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// Library Function - Single Match
//  __set_abort_behavior
// 
// Library: Visual Studio 2010 Release

uint __cdecl __set_abort_behavior(uint _Flags,uint _Mask)

{
  uint uVar1;
  
  uVar1 = DAT_00420804;
  DAT_00420804 = ~_Mask & DAT_00420804 | _Flags & _Mask;
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___report_gsfailure
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl ___report_gsfailure(void)

{
  undefined4 in_EAX;
  HANDLE hProcess;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 unaff_retaddr;
  UINT uExitCode;
  undefined4 local_32c;
  undefined4 local_328;
  
  _DAT_00421c90 =
       (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xfffffffc,0x328) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)&local_32c < 0) * 0x80 |
       (uint)(&stack0x00000000 == (undefined1 *)0x32c) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT((uint)&local_32c & 0xff) & 1U) == 0) * 4 |
       (uint)(&stack0xfffffffc < (undefined1 *)0x328) | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  _DAT_00421c94 = &stack0x00000004;
  _DAT_00421bd0 = 0x10001;
  _DAT_00421b78 = 0xc0000409;
  _DAT_00421b7c = 1;
  local_32c = DAT_00420550;
  local_328 = DAT_00420554;
  _DAT_00421b84 = unaff_retaddr;
  _DAT_00421c5c = in_GS;
  _DAT_00421c60 = in_FS;
  _DAT_00421c64 = in_ES;
  _DAT_00421c68 = in_DS;
  _DAT_00421c6c = unaff_EDI;
  _DAT_00421c70 = unaff_ESI;
  _DAT_00421c74 = unaff_EBX;
  _DAT_00421c78 = in_EDX;
  _DAT_00421c7c = in_ECX;
  _DAT_00421c80 = in_EAX;
  _DAT_00421c84 = unaff_EBP;
  DAT_00421c88 = unaff_retaddr;
  _DAT_00421c8c = in_CS;
  _DAT_00421c98 = in_SS;
  DAT_00421bc8 = IsDebuggerPresent();
  FUN_00413e69();
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&PTR_DAT_0041ade0);
  if (DAT_00421bc8 == 0) {
    FUN_00413e69();
  }
  uExitCode = 0xc0000409;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  return;
}



void __cdecl FUN_0040c5a6(undefined4 param_1)

{
  DAT_00421e9c = param_1;
  return;
}



// Library Function - Single Match
//  __call_reportfault
// 
// Library: Visual Studio 2010 Release

void __cdecl __call_reportfault(int nDbgHookCode,DWORD dwExceptionCode,DWORD dwExceptionFlags)

{
  uint uVar1;
  BOOL BVar2;
  LONG LVar3;
  _EXCEPTION_POINTERS local_32c;
  EXCEPTION_RECORD local_324;
  undefined4 local_2d4;
  
  uVar1 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  if (nDbgHookCode != -1) {
    FUN_00413e69();
  }
  local_324.ExceptionCode = 0;
  _memset(&local_324.ExceptionFlags,0,0x4c);
  local_32c.ExceptionRecord = &local_324;
  local_32c.ContextRecord = (PCONTEXT)&local_2d4;
  local_2d4 = 0x10001;
  local_324.ExceptionCode = dwExceptionCode;
  local_324.ExceptionFlags = dwExceptionFlags;
  BVar2 = IsDebuggerPresent();
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar3 = UnhandledExceptionFilter(&local_32c);
  if (((LVar3 == 0) && (BVar2 == 0)) && (nDbgHookCode != -1)) {
    FUN_00413e69();
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  __invoke_watson
// 
// Library: Visual Studio 2010 Release

void __cdecl
__invoke_watson(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
  HANDLE hProcess;
  UINT uExitCode;
  
  __call_reportfault(2,0xc0000417,1);
  uExitCode = 0xc0000417;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  return;
}



// Library Function - Single Match
//  __invalid_parameter
// 
// Libraries: Visual Studio 2010 Release, Visual Studio 2012 Release

void __invalid_parameter(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,
                        uintptr_t param_5)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)DecodePointer(DAT_00421e9c);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0040c719. Too many branches
                    // WARNING: Treating indirect jump as call
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    // WARNING: Subroutine does not return
  __invoke_watson(param_1,param_2,param_3,param_4,param_5);
}



void FUN_0040c730(void)

{
  __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return;
}



// Library Function - Single Match
//  _strcpy_s
// 
// Library: Visual Studio 2010 Release

errno_t __cdecl _strcpy_s(char *_Dst,rsize_t _SizeInBytes,char *_Src)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  errno_t eStack_10;
  
  if ((_Dst != (char *)0x0) && (_SizeInBytes != 0)) {
    if (_Src != (char *)0x0) {
      iVar3 = (int)_Dst - (int)_Src;
      do {
        cVar1 = *_Src;
        _Src[iVar3] = cVar1;
        _Src = _Src + 1;
        if (cVar1 == '\0') break;
        _SizeInBytes = _SizeInBytes - 1;
      } while (_SizeInBytes != 0);
      if (_SizeInBytes != 0) {
        return 0;
      }
      *_Dst = '\0';
      piVar2 = __errno();
      eStack_10 = 0x22;
      *piVar2 = 0x22;
      goto LAB_0040c75f;
    }
    *_Dst = '\0';
  }
  piVar2 = __errno();
  eStack_10 = 0x16;
  *piVar2 = 0x16;
LAB_0040c75f:
  FUN_0040c730();
  return eStack_10;
}



// Library Function - Single Match
//  __flsbuf
// 
// Library: Visual Studio 2010 Release

int __cdecl __flsbuf(int _Ch,FILE *_File)

{
  char *_Buf;
  char *pcVar1;
  FILE *_File_00;
  int *piVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined *puVar5;
  int unaff_EDI;
  uint uVar6;
  longlong lVar7;
  uint local_8;
  
  _File_00 = _File;
  _File = (FILE *)__fileno(_File);
  uVar6 = _File_00->_flag;
  if ((uVar6 & 0x82) == 0) {
    piVar2 = __errno();
    *piVar2 = 9;
LAB_0040c7c5:
    _File_00->_flag = _File_00->_flag | 0x20;
    return -1;
  }
  if ((uVar6 & 0x40) != 0) {
    piVar2 = __errno();
    *piVar2 = 0x22;
    goto LAB_0040c7c5;
  }
  if ((uVar6 & 1) != 0) {
    _File_00->_cnt = 0;
    if ((uVar6 & 0x10) == 0) {
      _File_00->_flag = uVar6 | 0x20;
      return -1;
    }
    _File_00->_ptr = _File_00->_base;
    _File_00->_flag = uVar6 & 0xfffffffe;
  }
  uVar6 = _File_00->_flag;
  _File_00->_flag = uVar6 & 0xffffffef | 2;
  _File_00->_cnt = 0;
  local_8 = 0;
  if (((uVar6 & 0x10c) == 0) &&
     (((ppuVar3 = FUN_004096b0(), _File_00 != (FILE *)(ppuVar3 + 8) &&
       (ppuVar3 = FUN_004096b0(), _File_00 != (FILE *)(ppuVar3 + 0x10))) ||
      (iVar4 = __isatty((int)_File), iVar4 == 0)))) {
    __getbuf(_File_00);
  }
  if ((_File_00->_flag & 0x108U) == 0) {
    uVar6 = 1;
    local_8 = __write((int)_File,&_Ch,1);
  }
  else {
    _Buf = _File_00->_base;
    pcVar1 = _File_00->_ptr;
    _File_00->_ptr = _Buf + 1;
    uVar6 = (int)pcVar1 - (int)_Buf;
    _File_00->_cnt = _File_00->_bufsiz + -1;
    if ((int)uVar6 < 1) {
      if ((_File == (FILE *)0xffffffff) || (_File == (FILE *)0xfffffffe)) {
        puVar5 = &DAT_00420a70;
      }
      else {
        puVar5 = (undefined *)(((uint)_File & 0x1f) * 0x40 + (&DAT_00422940)[(int)_File >> 5]);
      }
      if (((puVar5[4] & 0x20) != 0) &&
         (lVar7 = __lseeki64((int)_File,0x200000000,unaff_EDI), lVar7 == -1)) goto LAB_0040c8ed;
    }
    else {
      local_8 = __write((int)_File,_Buf,uVar6);
    }
    *_File_00->_base = (char)_Ch;
  }
  if (local_8 == uVar6) {
    return _Ch & 0xff;
  }
LAB_0040c8ed:
  _File_00->_flag = _File_00->_flag | 0x20;
  return -1;
}



// Library Function - Single Match
//  __vsnprintf_helper
// 
// Library: Visual Studio 2010 Release

int __cdecl
__vsnprintf_helper(undefined *param_1,char *param_2,uint param_3,int param_4,undefined4 param_5,
                  undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char **ppcVar4;
  FILE local_24;
  
  local_24._ptr = (char *)0x0;
  ppcVar4 = (char **)&local_24._cnt;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *ppcVar4 = (char *)0x0;
    ppcVar4 = ppcVar4 + 1;
  }
  if (param_4 == 0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    iVar3 = -1;
  }
  else if ((param_3 == 0) || (param_2 != (char *)0x0)) {
    local_24._cnt = 0x7fffffff;
    if (param_3 < 0x80000000) {
      local_24._cnt = param_3;
    }
    local_24._flag = 0x42;
    local_24._base = param_2;
    local_24._ptr = param_2;
    iVar3 = (*(code *)param_1)(&local_24,param_4,param_5,param_6);
    if (param_2 != (char *)0x0) {
      if (-1 < iVar3) {
        local_24._cnt = local_24._cnt - 1;
        if (-1 < local_24._cnt) {
          *local_24._ptr = '\0';
          return iVar3;
        }
        iVar2 = __flsbuf(0,&local_24);
        if (iVar2 != -1) {
          return iVar3;
        }
      }
      param_2[param_3 - 1] = '\0';
      iVar3 = (-1 < local_24._cnt) - 2;
    }
  }
  else {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    iVar3 = -1;
  }
  return iVar3;
}



// Library Function - Single Match
//  __vsprintf_s_l
// 
// Library: Visual Studio 2010 Release

int __cdecl
__vsprintf_s_l(char *_DstBuf,size_t _DstSize,char *_Format,_locale_t _Locale,va_list _ArgList)

{
  int *piVar1;
  int iVar2;
  
  if (_Format == (char *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    return -1;
  }
  if ((_DstBuf == (char *)0x0) || (_DstSize == 0)) {
    piVar1 = __errno();
    *piVar1 = 0x16;
  }
  else {
    iVar2 = __vsnprintf_helper(__output_s_l,_DstBuf,_DstSize,(int)_Format,_Locale,_ArgList);
    if (iVar2 < 0) {
      *_DstBuf = '\0';
    }
    if (iVar2 != -2) {
      return iVar2;
    }
    piVar1 = __errno();
    *piVar1 = 0x22;
  }
  FUN_0040c730();
  return -1;
}



undefined4 * __fastcall FUN_0040ca44(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *puVar18;
  
  puVar18 = unaff_EDI;
  if (((uint)unaff_ESI & 0xf) != 0) {
    uVar17 = 0x10 - ((uint)unaff_ESI & 0xf);
    param_1 = param_1 - uVar17;
    for (uVar16 = uVar17 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
      *(undefined1 *)puVar18 = *(undefined1 *)unaff_ESI;
      unaff_ESI = (undefined4 *)((int)unaff_ESI + 1);
      puVar18 = (undefined4 *)((int)puVar18 + 1);
    }
    for (uVar17 = uVar17 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
      *puVar18 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      puVar18 = puVar18 + 1;
    }
  }
  for (uVar16 = param_1 >> 7; uVar16 != 0; uVar16 = uVar16 - 1) {
    uVar1 = unaff_ESI[1];
    uVar2 = unaff_ESI[2];
    uVar3 = unaff_ESI[3];
    uVar4 = unaff_ESI[4];
    uVar5 = unaff_ESI[5];
    uVar6 = unaff_ESI[6];
    uVar7 = unaff_ESI[7];
    uVar8 = unaff_ESI[8];
    uVar9 = unaff_ESI[9];
    uVar10 = unaff_ESI[10];
    uVar11 = unaff_ESI[0xb];
    uVar12 = unaff_ESI[0xc];
    uVar13 = unaff_ESI[0xd];
    uVar14 = unaff_ESI[0xe];
    uVar15 = unaff_ESI[0xf];
    *puVar18 = *unaff_ESI;
    puVar18[1] = uVar1;
    puVar18[2] = uVar2;
    puVar18[3] = uVar3;
    puVar18[4] = uVar4;
    puVar18[5] = uVar5;
    puVar18[6] = uVar6;
    puVar18[7] = uVar7;
    puVar18[8] = uVar8;
    puVar18[9] = uVar9;
    puVar18[10] = uVar10;
    puVar18[0xb] = uVar11;
    puVar18[0xc] = uVar12;
    puVar18[0xd] = uVar13;
    puVar18[0xe] = uVar14;
    puVar18[0xf] = uVar15;
    uVar1 = unaff_ESI[0x11];
    uVar2 = unaff_ESI[0x12];
    uVar3 = unaff_ESI[0x13];
    uVar4 = unaff_ESI[0x14];
    uVar5 = unaff_ESI[0x15];
    uVar6 = unaff_ESI[0x16];
    uVar7 = unaff_ESI[0x17];
    uVar8 = unaff_ESI[0x18];
    uVar9 = unaff_ESI[0x19];
    uVar10 = unaff_ESI[0x1a];
    uVar11 = unaff_ESI[0x1b];
    uVar12 = unaff_ESI[0x1c];
    uVar13 = unaff_ESI[0x1d];
    uVar14 = unaff_ESI[0x1e];
    uVar15 = unaff_ESI[0x1f];
    puVar18[0x10] = unaff_ESI[0x10];
    puVar18[0x11] = uVar1;
    puVar18[0x12] = uVar2;
    puVar18[0x13] = uVar3;
    puVar18[0x14] = uVar4;
    puVar18[0x15] = uVar5;
    puVar18[0x16] = uVar6;
    puVar18[0x17] = uVar7;
    puVar18[0x18] = uVar8;
    puVar18[0x19] = uVar9;
    puVar18[0x1a] = uVar10;
    puVar18[0x1b] = uVar11;
    puVar18[0x1c] = uVar12;
    puVar18[0x1d] = uVar13;
    puVar18[0x1e] = uVar14;
    puVar18[0x1f] = uVar15;
    unaff_ESI = unaff_ESI + 0x20;
    puVar18 = puVar18 + 0x20;
  }
  if ((param_1 & 0x7f) != 0) {
    for (uVar16 = (param_1 & 0x7f) >> 4; uVar16 != 0; uVar16 = uVar16 - 1) {
      uVar1 = unaff_ESI[1];
      uVar2 = unaff_ESI[2];
      uVar3 = unaff_ESI[3];
      *puVar18 = *unaff_ESI;
      puVar18[1] = uVar1;
      puVar18[2] = uVar2;
      puVar18[3] = uVar3;
      unaff_ESI = unaff_ESI + 4;
      puVar18 = puVar18 + 4;
    }
    if ((param_1 & 0xf) != 0) {
      for (uVar16 = (param_1 & 0xf) >> 2; uVar16 != 0; uVar16 = uVar16 - 1) {
        *puVar18 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        puVar18 = puVar18 + 1;
      }
      for (uVar16 = param_1 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
        *(undefined1 *)puVar18 = *(undefined1 *)unaff_ESI;
        unaff_ESI = (undefined4 *)((int)unaff_ESI + 1);
        puVar18 = (undefined4 *)((int)puVar18 + 1);
      }
    }
  }
  return unaff_EDI;
}



// Library Function - Single Match
//  __heap_init
// 
// Library: Visual Studio 2010 Release

int __cdecl __heap_init(void)

{
  DAT_00421ea0 = HeapCreate(0,0x1000,0);
  return (uint)(DAT_00421ea0 != (HANDLE)0x0);
}



// Library Function - Single Match
//  ___addlocaleref
// 
// Library: Visual Studio 2010 Release

void __cdecl ___addlocaleref(LONG *param_1)

{
  LONG *pLVar1;
  LONG *pLVar2;
  
  pLVar1 = param_1;
  InterlockedIncrement(param_1);
  if ((LONG *)param_1[0x2c] != (LONG *)0x0) {
    InterlockedIncrement((LONG *)param_1[0x2c]);
  }
  if ((LONG *)param_1[0x2e] != (LONG *)0x0) {
    InterlockedIncrement((LONG *)param_1[0x2e]);
  }
  if ((LONG *)param_1[0x2d] != (LONG *)0x0) {
    InterlockedIncrement((LONG *)param_1[0x2d]);
  }
  if ((LONG *)param_1[0x30] != (LONG *)0x0) {
    InterlockedIncrement((LONG *)param_1[0x30]);
  }
  pLVar2 = param_1 + 0x14;
  param_1 = (LONG *)0x6;
  do {
    if (((undefined *)pLVar2[-2] != &DAT_00420814) && ((LONG *)*pLVar2 != (LONG *)0x0)) {
      InterlockedIncrement((LONG *)*pLVar2);
    }
    if ((pLVar2[-1] != 0) && ((LONG *)pLVar2[1] != (LONG *)0x0)) {
      InterlockedIncrement((LONG *)pLVar2[1]);
    }
    pLVar2 = pLVar2 + 4;
    param_1 = (LONG *)((int)param_1 + -1);
  } while (param_1 != (LONG *)0x0);
  InterlockedIncrement((LONG *)(pLVar1[0x35] + 0xb4));
  return;
}



// Library Function - Single Match
//  ___removelocaleref
// 
// Library: Visual Studio 2010 Release

LONG * __cdecl ___removelocaleref(LONG *param_1)

{
  LONG *pLVar1;
  LONG *pLVar2;
  
  pLVar1 = param_1;
  if (param_1 != (LONG *)0x0) {
    InterlockedDecrement(param_1);
    if ((LONG *)param_1[0x2c] != (LONG *)0x0) {
      InterlockedDecrement((LONG *)param_1[0x2c]);
    }
    if ((LONG *)param_1[0x2e] != (LONG *)0x0) {
      InterlockedDecrement((LONG *)param_1[0x2e]);
    }
    if ((LONG *)param_1[0x2d] != (LONG *)0x0) {
      InterlockedDecrement((LONG *)param_1[0x2d]);
    }
    if ((LONG *)param_1[0x30] != (LONG *)0x0) {
      InterlockedDecrement((LONG *)param_1[0x30]);
    }
    pLVar2 = param_1 + 0x14;
    param_1 = (LONG *)0x6;
    do {
      if (((undefined *)pLVar2[-2] != &DAT_00420814) && ((LONG *)*pLVar2 != (LONG *)0x0)) {
        InterlockedDecrement((LONG *)*pLVar2);
      }
      if ((pLVar2[-1] != 0) && ((LONG *)pLVar2[1] != (LONG *)0x0)) {
        InterlockedDecrement((LONG *)pLVar2[1]);
      }
      pLVar2 = pLVar2 + 4;
      param_1 = (LONG *)((int)param_1 + -1);
    } while (param_1 != (LONG *)0x0);
    InterlockedDecrement((LONG *)(pLVar1[0x35] + 0xb4));
  }
  return pLVar1;
}



// Library Function - Single Match
//  ___freetlocinfo
// 
// Library: Visual Studio 2010 Release

void __cdecl ___freetlocinfo(void *param_1)

{
  int *piVar1;
  undefined **ppuVar2;
  void *_Memory;
  undefined4 *puVar3;
  
  _Memory = param_1;
  if ((((*(undefined ***)((int)param_1 + 0xbc) != (undefined **)0x0) &&
       (*(undefined ***)((int)param_1 + 0xbc) != &PTR_DAT_00420368)) &&
      (*(int **)((int)param_1 + 0xb0) != (int *)0x0)) && (**(int **)((int)param_1 + 0xb0) == 0)) {
    piVar1 = *(int **)((int)param_1 + 0xb8);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      _free(piVar1);
      ___free_lconv_mon(*(int *)((int)param_1 + 0xbc));
    }
    piVar1 = *(int **)((int)param_1 + 0xb4);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      _free(piVar1);
      ___free_lconv_num(*(undefined4 **)((int)param_1 + 0xbc));
    }
    _free(*(void **)((int)param_1 + 0xb0));
    _free(*(void **)((int)param_1 + 0xbc));
  }
  if ((*(int **)((int)param_1 + 0xc0) != (int *)0x0) && (**(int **)((int)param_1 + 0xc0) == 0)) {
    _free((void *)(*(int *)((int)param_1 + 0xc4) + -0xfe));
    _free((void *)(*(int *)((int)param_1 + 0xcc) + -0x80));
    _free((void *)(*(int *)((int)param_1 + 0xd0) + -0x80));
    _free(*(void **)((int)param_1 + 0xc0));
  }
  ppuVar2 = *(undefined ***)((int)param_1 + 0xd4);
  if ((ppuVar2 != &PTR_DAT_00420818) && (ppuVar2[0x2d] == (undefined *)0x0)) {
    ___free_lc_time(ppuVar2);
    _free(*(void **)((int)param_1 + 0xd4));
  }
  puVar3 = (undefined4 *)((int)param_1 + 0x50);
  param_1 = (void *)0x6;
  do {
    if ((((undefined *)puVar3[-2] != &DAT_00420814) &&
        (piVar1 = (int *)*puVar3, piVar1 != (int *)0x0)) && (*piVar1 == 0)) {
      _free(piVar1);
    }
    if (((puVar3[-1] != 0) && (piVar1 = (int *)puVar3[1], piVar1 != (int *)0x0)) && (*piVar1 == 0))
    {
      _free(piVar1);
    }
    puVar3 = puVar3 + 4;
    param_1 = (void *)((int)param_1 + -1);
  } while (param_1 != (void *)0x0);
  _free(_Memory);
  return;
}



// Library Function - Single Match
//  __updatetlocinfoEx_nolock
// 
// Library: Visual Studio 2010 Release

LONG * __cdecl __updatetlocinfoEx_nolock(undefined4 *param_1,LONG *param_2)

{
  LONG *pLVar1;
  
  if ((param_2 == (LONG *)0x0) || (param_1 == (undefined4 *)0x0)) {
    param_2 = (LONG *)0x0;
  }
  else {
    pLVar1 = (LONG *)*param_1;
    if (pLVar1 != param_2) {
      *param_1 = param_2;
      ___addlocaleref(param_2);
      if (((pLVar1 != (LONG *)0x0) && (___removelocaleref(pLVar1), *pLVar1 == 0)) &&
         (pLVar1 != (LONG *)&DAT_00420980)) {
        ___freetlocinfo(pLVar1);
      }
    }
  }
  return param_2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___updatetlocinfo
// 
// Library: Visual Studio 2010 Release

pthreadlocinfo __cdecl ___updatetlocinfo(void)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  
  p_Var1 = __getptd();
  if (((p_Var1->_ownlocale & DAT_00420810) == 0) || (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    __lock(0xc);
    ptVar2 = (pthreadlocinfo)&p_Var1->ptlocinfo;
    __updatetlocinfoEx_nolock((undefined4 *)ptVar2,(LONG *)PTR_DAT_00420a58);
    FUN_0040cea2();
  }
  else {
    p_Var1 = __getptd();
    ptVar2 = p_Var1->ptlocinfo;
  }
  if (ptVar2 == (pthreadlocinfo)0x0) {
    __amsg_exit(0x20);
  }
  return ptVar2;
}



void FUN_0040cea2(void)

{
  FUN_0040f129(0xc);
  return;
}



void FUN_0040ceae(void)

{
  EncodePointer((PVOID)0x0);
  return;
}



// Library Function - Single Match
//  ___set_flsgetvalue
// 
// Library: Visual Studio 2010 Release

LPVOID ___set_flsgetvalue(void)

{
  LPVOID lpTlsValue;
  
  lpTlsValue = TlsGetValue(DAT_00420a68);
  if (lpTlsValue == (LPVOID)0x0) {
    lpTlsValue = DecodePointer(DAT_00421ea8);
    TlsSetValue(DAT_00420a68,lpTlsValue);
  }
  return lpTlsValue;
}



// Library Function - Single Match
//  __mtterm
// 
// Library: Visual Studio 2010 Release

void __cdecl __mtterm(void)

{
  code *pcVar1;
  int iVar2;
  
  if (DAT_00420a64 != -1) {
    iVar2 = DAT_00420a64;
    pcVar1 = (code *)DecodePointer(DAT_00421eb0);
    (*pcVar1)(iVar2);
    DAT_00420a64 = -1;
  }
  if (DAT_00420a68 != 0xffffffff) {
    TlsFree(DAT_00420a68);
    DAT_00420a68 = 0xffffffff;
  }
  __mtdeletelocks();
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __initptd
// 
// Library: Visual Studio 2010 Release

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  GetModuleHandleW(L"KERNEL32.DLL");
  _Ptd->_pxcptacttab = &DAT_0041bc10;
  _Ptd->_terrno = 0;
  _Ptd->_holdrand = 1;
  _Ptd->_ownlocale = 1;
  *(undefined1 *)((_Ptd->_setloc_data)._cachein + 8) = 0x43;
  *(undefined1 *)((int)(_Ptd->_setloc_data)._cachein + 0x93) = 0x43;
  _Ptd->ptmbcinfo = (pthreadmbcinfo)&DAT_00420c98;
  __lock(0xd);
  InterlockedIncrement(&_Ptd->ptmbcinfo->refcount);
  FUN_0040cfd3();
  __lock(0xc);
  _Ptd->ptlocinfo = _Locale;
  if (_Locale == (pthreadlocinfo)0x0) {
    _Ptd->ptlocinfo = (pthreadlocinfo)PTR_DAT_00420a58;
  }
  ___addlocaleref(&_Ptd->ptlocinfo->refcount);
  FUN_0040cfdc();
  return;
}



void FUN_0040cfd3(void)

{
  FUN_0040f129(0xd);
  return;
}



void FUN_0040cfdc(void)

{
  FUN_0040f129(0xc);
  return;
}



// Library Function - Single Match
//  __getptd_noexit
// 
// Library: Visual Studio 2010 Release

_ptiddata __cdecl __getptd_noexit(void)

{
  DWORD dwErrCode;
  code *pcVar1;
  _ptiddata _Ptd;
  int iVar2;
  DWORD DVar3;
  undefined4 uVar4;
  _ptiddata p_Var5;
  
  dwErrCode = GetLastError();
  uVar4 = DAT_00420a64;
  pcVar1 = (code *)___set_flsgetvalue();
  _Ptd = (_ptiddata)(*pcVar1)(uVar4);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = (_ptiddata)__calloc_crt(1,0x214);
    if (_Ptd != (_ptiddata)0x0) {
      uVar4 = DAT_00420a64;
      p_Var5 = _Ptd;
      pcVar1 = (code *)DecodePointer(DAT_00421eac);
      iVar2 = (*pcVar1)(uVar4,p_Var5);
      if (iVar2 == 0) {
        _free(_Ptd);
        _Ptd = (_ptiddata)0x0;
      }
      else {
        __initptd(_Ptd,(pthreadlocinfo)0x0);
        DVar3 = GetCurrentThreadId();
        _Ptd->_thandle = 0xffffffff;
        _Ptd->_tid = DVar3;
      }
    }
  }
  SetLastError(dwErrCode);
  return _Ptd;
}



// Library Function - Single Match
//  __getptd
// 
// Library: Visual Studio 2010 Release

_ptiddata __cdecl __getptd(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd_noexit();
  if (p_Var1 == (_ptiddata)0x0) {
    __amsg_exit(0x10);
  }
  return p_Var1;
}



void FUN_0040d192(void)

{
  FUN_0040f129(0xd);
  return;
}



void FUN_0040d19e(void)

{
  FUN_0040f129(0xc);
  return;
}



// Library Function - Single Match
//  __mtinit
// 
// Library: Visual Studio 2010 Release

int __cdecl __mtinit(void)

{
  HMODULE hModule;
  BOOL BVar1;
  int iVar2;
  code *pcVar3;
  _ptiddata _Ptd;
  DWORD DVar4;
  undefined1 *puVar5;
  _ptiddata p_Var6;
  
  hModule = GetModuleHandleW(L"KERNEL32.DLL");
  if (hModule == (HMODULE)0x0) {
    __mtterm();
    return 0;
  }
  DAT_00421ea4 = GetProcAddress(hModule,"FlsAlloc");
  DAT_00421ea8 = GetProcAddress(hModule,"FlsGetValue");
  DAT_00421eac = GetProcAddress(hModule,"FlsSetValue");
  DAT_00421eb0 = GetProcAddress(hModule,"FlsFree");
  if ((((DAT_00421ea4 == (FARPROC)0x0) || (DAT_00421ea8 == (FARPROC)0x0)) ||
      (DAT_00421eac == (FARPROC)0x0)) || (DAT_00421eb0 == (FARPROC)0x0)) {
    DAT_00421ea8 = TlsGetValue_exref;
    DAT_00421ea4 = (FARPROC)&LAB_0040ceb7;
    DAT_00421eac = TlsSetValue_exref;
    DAT_00421eb0 = TlsFree_exref;
  }
  DAT_00420a68 = TlsAlloc();
  if ((DAT_00420a68 != 0xffffffff) && (BVar1 = TlsSetValue(DAT_00420a68,DAT_00421ea8), BVar1 != 0))
  {
    __init_pointers();
    DAT_00421ea4 = (FARPROC)EncodePointer(DAT_00421ea4);
    DAT_00421ea8 = (FARPROC)EncodePointer(DAT_00421ea8);
    DAT_00421eac = (FARPROC)EncodePointer(DAT_00421eac);
    DAT_00421eb0 = (FARPROC)EncodePointer(DAT_00421eb0);
    iVar2 = __mtinitlocks();
    if (iVar2 != 0) {
      puVar5 = &LAB_0040d078;
      pcVar3 = (code *)DecodePointer(DAT_00421ea4);
      DAT_00420a64 = (*pcVar3)(puVar5);
      if ((DAT_00420a64 != -1) && (_Ptd = (_ptiddata)__calloc_crt(1,0x214), _Ptd != (_ptiddata)0x0))
      {
        iVar2 = DAT_00420a64;
        p_Var6 = _Ptd;
        pcVar3 = (code *)DecodePointer(DAT_00421eac);
        iVar2 = (*pcVar3)(iVar2,p_Var6);
        if (iVar2 != 0) {
          __initptd(_Ptd,(pthreadlocinfo)0x0);
          DVar4 = GetCurrentThreadId();
          _Ptd->_thandle = 0xffffffff;
          _Ptd->_tid = DVar4;
          return 1;
        }
      }
    }
    __mtterm();
  }
  return 0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  private: static void __cdecl type_info::_Type_info_dtor(class type_info *)
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl type_info::_Type_info_dtor(type_info *param_1)

{
  int *_Memory;
  int *piVar1;
  int *piVar2;
  
  __lock(0xe);
  _Memory = DAT_00421eb8;
  if (*(int *)(param_1 + 4) != 0) {
    piVar1 = (int *)&DAT_00421eb4;
    do {
      piVar2 = piVar1;
      if (DAT_00421eb8 == (int *)0x0) goto LAB_0040d366;
      piVar1 = DAT_00421eb8;
    } while (*DAT_00421eb8 != *(int *)(param_1 + 4));
    piVar2[1] = DAT_00421eb8[1];
    _free(_Memory);
LAB_0040d366:
    _free(*(void **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  FUN_0040d389();
  return;
}



void FUN_0040d389(void)

{
  FUN_0040f129(0xe);
  return;
}



// Library Function - Single Match
//  _strcmp
// 
// Library: Visual Studio 2010 Release

int __cdecl _strcmp(char *_Str1,char *_Str2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)_Str1 & 3) != 0) {
    if (((uint)_Str1 & 1) != 0) {
      bVar4 = *_Str1;
      _Str1 = _Str1 + 1;
      bVar5 = bVar4 < (byte)*_Str2;
      if (bVar4 != *_Str2) goto LAB_0040d3e4;
      _Str2 = _Str2 + 1;
      if (bVar4 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_0040d3b0;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) goto LAB_0040d3e4;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < ((byte *)_Str2)[1];
    if (bVar4 != ((byte *)_Str2)[1]) goto LAB_0040d3e4;
    if (bVar4 == 0) {
      return 0;
    }
    _Str2 = (char *)((byte *)_Str2 + 2);
  }
LAB_0040d3b0:
  while( true ) {
    uVar2 = *(undefined4 *)_Str1;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < ((byte *)_Str2)[1];
    if (bVar4 != ((byte *)_Str2)[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < ((byte *)_Str2)[2];
    if (bVar4 != ((byte *)_Str2)[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < ((byte *)_Str2)[3];
    if (bVar3 != ((byte *)_Str2)[3]) break;
    _Str2 = (char *)((byte *)_Str2 + 4);
    _Str1 = _Str1 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_0040d3e4:
  return (uint)bVar5 * -2 + 1;
}



void __cdecl FUN_0040d428(undefined4 param_1)

{
  DAT_00421ebc = param_1;
  return;
}



// Library Function - Single Match
//  __callnewh
// 
// Library: Visual Studio 2010 Release

int __cdecl __callnewh(size_t _Size)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = (code *)DecodePointer(DAT_00421ebc);
  if (pcVar1 != (code *)0x0) {
    iVar2 = (*pcVar1)(_Size);
    if (iVar2 != 0) {
      return 1;
    }
  }
  return 0;
}



// Library Function - Single Match
//  long __stdcall __CxxUnhandledExceptionFilter(struct _EXCEPTION_POINTERS *)
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

long __CxxUnhandledExceptionFilter(_EXCEPTION_POINTERS *param_1)

{
  PEXCEPTION_RECORD pEVar1;
  ULONG_PTR UVar2;
  
  pEVar1 = param_1->ExceptionRecord;
  if (((pEVar1->ExceptionCode == 0xe06d7363) && (pEVar1->NumberParameters == 3)) &&
     ((UVar2 = pEVar1->ExceptionInformation[0], UVar2 == 0x19930520 ||
      (((UVar2 == 0x19930521 || (UVar2 == 0x19930522)) || (UVar2 == 0x1994000)))))) {
    terminate();
  }
  return 0;
}



// Library Function - Single Match
//  ___crtCorExitProcess
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl ___crtCorExitProcess(int param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleW(L"mscoree.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"CorExitProcess");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(param_1);
    }
  }
  return;
}



// Library Function - Single Match
//  ___crtExitProcess
// 
// Library: Visual Studio 2010 Release

void __cdecl ___crtExitProcess(int param_1)

{
  ___crtCorExitProcess(param_1);
                    // WARNING: Subroutine does not return
  ExitProcess(param_1);
}



void FUN_0040d4f2(void)

{
  __lock(8);
  return;
}



void FUN_0040d4fb(void)

{
  FUN_0040f129(8);
  return;
}



// Library Function - Single Match
//  __init_pointers
// 
// Library: Visual Studio 2010 Release

void __cdecl __init_pointers(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0040ceae();
  FUN_0040d428(uVar1);
  FUN_0040c5a6(uVar1);
  FUN_0040e61d(uVar1);
  FUN_00414cd2(uVar1);
  __initp_misc_winsig(uVar1);
  FUN_0040e6b0();
  return;
}



// Library Function - Single Match
//  __initterm_e
// 
// Library: Visual Studio 2010 Release

void __cdecl __initterm_e(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  while ((param_1 < param_2 && (iVar1 == 0))) {
    if ((code *)*param_1 != (code *)0x0) {
      iVar1 = (*(code *)*param_1)();
    }
    param_1 = param_1 + 1;
  }
  return;
}



// Library Function - Single Match
//  __cinit
// 
// Library: Visual Studio 2010 Release

int __cdecl __cinit(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *puVar3;
  
  BVar1 = __IsNonwritableInCurrentImage((PBYTE)&PTR___fpmath_0041d120);
  if (BVar1 != 0) {
    __fpmath(param_1);
  }
  __initp_misc_cfltcvt_tab();
  iVar2 = __initterm_e((undefined4 *)&DAT_0041a178,(undefined4 *)&DAT_0041a194);
  if (iVar2 == 0) {
    _atexit((_func_4879 *)&LAB_0040e095);
    puVar3 = &DAT_0041a130;
    do {
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)();
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 < &DAT_0041a174);
    if ((DAT_00422a50 != (code *)0x0) &&
       (BVar1 = __IsNonwritableInCurrentImage((PBYTE)&DAT_00422a50), BVar1 != 0)) {
      (*DAT_00422a50)(0,2,0);
    }
    iVar2 = 0;
  }
  return iVar2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Removing unreachable block (ram,0x0040d723)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  _doexit
// 
// Library: Visual Studio 2010 Release

void __cdecl doexit(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int *piVar6;
  int *local_34;
  int *local_2c;
  int *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  
  __lock(8);
  if (DAT_00421ef0 != 1) {
    _DAT_00421eec = 1;
    DAT_00421ee8 = (undefined1)param_3;
    if (param_2 == 0) {
      piVar1 = (int *)DecodePointer(DAT_00422a48);
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)DecodePointer(DAT_00422a44);
        local_34 = piVar1;
        local_2c = piVar2;
        local_28 = piVar1;
        while (piVar2 = piVar2 + -1, piVar1 <= piVar2) {
          iVar3 = FUN_0040ceae();
          if (*piVar2 != iVar3) {
            if (piVar2 < piVar1) break;
            pcVar4 = (code *)DecodePointer((PVOID)*piVar2);
            iVar3 = FUN_0040ceae();
            *piVar2 = iVar3;
            (*pcVar4)();
            piVar5 = (int *)DecodePointer(DAT_00422a48);
            piVar6 = (int *)DecodePointer(DAT_00422a44);
            if ((local_28 != piVar5) || (piVar1 = local_34, local_2c != piVar6)) {
              piVar1 = piVar5;
              piVar2 = piVar6;
              local_34 = piVar5;
              local_2c = piVar6;
              local_28 = piVar5;
            }
          }
        }
      }
      for (local_20 = &DAT_0041a198; local_20 < &DAT_0041a1a4; local_20 = local_20 + 1) {
        if ((code *)*local_20 != (code *)0x0) {
          (*(code *)*local_20)();
        }
      }
    }
    for (local_24 = &DAT_0041a1a8; local_24 < &DAT_0041a1ac; local_24 = local_24 + 1) {
      if ((code *)*local_24 != (code *)0x0) {
        (*(code *)*local_24)();
      }
    }
  }
  FUN_0040d71d();
  if (param_3 == 0) {
    DAT_00421ef0 = 1;
    FUN_0040f129(8);
    ___crtExitProcess(param_1);
    return;
  }
  return;
}



void FUN_0040d71d(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + 0x10) != 0) {
    FUN_0040f129(8);
  }
  return;
}



// Library Function - Single Match
//  _exit
// 
// Library: Visual Studio 2010 Release

void __cdecl _exit(int _Code)

{
  doexit(_Code,0,0);
  return;
}



// Library Function - Single Match
//  __exit
// 
// Library: Visual Studio 2010 Release

void __cdecl __exit(int param_1)

{
  doexit(param_1,1,0);
  return;
}



// Library Function - Single Match
//  __cexit
// 
// Library: Visual Studio 2010 Release

void __cdecl __cexit(void)

{
  doexit(0,0,1);
  return;
}



// Library Function - Single Match
//  __amsg_exit
// 
// Library: Visual Studio 2010 Release

void __cdecl __amsg_exit(int param_1)

{
  code *pcVar1;
  
  __FF_MSGBANNER();
  __NMSG_WRITE(param_1);
  __exit(0xff);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// Library Function - Single Match
//  __GET_RTERRMSG
// 
// Library: Visual Studio 2010 Release

wchar_t * __cdecl __GET_RTERRMSG(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_0041baa0)[uVar1 * 2]) {
      return *(wchar_t **)(&UNK_0041baa4 + uVar1 * 8);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x16);
  return (wchar_t *)0x0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __NMSG_WRITE
// 
// Library: Visual Studio 2010 Release

void __cdecl __NMSG_WRITE(int param_1)

{
  wchar_t *pwVar1;
  int iVar2;
  errno_t eVar3;
  DWORD DVar4;
  size_t sVar5;
  HANDLE hFile;
  uint uVar6;
  wchar_t **lpNumberOfBytesWritten;
  LPOVERLAPPED lpOverlapped;
  wchar_t *local_200;
  char local_1fc [500];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  pwVar1 = __GET_RTERRMSG(param_1);
  local_200 = pwVar1;
  if (pwVar1 != (wchar_t *)0x0) {
    iVar2 = __set_error_mode(3);
    if ((iVar2 == 1) || ((iVar2 = __set_error_mode(3), iVar2 == 0 && (DAT_004203d8 == 1)))) {
      hFile = GetStdHandle(0xfffffff4);
      if ((hFile != (HANDLE)0x0) && (hFile != (HANDLE)0xffffffff)) {
        uVar6 = 0;
        do {
          local_1fc[uVar6] = (char)pwVar1[uVar6];
          if (pwVar1[uVar6] == L'\0') break;
          uVar6 = uVar6 + 1;
        } while (uVar6 < 500);
        lpOverlapped = (LPOVERLAPPED)0x0;
        lpNumberOfBytesWritten = &local_200;
        local_1fc[499] = 0;
        sVar5 = _strlen(local_1fc);
        WriteFile(hFile,local_1fc,sVar5,(LPDWORD)lpNumberOfBytesWritten,lpOverlapped);
      }
    }
    else if (param_1 != 0xfc) {
      eVar3 = _wcscpy_s((wchar_t *)&DAT_00421ef8,0x314,L"Runtime Error!\n\nProgram: ");
      if (eVar3 == 0) {
        _DAT_00422132 = 0;
        DVar4 = GetModuleFileNameW((HMODULE)0x0,(LPWSTR)&DAT_00421f2a,0x104);
        if ((DVar4 != 0) ||
           (eVar3 = _wcscpy_s((wchar_t *)&DAT_00421f2a,0x2fb,L"<program name unknown>"), eVar3 == 0)
           ) {
          sVar5 = _wcslen((wchar_t *)&DAT_00421f2a);
          if (0x3c < sVar5 + 1) {
            sVar5 = _wcslen((wchar_t *)&DAT_00421f2a);
            eVar3 = _wcsncpy_s((wchar_t *)(&DAT_00421eb4 + sVar5 * 2),
                               0x2fb - ((int)(sVar5 * 2 + -0x76) >> 1),L"...",3);
            if (eVar3 != 0) goto LAB_0040d885;
          }
          eVar3 = _wcscat_s((wchar_t *)&DAT_00421ef8,0x314,L"\n\n");
          if ((eVar3 == 0) &&
             (eVar3 = _wcscat_s((wchar_t *)&DAT_00421ef8,0x314,local_200), eVar3 == 0)) {
            ___crtMessageBoxW((LPCWSTR)&DAT_00421ef8,L"Microsoft Visual C++ Runtime Library",0x12010
                             );
            goto LAB_0040d960;
          }
        }
      }
LAB_0040d885:
                    // WARNING: Subroutine does not return
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
LAB_0040d960:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  __FF_MSGBANNER
// 
// Library: Visual Studio 2010 Release

void __cdecl __FF_MSGBANNER(void)

{
  int iVar1;
  
  iVar1 = __set_error_mode(3);
  if (iVar1 != 1) {
    iVar1 = __set_error_mode(3);
    if (iVar1 != 0) {
      return;
    }
    if (DAT_004203d8 != 1) {
      return;
    }
  }
  __NMSG_WRITE(0xfc);
  __NMSG_WRITE(0xff);
  return;
}



// Library Function - Single Match
//  __XcptFilter
// 
// Library: Visual Studio 2010 Release

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  ulong *puVar1;
  code *pcVar2;
  void *pvVar3;
  ulong uVar4;
  _ptiddata p_Var5;
  ulong *puVar6;
  int iVar7;
  
  p_Var5 = __getptd_noexit();
  if (p_Var5 != (_ptiddata)0x0) {
    puVar1 = (ulong *)p_Var5->_pxcptacttab;
    puVar6 = puVar1;
    do {
      if (*puVar6 == _ExceptionNum) break;
      puVar6 = puVar6 + 3;
    } while (puVar6 < puVar1 + 0x24);
    if ((puVar1 + 0x24 <= puVar6) || (*puVar6 != _ExceptionNum)) {
      puVar6 = (ulong *)0x0;
    }
    if ((puVar6 == (ulong *)0x0) || (pcVar2 = (code *)puVar6[2], pcVar2 == (code *)0x0)) {
      p_Var5 = (_ptiddata)0x0;
    }
    else if (pcVar2 == (code *)0x5) {
      puVar6[2] = 0;
      p_Var5 = (_ptiddata)0x1;
    }
    else {
      if (pcVar2 != (code *)0x1) {
        pvVar3 = p_Var5->_tpxcptinfoptrs;
        p_Var5->_tpxcptinfoptrs = _ExceptionPtr;
        if (puVar6[1] == 8) {
          iVar7 = 0x24;
          do {
            *(undefined4 *)(iVar7 + 8 + (int)p_Var5->_pxcptacttab) = 0;
            iVar7 = iVar7 + 0xc;
          } while (iVar7 < 0x90);
          uVar4 = *puVar6;
          iVar7 = p_Var5->_tfpecode;
          if (uVar4 == 0xc000008e) {
            p_Var5->_tfpecode = 0x83;
          }
          else if (uVar4 == 0xc0000090) {
            p_Var5->_tfpecode = 0x81;
          }
          else if (uVar4 == 0xc0000091) {
            p_Var5->_tfpecode = 0x84;
          }
          else if (uVar4 == 0xc0000093) {
            p_Var5->_tfpecode = 0x85;
          }
          else if (uVar4 == 0xc000008d) {
            p_Var5->_tfpecode = 0x82;
          }
          else if (uVar4 == 0xc000008f) {
            p_Var5->_tfpecode = 0x86;
          }
          else if (uVar4 == 0xc0000092) {
            p_Var5->_tfpecode = 0x8a;
          }
          else if (uVar4 == 0xc00002b5) {
            p_Var5->_tfpecode = 0x8d;
          }
          else if (uVar4 == 0xc00002b4) {
            p_Var5->_tfpecode = 0x8e;
          }
          (*pcVar2)(8,p_Var5->_tfpecode);
          p_Var5->_tfpecode = iVar7;
        }
        else {
          puVar6[2] = 0;
          (*pcVar2)(puVar6[1]);
        }
        p_Var5->_tpxcptinfoptrs = pvVar3;
      }
      p_Var5 = (_ptiddata)0xffffffff;
    }
  }
  return (int)p_Var5;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __wsetenvp
// 
// Library: Visual Studio 2010 Release

int __cdecl __wsetenvp(void)

{
  undefined4 *puVar1;
  size_t sVar2;
  wchar_t *_Dst;
  errno_t eVar3;
  wchar_t *pwVar4;
  int iVar5;
  
  iVar5 = 0;
  pwVar4 = DAT_00421b60;
  if (DAT_00421b60 == (wchar_t *)0x0) {
    iVar5 = -1;
  }
  else {
    for (; *pwVar4 != L'\0'; pwVar4 = pwVar4 + sVar2 + 1) {
      if (*pwVar4 != L'=') {
        iVar5 = iVar5 + 1;
      }
      sVar2 = _wcslen(pwVar4);
    }
    puVar1 = (undefined4 *)__calloc_crt(iVar5 + 1,4);
    pwVar4 = DAT_00421b60;
    DAT_00421ed8 = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      iVar5 = -1;
    }
    else {
      for (; *pwVar4 != L'\0'; pwVar4 = pwVar4 + sVar2) {
        sVar2 = _wcslen(pwVar4);
        sVar2 = sVar2 + 1;
        if (*pwVar4 != L'=') {
          _Dst = (wchar_t *)__calloc_crt(sVar2,2);
          *puVar1 = _Dst;
          if (_Dst == (wchar_t *)0x0) {
            _free(DAT_00421ed8);
            DAT_00421ed8 = (undefined4 *)0x0;
            return -1;
          }
          eVar3 = _wcscpy_s(_Dst,sVar2,pwVar4);
          if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          puVar1 = puVar1 + 1;
        }
      }
      _free(DAT_00421b60);
      DAT_00421b60 = (wchar_t *)0x0;
      *puVar1 = 0;
      _DAT_00422a40 = 1;
      iVar5 = 0;
    }
  }
  return iVar5;
}



// Library Function - Single Match
//  _wparse_cmdline
// 
// Library: Visual Studio 2010 Release

void __cdecl wparse_cmdline(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  short *in_EAX;
  short sVar3;
  short *in_ECX;
  uint uVar4;
  int *unaff_EBX;
  
  bVar1 = false;
  *unaff_EBX = 0;
  *param_2 = 1;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = in_ECX;
    param_1 = param_1 + 1;
  }
  do {
    if (*in_EAX == 0x22) {
      bVar1 = !bVar1;
      sVar3 = 0x22;
    }
    else {
      *unaff_EBX = *unaff_EBX + 1;
      if (in_ECX != (short *)0x0) {
        *in_ECX = *in_EAX;
        in_ECX = in_ECX + 1;
      }
      sVar3 = *in_EAX;
      if (sVar3 == 0) goto LAB_0040dc41;
    }
    in_EAX = in_EAX + 1;
  } while ((bVar1) || ((sVar3 != 0x20 && (sVar3 != 9))));
  if (in_ECX != (short *)0x0) {
    in_ECX[-1] = 0;
  }
LAB_0040dc41:
  bVar1 = false;
  while (*in_EAX != 0) {
    for (; (*in_EAX == 0x20 || (*in_EAX == 9)); in_EAX = in_EAX + 1) {
    }
    if (*in_EAX == 0) break;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = in_ECX;
      param_1 = param_1 + 1;
    }
    *param_2 = *param_2 + 1;
    while( true ) {
      bVar2 = true;
      uVar4 = 0;
      for (; *in_EAX == 0x5c; in_EAX = in_EAX + 1) {
        uVar4 = uVar4 + 1;
      }
      if (*in_EAX == 0x22) {
        if ((uVar4 & 1) == 0) {
          if ((bVar1) && (in_EAX[1] == 0x22)) {
            in_EAX = in_EAX + 1;
          }
          else {
            bVar2 = false;
            bVar1 = !bVar1;
          }
        }
        uVar4 = uVar4 >> 1;
      }
      while (uVar4 != 0) {
        uVar4 = uVar4 - 1;
        if (in_ECX != (short *)0x0) {
          *in_ECX = 0x5c;
          in_ECX = in_ECX + 1;
        }
        *unaff_EBX = *unaff_EBX + 1;
      }
      sVar3 = *in_EAX;
      if ((sVar3 == 0) || ((!bVar1 && ((sVar3 == 0x20 || (sVar3 == 9)))))) break;
      if (bVar2) {
        if (in_ECX != (short *)0x0) {
          *in_ECX = sVar3;
          in_ECX = in_ECX + 1;
        }
        *unaff_EBX = *unaff_EBX + 1;
      }
      in_EAX = in_EAX + 1;
    }
    if (in_ECX != (short *)0x0) {
      *in_ECX = 0;
      in_ECX = in_ECX + 1;
    }
    *unaff_EBX = *unaff_EBX + 1;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  *param_2 = *param_2 + 1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __wsetargv
// 
// Library: Visual Studio 2010 Release

int __cdecl __wsetargv(void)

{
  uint _Size;
  undefined4 *puVar1;
  int iVar2;
  uint in_ECX;
  uint local_8;
  
  _DAT_00422728 = 0;
  local_8 = in_ECX;
  GetModuleFileNameW((HMODULE)0x0,(LPWSTR)&DAT_00422520,0x104);
  _DAT_00421ee4 = &DAT_00422520;
  wparse_cmdline((undefined4 *)0x0,(int *)&local_8);
  if ((((local_8 < 0x3fffffff) && (in_ECX < 0x7fffffff)) &&
      (_Size = (in_ECX + local_8 * 2) * 2, in_ECX * 2 <= _Size)) &&
     (puVar1 = (undefined4 *)__malloc_crt(_Size), puVar1 != (undefined4 *)0x0)) {
    wparse_cmdline(puVar1,(int *)&local_8);
    DAT_00421ec4 = local_8 - 1;
    iVar2 = 0;
    DAT_00421ecc = puVar1;
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}



// Library Function - Single Match
//  ___crtGetEnvironmentStringsW
// 
// Library: Visual Studio 2010 Release

LPVOID __cdecl ___crtGetEnvironmentStringsW(void)

{
  size_t _Size;
  WCHAR WVar1;
  LPWCH _Src;
  WCHAR *pWVar2;
  void *_Dst;
  WCHAR *pWVar3;
  
  _Src = GetEnvironmentStringsW();
  if (_Src != (LPWCH)0x0) {
    WVar1 = *_Src;
    pWVar2 = _Src;
    while (WVar1 != L'\0') {
      do {
        pWVar3 = pWVar2;
        pWVar2 = pWVar3 + 1;
      } while (*pWVar2 != L'\0');
      pWVar2 = pWVar3 + 2;
      WVar1 = *pWVar2;
    }
    _Size = (int)pWVar2 + (2 - (int)_Src);
    _Dst = __malloc_crt(_Size);
    if (_Dst != (void *)0x0) {
      FID_conflict__memcpy(_Dst,_Src,_Size);
    }
    FreeEnvironmentStringsW(_Src);
    return _Dst;
  }
  return (LPVOID)0x0;
}



// Library Function - Single Match
//  __ioinit
// 
// Library: Visual Studio 2010 Release

int __cdecl __ioinit(void)

{
  void *pvVar1;
  int iVar2;
  DWORD DVar3;
  BOOL BVar4;
  HANDLE pvVar5;
  UINT UVar6;
  UINT UVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  _STARTUPINFOW local_50;
  byte *local_c;
  UINT *local_8;
  
  GetStartupInfoW(&local_50);
  pvVar1 = __calloc_crt(0x20,0x40);
  if (pvVar1 == (void *)0x0) {
    iVar2 = -1;
  }
  else {
    DAT_0042293c = 0x20;
    DAT_00422940 = pvVar1;
    if (pvVar1 < (void *)((int)pvVar1 + 0x800U)) {
      iVar2 = (int)pvVar1 + 5;
      do {
        *(undefined4 *)(iVar2 + -5) = 0xffffffff;
        *(undefined2 *)(iVar2 + -1) = 0xa00;
        *(undefined4 *)(iVar2 + 3) = 0;
        *(undefined2 *)(iVar2 + 0x1f) = 0xa00;
        *(undefined1 *)(iVar2 + 0x21) = 10;
        *(undefined4 *)(iVar2 + 0x33) = 0;
        *(undefined1 *)(iVar2 + 0x2f) = 0;
        uVar10 = iVar2 + 0x3b;
        iVar2 = iVar2 + 0x40;
      } while (uVar10 < (int)DAT_00422940 + 0x800U);
    }
    if ((local_50.cbReserved2 != 0) && ((UINT *)local_50.lpReserved2 != (UINT *)0x0)) {
      UVar6 = *(UINT *)local_50.lpReserved2;
      local_8 = (UINT *)((int)local_50.lpReserved2 + 4);
      local_c = (byte *)((int)local_8 + UVar6);
      if (0x7ff < (int)UVar6) {
        UVar6 = 0x800;
      }
      UVar7 = UVar6;
      if ((int)DAT_0042293c < (int)UVar6) {
        piVar9 = &DAT_00422944;
        do {
          pvVar1 = __calloc_crt(0x20,0x40);
          UVar7 = DAT_0042293c;
          if (pvVar1 == (void *)0x0) break;
          DAT_0042293c = DAT_0042293c + 0x20;
          *piVar9 = (int)pvVar1;
          if (pvVar1 < (void *)((int)pvVar1 + 0x800U)) {
            iVar2 = (int)pvVar1 + 5;
            do {
              *(undefined4 *)(iVar2 + -5) = 0xffffffff;
              *(undefined4 *)(iVar2 + 3) = 0;
              *(byte *)(iVar2 + 0x1f) = *(byte *)(iVar2 + 0x1f) & 0x80;
              *(undefined4 *)(iVar2 + 0x33) = 0;
              *(undefined2 *)(iVar2 + -1) = 0xa00;
              *(undefined2 *)(iVar2 + 0x20) = 0xa0a;
              *(undefined1 *)(iVar2 + 0x2f) = 0;
              uVar10 = iVar2 + 0x3b;
              iVar2 = iVar2 + 0x40;
            } while (uVar10 < *piVar9 + 0x800U);
          }
          piVar9 = piVar9 + 1;
          UVar7 = UVar6;
        } while ((int)DAT_0042293c < (int)UVar6);
      }
      uVar10 = 0;
      if (0 < (int)UVar7) {
        do {
          pvVar5 = *(HANDLE *)local_c;
          if ((((pvVar5 != (HANDLE)0xffffffff) && (pvVar5 != (HANDLE)0xfffffffe)) &&
              ((*local_8 & 1) != 0)) &&
             (((*local_8 & 8) != 0 || (DVar3 = GetFileType(pvVar5), DVar3 != 0)))) {
            puVar8 = (undefined4 *)((uVar10 & 0x1f) * 0x40 + (int)(&DAT_00422940)[(int)uVar10 >> 5])
            ;
            *puVar8 = *(undefined4 *)local_c;
            *(byte *)(puVar8 + 1) = (byte)*local_8;
            BVar4 = InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(puVar8 + 3),4000);
            if (BVar4 == 0) {
              return -1;
            }
            puVar8[2] = puVar8[2] + 1;
          }
          local_c = local_c + 4;
          uVar10 = uVar10 + 1;
          local_8 = (UINT *)((int)local_8 + 1);
        } while ((int)uVar10 < (int)UVar7);
      }
    }
    iVar2 = 0;
    do {
      piVar9 = (int *)(iVar2 * 0x40 + (int)DAT_00422940);
      if ((*piVar9 == -1) || (*piVar9 == -2)) {
        *(undefined1 *)(piVar9 + 1) = 0x81;
        if (iVar2 == 0) {
          DVar3 = 0xfffffff6;
        }
        else {
          DVar3 = 0xfffffff5 - (iVar2 != 1);
        }
        pvVar5 = GetStdHandle(DVar3);
        if (((pvVar5 == (HANDLE)0xffffffff) || (pvVar5 == (HANDLE)0x0)) ||
           (DVar3 = GetFileType(pvVar5), DVar3 == 0)) {
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x40;
          *piVar9 = -2;
        }
        else {
          *piVar9 = (int)pvVar5;
          if ((DVar3 & 0xff) == 2) {
            *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x40;
          }
          else if ((DVar3 & 0xff) == 3) {
            *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 8;
          }
          BVar4 = InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(piVar9 + 3),4000);
          if (BVar4 == 0) {
            return -1;
          }
          piVar9[2] = piVar9[2] + 1;
        }
      }
      else {
        *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x80;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    SetHandleCount(DAT_0042293c);
    iVar2 = 0;
  }
  return iVar2;
}



// WARNING: Removing unreachable block (ram,0x0040e083)
// WARNING: Removing unreachable block (ram,0x0040e089)
// WARNING: Removing unreachable block (ram,0x0040e08b)
// Library Function - Single Match
//  __RTC_Initialize
// 
// Library: Visual Studio 2010 Release

void __RTC_Initialize(void)

{
  return;
}



// WARNING: This is an inlined function
// WARNING: Unable to track spacebase fully for stack
// WARNING: Variable defined which should be unmapped: param_2
// Library Function - Single Match
//  __SEH_prolog4
// 
// Library: Visual Studio

void __cdecl __SEH_prolog4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  iVar1 = -param_2;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + iVar1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + iVar1 + 4) = DAT_00420550 ^ (uint)&param_2;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



// WARNING: This is an inlined function
// Library Function - Single Match
//  __SEH_epilog4
// 
// Library: Visual Studio

void __SEH_epilog4(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}



// Library Function - Single Match
//  __except_handler4
// 
// Library: Visual Studio 2010 Release

undefined4 __cdecl __except_handler4(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  BOOL BVar3;
  PVOID pvVar4;
  int *piVar5;
  PEXCEPTION_RECORD local_1c;
  undefined4 local_18;
  uint *local_14;
  undefined4 local_10;
  PVOID local_c;
  char local_5;
  
  piVar5 = (int *)(*(uint *)((int)param_2 + 8) ^ DAT_00420550);
  local_5 = '\0';
  local_10 = 1;
  iVar1 = (int)param_2 + 0x10;
  if (*piVar5 != -2) {
    __security_check_cookie(piVar5[1] + iVar1 ^ *(uint *)(*piVar5 + iVar1));
  }
  __security_check_cookie(piVar5[3] + iVar1 ^ *(uint *)(piVar5[2] + iVar1));
  pvVar4 = param_2;
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    *(PEXCEPTION_RECORD **)((int)param_2 + -4) = &local_1c;
    pvVar4 = *(PVOID *)((int)param_2 + 0xc);
    local_1c = param_1;
    local_18 = param_3;
    if (pvVar4 == (PVOID)0xfffffffe) {
      return local_10;
    }
    do {
      local_14 = (uint *)(piVar5 + (int)pvVar4 * 3 + 4);
      local_c = (PVOID)*local_14;
      if ((undefined *)piVar5[(int)pvVar4 * 3 + 5] != (undefined *)0x0) {
        iVar2 = _EH4_CallFilterFunc((undefined *)piVar5[(int)pvVar4 * 3 + 5]);
        local_5 = '\x01';
        if (iVar2 < 0) {
          local_10 = 0;
          goto LAB_0040e1c8;
        }
        if (0 < iVar2) {
          if ((param_1->ExceptionCode == 0xe06d7363) &&
             (BVar3 = __IsNonwritableInCurrentImage((PBYTE)&PTR____DestructExceptionObject_0041a5b8)
             , BVar3 != 0)) {
            ___DestructExceptionObject((int *)param_1);
          }
          _EH4_GlobalUnwind2(param_2,param_1);
          if (*(PVOID *)((int)param_2 + 0xc) != pvVar4) {
            _EH4_LocalUnwind((int)param_2,(uint)pvVar4,iVar1,&DAT_00420550);
          }
          *(PVOID *)((int)param_2 + 0xc) = local_c;
          if (*piVar5 != -2) {
            __security_check_cookie(piVar5[1] + iVar1 ^ *(uint *)(*piVar5 + iVar1));
          }
          __security_check_cookie(piVar5[3] + iVar1 ^ *(uint *)(piVar5[2] + iVar1));
          _EH4_TransferToHandler((undefined *)local_14[2]);
          goto LAB_0040e28f;
        }
      }
      pvVar4 = local_c;
    } while (local_c != (PVOID)0xfffffffe);
    if (local_5 == '\0') {
      return local_10;
    }
  }
  else {
LAB_0040e28f:
    if (*(int *)((int)pvVar4 + 0xc) == -2) {
      return local_10;
    }
    _EH4_LocalUnwind((int)pvVar4,0xfffffffe,iVar1,&DAT_00420550);
  }
LAB_0040e1c8:
  if (*piVar5 != -2) {
    __security_check_cookie(piVar5[1] + iVar1 ^ *(uint *)(*piVar5 + iVar1));
  }
  __security_check_cookie(piVar5[3] + iVar1 ^ *(uint *)(piVar5[2] + iVar1));
  return local_10;
}



// Library Function - Single Match
//  ___security_init_cookie
// 
// Library: Visual Studio 2010 Release

void __cdecl ___security_init_cookie(void)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  uint uVar4;
  LARGE_INTEGER local_14;
  _FILETIME local_c;
  
  local_c.dwLowDateTime = 0;
  local_c.dwHighDateTime = 0;
  if ((DAT_00420550 == 0xbb40e64e) || ((DAT_00420550 & 0xffff0000) == 0)) {
    GetSystemTimeAsFileTime(&local_c);
    uVar4 = local_c.dwHighDateTime ^ local_c.dwLowDateTime;
    DVar1 = GetCurrentProcessId();
    DVar2 = GetCurrentThreadId();
    DVar3 = GetTickCount();
    QueryPerformanceCounter(&local_14);
    DAT_00420550 = uVar4 ^ DVar1 ^ DVar2 ^ DVar3 ^ local_14.s.HighPart ^ local_14.s.LowPart;
    if (DAT_00420550 == 0xbb40e64e) {
      DAT_00420550 = 0xbb40e64f;
    }
    else if ((DAT_00420550 & 0xffff0000) == 0) {
      DAT_00420550 = DAT_00420550 | (DAT_00420550 | 0x4711) << 0x10;
    }
    DAT_00420554 = ~DAT_00420550;
  }
  else {
    DAT_00420554 = ~DAT_00420550;
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl __crtGetStringTypeA_stat(struct localeinfo_struct *,unsigned long,char const
// *,int,unsigned short *,int,int,int)
// 
// Library: Visual Studio 2010 Release

int __cdecl
__crtGetStringTypeA_stat
          (localeinfo_struct *param_1,ulong param_2,char *param_3,int param_4,ushort *param_5,
          int param_6,int param_7,int param_8)

{
  uint _Size;
  uint uVar1;
  uint cchWideChar;
  LPCWSTR pWVar2;
  int iVar3;
  LPCWSTR lpWideCharStr;
  
  uVar1 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  if (param_6 == 0) {
    param_6 = param_1->locinfo->lc_codepage;
  }
  cchWideChar = MultiByteToWideChar(param_6,(uint)(param_7 != 0) * 8 + 1,param_3,param_4,(LPWSTR)0x0
                                    ,0);
  if (cchWideChar == 0) goto LAB_0040e41f;
  lpWideCharStr = (LPCWSTR)0x0;
  if ((0 < (int)cchWideChar) && (cchWideChar < 0x7ffffff1)) {
    _Size = cchWideChar * 2 + 8;
    if (_Size < 0x401) {
      pWVar2 = (LPCWSTR)&stack0xffffffe8;
      lpWideCharStr = (LPCWSTR)&stack0xffffffe8;
      if (&stack0x00000000 != (undefined1 *)0x18) {
LAB_0040e3d9:
        lpWideCharStr = pWVar2 + 4;
      }
    }
    else {
      pWVar2 = (LPCWSTR)_malloc(_Size);
      lpWideCharStr = pWVar2;
      if (pWVar2 != (LPCWSTR)0x0) {
        pWVar2[0] = L'\xdddd';
        pWVar2[1] = L'\0';
        goto LAB_0040e3d9;
      }
    }
  }
  if (lpWideCharStr != (LPCWSTR)0x0) {
    _memset(lpWideCharStr,0,cchWideChar * 2);
    iVar3 = MultiByteToWideChar(param_6,1,param_3,param_4,lpWideCharStr,cchWideChar);
    if (iVar3 != 0) {
      GetStringTypeW(param_2,lpWideCharStr,iVar3,param_5);
    }
    __freea(lpWideCharStr);
  }
LAB_0040e41f:
  iVar3 = __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return iVar3;
}



// Library Function - Single Match
//  ___crtGetStringTypeA
// 
// Library: Visual Studio 2010 Release

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  int iVar1;
  int in_stack_00000020;
  pthreadlocinfo in_stack_ffffffec;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&stack0xffffffec,_Plocinfo);
  iVar1 = __crtGetStringTypeA_stat
                    ((localeinfo_struct *)&stack0xffffffec,_DWInfoType,_LpSrcStr,_CchSrc,_LpCharType
                     ,_Code_page,in_stack_00000020,(int)in_stack_ffffffec);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// Library Function - Single Match
//  ___getlocaleinfo
// 
// Library: Visual Studio 2010 Release

int __cdecl
___getlocaleinfo(_locale_t _Locale,int _Lc_type,LPCWSTR _LocaleName,LCTYPE _FieldType,void *_Address
                )

{
  bool bVar1;
  size_t sVar2;
  DWORD DVar3;
  LPSTR _LpLCData;
  char *_Dst;
  int iVar4;
  errno_t eVar5;
  LPWSTR lpLCData;
  _locale_t local_8c;
  CHAR local_88 [128];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  local_8c = _Locale;
  if (_Lc_type != 1) {
    if (_Lc_type == 2) {
      *(undefined4 *)_Address = 0;
      sVar2 = GetLocaleInfoW((LCID)_LocaleName,_FieldType,(LPWSTR)0x0,0);
      if (sVar2 != 0) {
        lpLCData = (LPWSTR)__calloc_crt(sVar2,2);
        *(LPWSTR *)_Address = lpLCData;
        if ((lpLCData != (LPWSTR)0x0) &&
           (iVar4 = GetLocaleInfoW((LCID)_LocaleName,_FieldType,lpLCData,sVar2), iVar4 != 0))
        goto LAB_0040e54f;
      }
                    // WARNING: Load size is inaccurate
      _free(*_Address);
      *(undefined4 *)_Address = 0;
    }
    else if (_Lc_type == 0) {
      local_8c = (_locale_t)0x0;
      iVar4 = GetLocaleInfoW((LCID)_LocaleName,_FieldType | 0x20000000,(LPWSTR)&local_8c,2);
      if (iVar4 != 0) {
        *(undefined1 *)_Address = local_8c._0_1_;
      }
    }
    goto LAB_0040e54f;
  }
  bVar1 = false;
  _LpLCData = local_88;
  sVar2 = ___crtGetLocaleInfoA(_Locale,_LocaleName,_FieldType,_LpLCData,0x80);
  if (sVar2 == 0) {
    DVar3 = GetLastError();
    if (((DVar3 != 0x7a) ||
        (sVar2 = ___crtGetLocaleInfoA(local_8c,_LocaleName,_FieldType,(LPSTR)0x0,0), sVar2 == 0)) ||
       (_LpLCData = (LPSTR)__calloc_crt(sVar2,1), _LpLCData == (LPSTR)0x0)) goto LAB_0040e54f;
    bVar1 = true;
    sVar2 = ___crtGetLocaleInfoA(local_8c,_LocaleName,_FieldType,_LpLCData,sVar2);
    if (sVar2 != 0) goto LAB_0040e52b;
  }
  else {
LAB_0040e52b:
    _Dst = (char *)__calloc_crt(sVar2,1);
    *(char **)_Address = _Dst;
    if (_Dst != (char *)0x0) {
      eVar5 = _strncpy_s(_Dst,sVar2,_LpLCData,sVar2 - 1);
      if (eVar5 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      if (bVar1) {
        _free(_LpLCData);
      }
      goto LAB_0040e54f;
    }
    if (!bVar1) goto LAB_0040e54f;
  }
  _free(_LpLCData);
LAB_0040e54f:
  iVar4 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar4;
}



void __cdecl FUN_0040e61d(undefined4 param_1)

{
  DAT_0042272c = param_1;
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// Library Function - Single Match
//  void __cdecl terminate(void)
// 
// Library: Visual Studio 2010 Release

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if ((code *)p_Var1->_terminate != (code *)0x0) {
    (*(code *)p_Var1->_terminate)();
  }
                    // WARNING: Subroutine does not return
  _abort();
}



void FUN_0040e665(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if ((code *)p_Var1->_unexpected != (code *)0x0) {
    (*(code *)p_Var1->_unexpected)();
  }
  terminate();
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// Library Function - Single Match
//  void __cdecl _inconsistency(void)
// 
// Library: Visual Studio 2010 Release

void __cdecl _inconsistency(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)DecodePointer(DAT_00422730);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  terminate();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



void FUN_0040e6b0(void)

{
  DAT_00422730 = EncodePointer(terminate);
  return;
}



// WARNING: Restarted to delay deadcode elimination for space: stack
// Library Function - Single Match
//  __CallSettingFrame@12
// 
// Library: Visual Studio 2010 Release

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)__NLG_Notify1(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  __NLG_Notify1(param_3);
  return;
}



undefined * FUN_0040e71c(void)

{
  return &DAT_00420b60;
}



undefined ** FUN_0040e722(void)

{
  return &PTR_s_No_error_00420ab0;
}



// Library Function - Single Match
//  _strncpy_s
// 
// Library: Visual Studio 2010 Release

errno_t __cdecl _strncpy_s(char *_Dst,rsize_t _SizeInBytes,char *_Src,rsize_t _MaxCount)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  rsize_t rVar5;
  errno_t eStack_14;
  
  if (_MaxCount == 0) {
    if (_Dst == (char *)0x0) {
      if (_SizeInBytes == 0) {
        return 0;
      }
    }
    else {
LAB_0040e74e:
      if (_SizeInBytes != 0) {
        if (_MaxCount == 0) {
          *_Dst = '\0';
          return 0;
        }
        if (_Src != (char *)0x0) {
          rVar5 = _SizeInBytes;
          if (_MaxCount == 0xffffffff) {
            iVar4 = (int)_Dst - (int)_Src;
            do {
              cVar1 = *_Src;
              _Src[iVar4] = cVar1;
              _Src = _Src + 1;
              if (cVar1 == '\0') break;
              rVar5 = rVar5 - 1;
            } while (rVar5 != 0);
          }
          else {
            pcVar3 = _Dst;
            do {
              cVar1 = pcVar3[(int)_Src - (int)_Dst];
              *pcVar3 = cVar1;
              pcVar3 = pcVar3 + 1;
              if ((cVar1 == '\0') || (rVar5 = rVar5 - 1, rVar5 == 0)) break;
              _MaxCount = _MaxCount - 1;
            } while (_MaxCount != 0);
            if (_MaxCount == 0) {
              *pcVar3 = '\0';
            }
          }
          if (rVar5 != 0) {
            return 0;
          }
          if (_MaxCount == 0xffffffff) {
            _Dst[_SizeInBytes - 1] = '\0';
            return 0x50;
          }
          *_Dst = '\0';
          piVar2 = __errno();
          eStack_14 = 0x22;
          *piVar2 = 0x22;
          goto LAB_0040e75f;
        }
        *_Dst = '\0';
      }
    }
  }
  else if (_Dst != (char *)0x0) goto LAB_0040e74e;
  piVar2 = __errno();
  eStack_14 = 0x16;
  *piVar2 = 0x16;
LAB_0040e75f:
  FUN_0040c730();
  return eStack_14;
}



// Library Function - Single Match
//  __msize
// 
// Library: Visual Studio 2010 Release

size_t __cdecl __msize(void *_Memory)

{
  int *piVar1;
  SIZE_T SVar2;
  
  if (_Memory == (void *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    return 0xffffffff;
  }
  SVar2 = HeapSize(DAT_00421ea0,0,_Memory);
  return SVar2;
}



// Library Function - Single Match
//  __VEC_memzero
// 
// Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release

undefined1 (*) [16] __fastcall __VEC_memzero(undefined1 (*param_1) [16],uint param_2)

{
  uint uVar1;
  undefined1 (*pauVar2) [16];
  uint uVar3;
  
  pauVar2 = param_1;
  if (((uint)param_1 & 0xf) != 0) {
    uVar3 = 0x10 - ((uint)param_1 & 0xf);
    param_2 = param_2 - uVar3;
    for (uVar1 = uVar3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      (*pauVar2)[0] = 0;
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 1);
    }
    for (uVar3 = uVar3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)*pauVar2 = 0;
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    }
  }
  for (uVar1 = param_2 >> 7; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pauVar2 = (undefined1  [16])0x0;
    pauVar2[1] = (undefined1  [16])0x0;
    pauVar2[2] = (undefined1  [16])0x0;
    pauVar2[3] = (undefined1  [16])0x0;
    pauVar2[4] = (undefined1  [16])0x0;
    pauVar2[5] = (undefined1  [16])0x0;
    pauVar2[6] = (undefined1  [16])0x0;
    pauVar2[7] = (undefined1  [16])0x0;
    pauVar2 = pauVar2 + 8;
  }
  if ((param_2 & 0x7f) != 0) {
    for (uVar1 = (param_2 & 0x7f) >> 4; uVar1 != 0; uVar1 = uVar1 - 1) {
      *pauVar2 = (undefined1  [16])0x0;
      pauVar2 = pauVar2 + 1;
    }
    if ((param_2 & 0xf) != 0) {
      for (uVar1 = (param_2 & 0xf) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined4 *)*pauVar2 = 0;
        pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
      }
      for (uVar1 = param_2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        (*pauVar2)[0] = 0;
        pauVar2 = (undefined1 (*) [16])(*pauVar2 + 1);
      }
    }
  }
  return param_1;
}



// Library Function - Single Match
//  __filwbuf
// 
// Library: Visual Studio 2010 Release

int __cdecl __filwbuf(FILE *_File)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  char *_DstBuf;
  
  if (_File == (FILE *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c730();
  }
  else {
    uVar4 = _File->_flag;
    if (((uVar4 & 0x83) != 0) && ((uVar4 & 0x40) == 0)) {
      if ((uVar4 & 2) == 0) {
        _File->_flag = uVar4 | 1;
        if ((uVar4 & 0x10c) == 0) {
          __getbuf(_File);
        }
        else {
          _File->_ptr = _File->_base;
        }
        uVar4 = _File->_bufsiz;
        _DstBuf = _File->_base;
        iVar3 = __fileno(_File);
        iVar3 = __read(iVar3,_DstBuf,uVar4);
        _File->_cnt = iVar3;
        if (((iVar3 != 0) && (iVar3 != 1)) && (iVar3 != -1)) {
          if ((_File->_flag & 0x82) == 0) {
            iVar3 = __fileno(_File);
            if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
              puVar5 = &DAT_00420a70;
            }
            else {
              iVar3 = __fileno(_File);
              uVar4 = __fileno(_File);
              puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_00422940)[iVar3 >> 5]);
            }
            if ((puVar5[4] & 0x82) == 0x82) {
              _File->_flag = _File->_flag | 0x2000;
            }
          }
          if (((_File->_bufsiz == 0x200) && ((_File->_flag & 8U) != 0)) &&
             ((_File->_flag & 0x400U) == 0)) {
            _File->_bufsiz = 0x1000;
          }
          _File->_cnt = _File->_cnt + -2;
          uVar1 = *(ushort *)_File->_ptr;
          _File->_ptr = (char *)((int)_File->_ptr + 2);
          return (uint)uVar1;
        }
        _File->_flag = _File->_flag | (-(uint)(iVar3 != 0) & 0x10) + 0x10;
        _File->_cnt = 0;
      }
      else {
        _File->_flag = uVar4 | 0x20;
      }
    }
  }
  return 0xffff;
}



// Library Function - Single Match
//  __mbtowc_l
// 
// Library: Visual Studio 2010 Release

int __cdecl __mbtowc_l(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes,_locale_t _Locale)

{
  wchar_t *pwVar1;
  int iVar2;
  int *piVar3;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  if ((_SrcCh != (char *)0x0) && (_SrcSizeInBytes != 0)) {
    if (*_SrcCh != '\0') {
      _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
      if ((local_14.locinfo)->lc_category[0].wlocale != (wchar_t *)0x0) {
        iVar2 = __isleadbyte_l((uint)(byte)*_SrcCh,&local_14);
        if (iVar2 == 0) {
          iVar2 = MultiByteToWideChar((local_14.locinfo)->lc_codepage,9,_SrcCh,1,_DstCh,
                                      (uint)(_DstCh != (wchar_t *)0x0));
          if (iVar2 != 0) goto LAB_0040ea48;
        }
        else {
          pwVar1 = (local_14.locinfo)->locale_name[3];
          if ((((1 < (int)pwVar1) && ((int)pwVar1 <= (int)_SrcSizeInBytes)) &&
              (iVar2 = MultiByteToWideChar((local_14.locinfo)->lc_codepage,9,_SrcCh,(int)pwVar1,
                                           _DstCh,(uint)(_DstCh != (wchar_t *)0x0)), iVar2 != 0)) ||
             (((local_14.locinfo)->locale_name[3] <= _SrcSizeInBytes && (_SrcCh[1] != '\0')))) {
            pwVar1 = (local_14.locinfo)->locale_name[3];
            if (local_8 == '\0') {
              return (int)pwVar1;
            }
            *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
            return (int)pwVar1;
          }
        }
        piVar3 = __errno();
        *piVar3 = 0x2a;
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        return -1;
      }
      if (_DstCh != (wchar_t *)0x0) {
        *_DstCh = (ushort)(byte)*_SrcCh;
      }
LAB_0040ea48:
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      return 1;
    }
    if (_DstCh != (wchar_t *)0x0) {
      *_DstCh = L'\0';
    }
  }
  return 0;
}



// Library Function - Single Match
//  _mbtowc
// 
// Library: Visual Studio 2010 Release

int __cdecl _mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  int iVar1;
  
  iVar1 = __mbtowc_l(_DstCh,_SrcCh,_SrcSizeInBytes,(_locale_t)0x0);
  return iVar1;
}



// Library Function - Single Match
//  __isleadbyte_l
// 
// Library: Visual Studio 2010 Release

int __cdecl __isleadbyte_l(int _C,_locale_t _Locale)

{
  ushort uVar1;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
  uVar1 = *(ushort *)(*(int *)(local_14[0] + 200) + (_C & 0xffU) * 2);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1 & 0x8000;
}



// Library Function - Single Match
//  _isleadbyte
// 
// Library: Visual Studio 2010 Release

int __cdecl _isleadbyte(int _C)

{
  int iVar1;
  
  iVar1 = __isleadbyte_l(_C,(_locale_t)0x0);
  return iVar1;
}



// Library Function - Single Match
//  __filbuf
// 
// Library: Visual Studio 2010 Release

int __cdecl __filbuf(FILE *_File)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  char *_DstBuf;
  
  if (_File == (FILE *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c730();
  }
  else {
    uVar4 = _File->_flag;
    if (((uVar4 & 0x83) != 0) && ((uVar4 & 0x40) == 0)) {
      if ((uVar4 & 2) == 0) {
        _File->_flag = uVar4 | 1;
        if ((uVar4 & 0x10c) == 0) {
          __getbuf(_File);
        }
        else {
          _File->_ptr = _File->_base;
        }
        uVar4 = _File->_bufsiz;
        _DstBuf = _File->_base;
        iVar3 = __fileno(_File);
        iVar3 = __read(iVar3,_DstBuf,uVar4);
        _File->_cnt = iVar3;
        if ((iVar3 != 0) && (iVar3 != -1)) {
          if ((_File->_flag & 0x82) == 0) {
            iVar3 = __fileno(_File);
            if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
              puVar5 = &DAT_00420a70;
            }
            else {
              iVar3 = __fileno(_File);
              uVar4 = __fileno(_File);
              puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_00422940)[iVar3 >> 5]);
            }
            if ((puVar5[4] & 0x82) == 0x82) {
              _File->_flag = _File->_flag | 0x2000;
            }
          }
          if (((_File->_bufsiz == 0x200) && ((_File->_flag & 8U) != 0)) &&
             ((_File->_flag & 0x400U) == 0)) {
            _File->_bufsiz = 0x1000;
          }
          _File->_cnt = _File->_cnt + -1;
          bVar1 = *_File->_ptr;
          _File->_ptr = _File->_ptr + 1;
          return (uint)bVar1;
        }
        _File->_flag = _File->_flag | (-(uint)(iVar3 != 0) & 0x10) + 0x10;
        _File->_cnt = 0;
      }
      else {
        _File->_flag = uVar4 | 0x20;
      }
    }
  }
  return -1;
}



// Library Function - Single Match
//  __fileno
// 
// Library: Visual Studio 2010 Release

int __cdecl __fileno(FILE *_File)

{
  int *piVar1;
  
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    return -1;
  }
  return _File->_file;
}



// Library Function - Single Match
//  __flswbuf
// 
// Library: Visual Studio 2010 Release

int __cdecl __flswbuf(int _Ch,FILE *_File)

{
  uint uVar1;
  char *_Buf;
  char *pcVar2;
  uint _FileHandle;
  int *piVar3;
  undefined **ppuVar4;
  int iVar5;
  undefined *puVar6;
  int unaff_EDI;
  uint _MaxCharCount;
  longlong lVar7;
  uint local_8;
  
  _FileHandle = __fileno(_File);
  uVar1 = _File->_flag;
  if ((uVar1 & 0x82) == 0) {
    piVar3 = __errno();
    *piVar3 = 9;
LAB_0040ece3:
    _File->_flag = _File->_flag | 0x20;
    return 0xffff;
  }
  if ((uVar1 & 0x40) != 0) {
    piVar3 = __errno();
    *piVar3 = 0x22;
    goto LAB_0040ece3;
  }
  if ((uVar1 & 1) != 0) {
    _File->_cnt = 0;
    if ((uVar1 & 0x10) == 0) {
      _File->_flag = uVar1 | 0x20;
      return 0xffff;
    }
    _File->_ptr = _File->_base;
    _File->_flag = uVar1 & 0xfffffffe;
  }
  uVar1 = _File->_flag;
  _File->_cnt = 0;
  local_8 = 0;
  _MaxCharCount = 2;
  _File->_flag = uVar1 & 0xffffffef | 2;
  if (((uVar1 & 0x10c) == 0) &&
     (((ppuVar4 = FUN_004096b0(), _File != (FILE *)(ppuVar4 + 8) &&
       (ppuVar4 = FUN_004096b0(), _File != (FILE *)(ppuVar4 + 0x10))) ||
      (iVar5 = __isatty(_FileHandle), iVar5 == 0)))) {
    __getbuf(_File);
  }
  if ((_File->_flag & 0x108U) == 0) {
    local_8 = CONCAT22(local_8._2_2_,(short)_Ch);
    local_8 = __write(_FileHandle,&local_8,2);
  }
  else {
    _Buf = _File->_base;
    pcVar2 = _File->_ptr;
    _File->_ptr = _Buf + 2;
    _MaxCharCount = (int)pcVar2 - (int)_Buf;
    _File->_cnt = _File->_bufsiz + -2;
    if ((int)_MaxCharCount < 1) {
      if ((_FileHandle == 0xffffffff) || (_FileHandle == 0xfffffffe)) {
        puVar6 = &DAT_00420a70;
      }
      else {
        puVar6 = (undefined *)((_FileHandle & 0x1f) * 0x40 + (&DAT_00422940)[(int)_FileHandle >> 5])
        ;
      }
      if (((puVar6[4] & 0x20) != 0) &&
         (lVar7 = __lseeki64(_FileHandle,0x200000000,unaff_EDI), lVar7 == -1)) goto LAB_0040ee1a;
    }
    else {
      local_8 = __write(_FileHandle,_Buf,_MaxCharCount);
    }
    *(short *)_File->_base = (short)_Ch;
  }
  if (local_8 == _MaxCharCount) {
    return _Ch & 0xffff;
  }
LAB_0040ee1a:
  _File->_flag = _File->_flag | 0x20;
  return 0xffff;
}



// Library Function - Single Match
//  __wctomb_s_l
// 
// Library: Visual Studio 2010 Release

errno_t __cdecl
__wctomb_s_l(int *_SizeConverted,char *_MbCh,size_t _SizeInBytes,wchar_t _WCh,_locale_t _Locale)

{
  char *lpMultiByteStr;
  size_t _Size;
  int iVar1;
  int *piVar2;
  DWORD DVar3;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _Size = _SizeInBytes;
  lpMultiByteStr = _MbCh;
  if ((_MbCh == (char *)0x0) && (_SizeInBytes != 0)) {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = 0;
    }
LAB_0040ee55:
    iVar1 = 0;
  }
  else {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = -1;
    }
    if (0x7fffffff < _SizeInBytes) {
      piVar2 = __errno();
      *piVar2 = 0x16;
      FUN_0040c730();
      return 0x16;
    }
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
    if (*(int *)(local_14[0] + 0x14) == 0) {
      if ((ushort)_WCh < 0x100) {
        if (lpMultiByteStr != (char *)0x0) {
          if (_Size == 0) goto LAB_0040eee1;
          *lpMultiByteStr = (char)_WCh;
        }
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = 1;
        }
LAB_0040ef10:
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        goto LAB_0040ee55;
      }
      if ((lpMultiByteStr != (char *)0x0) && (_Size != 0)) {
        _memset(lpMultiByteStr,0,_Size);
      }
    }
    else {
      _MbCh = (char *)0x0;
      iVar1 = WideCharToMultiByte(*(UINT *)(local_14[0] + 4),0,&_WCh,1,lpMultiByteStr,_Size,
                                  (LPCSTR)0x0,(LPBOOL)&_MbCh);
      if (iVar1 == 0) {
        DVar3 = GetLastError();
        if (DVar3 == 0x7a) {
          if ((lpMultiByteStr != (char *)0x0) && (_Size != 0)) {
            _memset(lpMultiByteStr,0,_Size);
          }
LAB_0040eee1:
          piVar2 = __errno();
          *piVar2 = 0x22;
          FUN_0040c730();
          if (local_8 == '\0') {
            return 0x22;
          }
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
          return 0x22;
        }
      }
      else if (_MbCh == (char *)0x0) {
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = iVar1;
        }
        goto LAB_0040ef10;
      }
    }
    piVar2 = __errno();
    *piVar2 = 0x2a;
    piVar2 = __errno();
    iVar1 = *piVar2;
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return iVar1;
}



// Library Function - Single Match
//  _wctomb_s
// 
// Library: Visual Studio 2010 Release

errno_t __cdecl _wctomb_s(int *_SizeConverted,char *_MbCh,rsize_t _SizeInBytes,wchar_t _WCh)

{
  errno_t eVar1;
  
  eVar1 = __wctomb_s_l(_SizeConverted,_MbCh,_SizeInBytes,_WCh,(_locale_t)0x0);
  return eVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __getbuf
// 
// Library: Visual Studio 2010 Release

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_00421b68 = _DAT_00421b68 + 1;
  pcVar1 = (char *)__malloc_crt(0x1000);
  _File->_base = pcVar1;
  if (pcVar1 == (char *)0x0) {
    _File->_flag = _File->_flag | 4;
    _File->_base = (char *)&_File->_charbuf;
    _File->_bufsiz = 2;
  }
  else {
    _File->_flag = _File->_flag | 8;
    _File->_bufsiz = 0x1000;
  }
  _File->_cnt = 0;
  _File->_ptr = _File->_base;
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __fcloseall
// 
// Library: Visual Studio 2010 Release

int __cdecl __fcloseall(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int local_20;
  
  local_20 = 0;
  __lock(1);
  for (iVar2 = 3; iVar2 < DAT_00423a60; iVar2 = iVar2 + 1) {
    if (*(int *)(DAT_00422a58 + iVar2 * 4) != 0) {
      _File = *(FILE **)(DAT_00422a58 + iVar2 * 4);
      if ((_File->_flag & 0x83) != 0) {
        iVar1 = _fclose(_File);
        if (iVar1 != -1) {
          local_20 = local_20 + 1;
        }
      }
      if (0x13 < iVar2) {
        DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_00422a58 + iVar2 * 4) + 0x20));
        _free(*(void **)(DAT_00422a58 + iVar2 * 4));
        *(undefined4 *)(DAT_00422a58 + iVar2 * 4) = 0;
      }
    }
  }
  FUN_0040f07f();
  return local_20;
}



void FUN_0040f07f(void)

{
  FUN_0040f129(1);
  return;
}



// Library Function - Single Match
//  __mtinitlocks
// 
// Library: Visual Studio 2010 Release

int __cdecl __mtinitlocks(void)

{
  BOOL BVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = 0;
  puVar3 = &DAT_00422738;
  do {
    if ((&DAT_00420b6c)[iVar2 * 2] == 1) {
      (&DAT_00420b68)[iVar2 * 2] = puVar3;
      puVar3 = puVar3 + 0x18;
      BVar1 = InitializeCriticalSectionAndSpinCount
                        ((LPCRITICAL_SECTION)(&DAT_00420b68)[iVar2 * 2],4000);
      if (BVar1 == 0) {
        (&DAT_00420b68)[iVar2 * 2] = 0;
        return 0;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x24);
  return 1;
}



// Library Function - Single Match
//  __mtdeletelocks
// 
// Library: Visual Studio 2010 Release

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  
  puVar1 = &DAT_00420b68;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)*puVar1;
    if ((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (puVar1[1] != 1)) {
      DeleteCriticalSection(lpCriticalSection);
      _free(lpCriticalSection);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x420c88);
  puVar1 = &DAT_00420b68;
  do {
    if (((LPCRITICAL_SECTION)*puVar1 != (LPCRITICAL_SECTION)0x0) && (puVar1[1] == 1)) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*puVar1);
    }
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x420c88);
  return;
}



void __cdecl FUN_0040f129(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_00420b68)[param_1 * 2]);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __mtinitlocknum
// 
// Library: Visual Studio 2010 Release

int __cdecl __mtinitlocknum(int _LockNum)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  int local_20;
  
  iVar3 = 1;
  local_20 = 1;
  if (DAT_00421ea0 == 0) {
    __FF_MSGBANNER();
    __NMSG_WRITE(0x1e);
    ___crtExitProcess(0xff);
  }
  piVar1 = &DAT_00420b68 + _LockNum * 2;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)__malloc_crt(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      piVar1 = __errno();
      *piVar1 = 0xc;
      iVar3 = 0;
    }
    else {
      __lock(10);
      if (*piVar1 == 0) {
        BVar2 = InitializeCriticalSectionAndSpinCount(lpCriticalSection,4000);
        if (BVar2 == 0) {
          _free(lpCriticalSection);
          piVar1 = __errno();
          *piVar1 = 0xc;
          local_20 = 0;
        }
        else {
          *piVar1 = (int)lpCriticalSection;
        }
      }
      else {
        _free(lpCriticalSection);
      }
      FUN_0040f1f9();
      iVar3 = local_20;
    }
  }
  return iVar3;
}



void FUN_0040f1f9(void)

{
  FUN_0040f129(10);
  return;
}



// Library Function - Single Match
//  __lock
// 
// Library: Visual Studio 2010 Release

void __cdecl __lock(int _File)

{
  int iVar1;
  
  if ((&DAT_00420b68)[_File * 2] == 0) {
    iVar1 = __mtinitlocknum(_File);
    if (iVar1 == 0) {
      __amsg_exit(0x11);
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_00420b68)[_File * 2]);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// Library Function - Single Match
//  __write_nolock
// 
// Library: Visual Studio 2010 Release

int __cdecl __write_nolock(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  char cVar1;
  wchar_t *pwVar2;
  WCHAR WVar3;
  wchar_t wVar4;
  ulong *puVar5;
  int *piVar6;
  int iVar7;
  _ptiddata p_Var8;
  BOOL BVar9;
  DWORD nNumberOfBytesToWrite;
  WCHAR *pWVar10;
  int iVar11;
  uint uVar12;
  int unaff_EBX;
  WCHAR *pWVar13;
  uint uVar14;
  int iVar15;
  ushort uVar16;
  uint local_1ae8;
  WCHAR *local_1ae4;
  int *local_1ae0;
  uint local_1adc;
  WCHAR *local_1ad8;
  int local_1ad4;
  WCHAR *local_1ad0;
  uint local_1acc;
  char local_1ac5;
  uint local_1ac4;
  DWORD local_1ac0;
  WCHAR local_1abc [852];
  CHAR local_1414 [3416];
  WCHAR local_6bc [854];
  undefined2 local_10;
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  local_1ad0 = (WCHAR *)_Buf;
  local_1acc = 0;
  local_1ad4 = 0;
  if (_MaxCharCount == 0) goto LAB_0040f924;
  if (_Buf == (void *)0x0) {
    puVar5 = ___doserrno();
    *puVar5 = 0;
    piVar6 = __errno();
    *piVar6 = 0x16;
    FUN_0040c730();
    goto LAB_0040f924;
  }
  piVar6 = &DAT_00422940 + (_FileHandle >> 5);
  iVar11 = (_FileHandle & 0x1fU) * 0x40;
  local_1ac5 = (char)(*(char *)(*piVar6 + 0x24 + iVar11) * '\x02') >> 1;
  local_1ae0 = piVar6;
  if (((local_1ac5 == '\x02') || (local_1ac5 == '\x01')) && ((~_MaxCharCount & 1) == 0)) {
    puVar5 = ___doserrno();
    *puVar5 = 0;
    piVar6 = __errno();
    *piVar6 = 0x16;
    FUN_0040c730();
    goto LAB_0040f924;
  }
  if ((*(byte *)(*piVar6 + 4 + iVar11) & 0x20) != 0) {
    __lseeki64_nolock(_FileHandle,0x200000000,unaff_EBX);
  }
  iVar7 = __isatty(_FileHandle);
  if ((iVar7 == 0) || ((*(byte *)(iVar11 + 4 + *piVar6) & 0x80) == 0)) {
LAB_0040f5b5:
    if ((*(byte *)(*piVar6 + 4 + iVar11) & 0x80) == 0) {
      BVar9 = WriteFile(*(HANDLE *)(*piVar6 + iVar11),local_1ad0,_MaxCharCount,&local_1adc,
                        (LPOVERLAPPED)0x0);
      if (BVar9 == 0) {
LAB_0040f896:
        local_1ac0 = GetLastError();
      }
      else {
        local_1ac0 = 0;
        local_1acc = local_1adc;
      }
LAB_0040f8a2:
      if (local_1acc != 0) goto LAB_0040f924;
      goto LAB_0040f8ab;
    }
    local_1ac0 = 0;
    if (local_1ac5 == '\0') {
      pWVar13 = local_1ad0;
      if (_MaxCharCount == 0) goto LAB_0040f8e1;
      do {
        uVar14 = 0;
        uVar12 = (int)pWVar13 - (int)local_1ad0;
        pWVar10 = local_1abc;
        do {
          if (_MaxCharCount <= uVar12) break;
          WVar3 = *pWVar13;
          pWVar13 = (WCHAR *)((int)pWVar13 + 1);
          uVar12 = uVar12 + 1;
          if ((char)WVar3 == '\n') {
            local_1ad4 = local_1ad4 + 1;
            *(char *)pWVar10 = '\r';
            pWVar10 = (WCHAR *)((int)pWVar10 + 1);
            uVar14 = uVar14 + 1;
          }
          *(char *)pWVar10 = (char)WVar3;
          pWVar10 = (WCHAR *)((int)pWVar10 + 1);
          uVar14 = uVar14 + 1;
          local_1ae4 = pWVar13;
        } while (uVar14 < 0x13ff);
        BVar9 = WriteFile(*(HANDLE *)(iVar11 + *local_1ae0),local_1abc,
                          (int)pWVar10 - (int)local_1abc,&local_1adc,(LPOVERLAPPED)0x0);
        if (BVar9 == 0) goto LAB_0040f896;
        local_1acc = local_1acc + local_1adc;
      } while (((int)pWVar10 - (int)local_1abc <= (int)local_1adc) &&
              ((uint)((int)pWVar13 - (int)local_1ad0) < _MaxCharCount));
      goto LAB_0040f8a2;
    }
    if (local_1ac5 == '\x02') {
      pWVar13 = local_1ad0;
      if (_MaxCharCount != 0) {
        do {
          local_1ac4 = 0;
          uVar12 = (int)pWVar13 - (int)local_1ad0;
          pWVar10 = local_1abc;
          do {
            if (_MaxCharCount <= uVar12) break;
            WVar3 = *pWVar13;
            pWVar13 = pWVar13 + 1;
            uVar12 = uVar12 + 2;
            if (WVar3 == L'\n') {
              local_1ad4 = local_1ad4 + 2;
              *pWVar10 = L'\r';
              pWVar10 = pWVar10 + 1;
              local_1ac4 = local_1ac4 + 2;
            }
            local_1ac4 = local_1ac4 + 2;
            *pWVar10 = WVar3;
            pWVar10 = pWVar10 + 1;
            local_1ae4 = pWVar13;
          } while (local_1ac4 < 0x13fe);
          BVar9 = WriteFile(*(HANDLE *)(iVar11 + *local_1ae0),local_1abc,
                            (int)pWVar10 - (int)local_1abc,&local_1adc,(LPOVERLAPPED)0x0);
          if (BVar9 == 0) goto LAB_0040f896;
          local_1acc = local_1acc + local_1adc;
        } while (((int)pWVar10 - (int)local_1abc <= (int)local_1adc) &&
                ((uint)((int)pWVar13 - (int)local_1ad0) < _MaxCharCount));
        goto LAB_0040f8a2;
      }
    }
    else {
      local_1ad8 = local_1ad0;
      if (_MaxCharCount != 0) {
        do {
          local_1ac4 = 0;
          uVar12 = (int)local_1ad8 - (int)local_1ad0;
          pWVar13 = local_6bc;
          do {
            if (_MaxCharCount <= uVar12) break;
            WVar3 = *local_1ad8;
            local_1ad8 = local_1ad8 + 1;
            uVar12 = uVar12 + 2;
            if (WVar3 == L'\n') {
              *pWVar13 = L'\r';
              pWVar13 = pWVar13 + 1;
              local_1ac4 = local_1ac4 + 2;
            }
            local_1ac4 = local_1ac4 + 2;
            *pWVar13 = WVar3;
            pWVar13 = pWVar13 + 1;
          } while (local_1ac4 < 0x6a8);
          iVar15 = 0;
          iVar7 = WideCharToMultiByte(0xfde9,0,local_6bc,((int)pWVar13 - (int)local_6bc) / 2,
                                      local_1414,0xd55,(LPCSTR)0x0,(LPBOOL)0x0);
          if (iVar7 == 0) goto LAB_0040f896;
          do {
            BVar9 = WriteFile(*(HANDLE *)(iVar11 + *local_1ae0),local_1414 + iVar15,iVar7 - iVar15,
                              &local_1adc,(LPOVERLAPPED)0x0);
            if (BVar9 == 0) {
              local_1ac0 = GetLastError();
              break;
            }
            iVar15 = iVar15 + local_1adc;
          } while (iVar15 < iVar7);
        } while ((iVar7 <= iVar15) &&
                (local_1acc = (int)local_1ad8 - (int)local_1ad0, local_1acc < _MaxCharCount));
        goto LAB_0040f8a2;
      }
    }
  }
  else {
    p_Var8 = __getptd();
    pwVar2 = p_Var8->ptlocinfo->lc_category[0].wlocale;
    BVar9 = GetConsoleMode(*(HANDLE *)(iVar11 + *piVar6),(LPDWORD)&local_1ae4);
    if ((BVar9 == 0) || ((pwVar2 == (wchar_t *)0x0 && (local_1ac5 == '\0')))) goto LAB_0040f5b5;
    local_1ae4 = (WCHAR *)GetConsoleCP();
    local_1ad8 = (WCHAR *)0x0;
    if (_MaxCharCount != 0) {
      local_1ac4 = 0;
      pWVar13 = local_1ad0;
      do {
        piVar6 = local_1ae0;
        if (local_1ac5 == '\0') {
          cVar1 = (char)*pWVar13;
          local_1ae8 = (uint)(cVar1 == '\n');
          iVar7 = *local_1ae0 + iVar11;
          if (*(int *)(iVar7 + 0x38) == 0) {
            iVar7 = _isleadbyte(CONCAT22(cVar1 >> 7,(short)cVar1));
            if (iVar7 == 0) {
              uVar16 = 1;
              pWVar10 = pWVar13;
              goto LAB_0040f41c;
            }
            if ((char *)((int)local_1ad0 + (_MaxCharCount - (int)pWVar13)) < (char *)0x2) {
              local_1acc = local_1acc + 1;
              *(char *)(iVar11 + 0x34 + *piVar6) = (char)*pWVar13;
              *(undefined4 *)(iVar11 + 0x38 + *piVar6) = 1;
              break;
            }
            iVar7 = _mbtowc((wchar_t *)&local_1ac0,(char *)pWVar13,2);
            if (iVar7 == -1) break;
            pWVar13 = (WCHAR *)((int)pWVar13 + 1);
            local_1ac4 = local_1ac4 + 1;
          }
          else {
            local_10._0_1_ = *(CHAR *)(iVar7 + 0x34);
            *(undefined4 *)(iVar7 + 0x38) = 0;
            uVar16 = 2;
            pWVar10 = &local_10;
            local_10._1_1_ = cVar1;
LAB_0040f41c:
            iVar7 = _mbtowc((wchar_t *)&local_1ac0,(char *)pWVar10,(uint)uVar16);
            if (iVar7 == -1) break;
          }
          pWVar13 = (WCHAR *)((int)pWVar13 + 1);
          local_1ac4 = local_1ac4 + 1;
          nNumberOfBytesToWrite =
               WideCharToMultiByte((UINT)local_1ae4,0,(LPCWSTR)&local_1ac0,1,(LPSTR)&local_10,5,
                                   (LPCSTR)0x0,(LPBOOL)0x0);
          if (nNumberOfBytesToWrite == 0) break;
          BVar9 = WriteFile(*(HANDLE *)(iVar11 + *local_1ae0),&local_10,nNumberOfBytesToWrite,
                            (LPDWORD)&local_1ad8,(LPOVERLAPPED)0x0);
          if (BVar9 == 0) goto LAB_0040f896;
          local_1acc = local_1ac4 + local_1ad4;
          if ((int)local_1ad8 < (int)nNumberOfBytesToWrite) break;
          if (local_1ae8 != 0) {
            local_10._0_1_ = '\r';
            BVar9 = WriteFile(*(HANDLE *)(iVar11 + *local_1ae0),&local_10,1,(LPDWORD)&local_1ad8,
                              (LPOVERLAPPED)0x0);
            if (BVar9 == 0) goto LAB_0040f896;
            if ((int)local_1ad8 < 1) break;
            local_1ad4 = local_1ad4 + 1;
            local_1acc = local_1acc + 1;
          }
        }
        else {
          if ((local_1ac5 == '\x01') || (local_1ac5 == '\x02')) {
            local_1ac0 = (DWORD)(ushort)*pWVar13;
            local_1ae8 = (uint)(local_1ac0 == 10);
            pWVar13 = pWVar13 + 1;
            local_1ac4 = local_1ac4 + 2;
          }
          if ((local_1ac5 == '\x01') || (local_1ac5 == '\x02')) {
            wVar4 = __putwch_nolock((wchar_t)local_1ac0);
            if (wVar4 != (wchar_t)local_1ac0) goto LAB_0040f896;
            local_1acc = local_1acc + 2;
            if (local_1ae8 != 0) {
              local_1ac0 = 0xd;
              wVar4 = __putwch_nolock(L'\r');
              if (wVar4 != (wchar_t)local_1ac0) goto LAB_0040f896;
              local_1acc = local_1acc + 1;
              local_1ad4 = local_1ad4 + 1;
            }
          }
        }
      } while (local_1ac4 < _MaxCharCount);
      goto LAB_0040f8a2;
    }
LAB_0040f8ab:
    if (local_1ac0 != 0) {
      if (local_1ac0 == 5) {
        piVar6 = __errno();
        *piVar6 = 9;
        puVar5 = ___doserrno();
        *puVar5 = 5;
      }
      else {
        __dosmaperr(local_1ac0);
      }
      goto LAB_0040f924;
    }
  }
LAB_0040f8e1:
  if (((*(byte *)(iVar11 + 4 + *local_1ae0) & 0x40) == 0) || ((char)*local_1ad0 != '\x1a')) {
    piVar6 = __errno();
    *piVar6 = 0x1c;
    puVar5 = ___doserrno();
    *puVar5 = 0;
  }
LAB_0040f924:
  iVar11 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar11;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __write
// 
// Library: Visual Studio 2010 Release

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  int local_20;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_0042293c)) {
      iVar3 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)((&DAT_00422940)[_FileHandle >> 5] + 4 + iVar3) & 1) != 0) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)((&DAT_00422940)[_FileHandle >> 5] + 4 + iVar3) & 1) == 0) {
          piVar2 = __errno();
          *piVar2 = 9;
          puVar1 = ___doserrno();
          *puVar1 = 0;
          local_20 = -1;
        }
        else {
          local_20 = __write_nolock(_FileHandle,_Buf,_MaxCharCount);
        }
        FUN_0040f9fe();
        return local_20;
      }
    }
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    FUN_0040c730();
  }
  return -1;
}



void FUN_0040f9fe(void)

{
  int unaff_EBX;
  
  __unlock_fhandle(unaff_EBX);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __commit
// 
// Library: Visual Studio 2010 Release

int __cdecl __commit(int _FileHandle)

{
  int *piVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int iVar4;
  DWORD local_20;
  
  if (_FileHandle == -2) {
    piVar1 = __errno();
    *piVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_0042293c)) {
      iVar4 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)(iVar4 + 4 + (&DAT_00422940)[_FileHandle >> 5]) & 1) != 0) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)(iVar4 + 4 + (&DAT_00422940)[_FileHandle >> 5]) & 1) != 0) {
          hFile = (HANDLE)__get_osfhandle(_FileHandle);
          BVar2 = FlushFileBuffers(hFile);
          if (BVar2 == 0) {
            local_20 = GetLastError();
          }
          else {
            local_20 = 0;
          }
          if (local_20 == 0) goto LAB_0040fabf;
          puVar3 = ___doserrno();
          *puVar3 = local_20;
        }
        piVar1 = __errno();
        *piVar1 = 9;
        local_20 = 0xffffffff;
LAB_0040fabf:
        FUN_0040fad7();
        return local_20;
      }
    }
    piVar1 = __errno();
    *piVar1 = 9;
    FUN_0040c730();
  }
  return -1;
}



void FUN_0040fad7(void)

{
  int unaff_EBX;
  
  __unlock_fhandle(unaff_EBX);
  return;
}



// Library Function - Single Match
//  __freebuf
// 
// Library: Visual Studio 2010 Release

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    _free(_File->_base);
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// Library Function - Single Match
//  __ftelli64_nolock
// 
// Library: Visual Studio 2010 Release

longlong __cdecl __ftelli64_nolock(FILE *_File)

{
  char *pcVar1;
  uint _FileHandle;
  int iVar2;
  BOOL BVar3;
  byte *pbVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  int unaff_EDI;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  DWORD local_1010;
  byte local_1009 [4097];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  _FileHandle = __fileno(_File);
  if (_File->_cnt < 0) {
    _File->_cnt = 0;
  }
  lVar11 = __lseeki64(_FileHandle,0x100000000,unaff_EDI);
  uVar7 = (uint)((ulonglong)lVar11 >> 0x20);
  if ((uVar7 != 0 && -1 < lVar11) || (-1 < lVar11)) {
    iVar9 = (_FileHandle & 0x1f) * 0x40;
    iVar2 = (&DAT_00422940)[(int)_FileHandle >> 5] + iVar9;
    local_1009[0] = (char)(*(char *)(iVar2 + 0x24) * '\x02') >> 1;
    if ((_File->_flag & 0x108U) != 0) {
      pcVar1 = _File->_ptr;
      local_1010 = (int)pcVar1 - (int)_File->_base;
      if ((_File->_flag & 3U) == 0) {
        if (-1 < (char)_File->_flag) {
          piVar5 = __errno();
          *piVar5 = 0x16;
          goto LAB_0040fe4b;
        }
      }
      else {
        if ((local_1009[0] == 1) && (*(int *)(iVar2 + 0x30) != 0)) {
          uVar10 = local_1010 >> 1;
          if (_File->_cnt != 0) {
            lVar11 = __lseeki64(_FileHandle,(ulonglong)*(uint *)(iVar2 + 0x2c),unaff_EDI);
            iVar2 = (&DAT_00422940)[(int)_FileHandle >> 5];
            if ((((int)lVar11 == *(int *)(iVar2 + 0x28 + iVar9)) &&
                ((int)((ulonglong)lVar11 >> 0x20) == *(int *)(iVar2 + 0x2c + iVar9))) &&
               (BVar3 = ReadFile(*(HANDLE *)(iVar2 + iVar9),local_1009 + 1,0x1000,&local_1010,
                                 (LPOVERLAPPED)0x0), BVar3 != 0)) {
              lVar11 = __lseeki64(_FileHandle,(ulonglong)uVar7,unaff_EDI);
              if ((((int)((ulonglong)lVar11 >> 0x20) != 0 && -1 < lVar11) || (-1 < lVar11)) &&
                 ((uVar10 <= local_1010 && (pbVar4 = local_1009, uVar10 != 0)))) {
                do {
                  pbVar4 = pbVar4 + 1;
                  uVar10 = uVar10 - 1;
                  if (local_1009 + local_1010 + 1 <= pbVar4) break;
                  if (*pbVar4 == 0xd) {
                    if ((pbVar4 < local_1009 + local_1010) && (pbVar4[1] == 10)) {
                      pbVar4 = pbVar4 + 1;
                    }
                  }
                  else {
                    pbVar4 = pbVar4 + (char)(&DAT_00421200)[*pbVar4];
                  }
                } while (uVar10 != 0);
              }
            }
          }
          goto LAB_0040fe4b;
        }
        if ((*(byte *)(iVar2 + 4) & 0x80) != 0) {
          for (pcVar8 = _File->_base; pcVar8 < pcVar1; pcVar8 = pcVar8 + 1) {
            if (*pcVar8 == '\n') {
              local_1010 = local_1010 + 1;
            }
          }
        }
      }
      if (lVar11 != 0) {
        if ((_File->_flag & 1) != 0) {
          iVar9 = _File->_cnt;
          if (iVar9 == 0) {
            local_1010 = 0;
          }
          else {
            pcVar8 = _File->_base;
            if ((*(byte *)(iVar2 + 4) & 0x80) != 0) {
              lVar12 = __lseeki64(_FileHandle,0x200000000,unaff_EDI);
              if (lVar12 == lVar11) {
                pcVar6 = _File->_base;
                pcVar1 = pcVar6 + (int)(pcVar1 + (iVar9 - (int)pcVar8));
                for (; pcVar6 < pcVar1; pcVar6 = pcVar6 + 1) {
                }
              }
              else {
                lVar11 = __lseeki64(_FileHandle,(ulonglong)uVar7,unaff_EDI);
                if (((int)((ulonglong)lVar11 >> 0x20) == 0 || lVar11 < 0) && (lVar11 < 0))
                goto LAB_0040fe4b;
              }
            }
          }
        }
        if (local_1009[0] == 1) {
          local_1010 = local_1010 >> 1;
        }
      }
    }
  }
LAB_0040fe4b:
  lVar11 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return lVar11;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __ftelli64
// 
// Library: Visual Studio 2010 Release

longlong __cdecl __ftelli64(FILE *_File)

{
  int *piVar1;
  longlong lVar2;
  undefined4 local_24;
  undefined4 local_20;
  
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    local_20 = 0xffffffff;
    local_24 = 0xffffffff;
  }
  else {
    __lock_file(_File);
    lVar2 = __ftelli64_nolock(_File);
    FUN_0040febd();
    local_24 = (undefined4)lVar2;
    local_20 = (undefined4)((ulonglong)lVar2 >> 0x20);
  }
  return CONCAT44(local_20,local_24);
}



void FUN_0040febd(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}



// Library Function - Single Match
//  __lseeki64_nolock
// 
// Library: Visual Studio 2010 Release

longlong __cdecl __lseeki64_nolock(int _FileHandle,longlong _Offset,int _Origin)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  DWORD DVar4;
  LONG in_stack_00000008;
  LONG local_8;
  
  local_8 = (LONG)_Offset;
  hFile = (HANDLE)__get_osfhandle(_FileHandle);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = __errno();
    *piVar2 = 9;
LAB_0040fef8:
    DVar3 = 0xffffffff;
    local_8 = -1;
  }
  else {
    DVar3 = SetFilePointer(hFile,in_stack_00000008,&local_8,_Offset._4_4_);
    if (DVar3 == 0xffffffff) {
      DVar4 = GetLastError();
      if (DVar4 != 0) {
        __dosmaperr(DVar4);
        goto LAB_0040fef8;
      }
    }
    pbVar1 = (byte *)((&DAT_00422940)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x40);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return CONCAT44(local_8,DVar3);
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __lseeki64
// 
// Library: Visual Studio 2010 Release

longlong __cdecl __lseeki64(int _FileHandle,longlong _Offset,int _Origin)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  int in_stack_ffffffc8;
  undefined8 local_28;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_0042293c)) {
      iVar3 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)((&DAT_00422940)[_FileHandle >> 5] + 4 + iVar3) & 1) != 0) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)((&DAT_00422940)[_FileHandle >> 5] + 4 + iVar3) & 1) == 0) {
          piVar2 = __errno();
          *piVar2 = 9;
          puVar1 = ___doserrno();
          *puVar1 = 0;
          local_28 = -1;
        }
        else {
          local_28 = __lseeki64_nolock(_FileHandle,_Offset,in_stack_ffffffc8);
        }
        FUN_0041002c();
        goto LAB_00410026;
      }
    }
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    FUN_0040c730();
  }
  local_28._0_4_ = 0xffffffff;
  local_28._4_4_ = 0xffffffff;
LAB_00410026:
  return CONCAT44(local_28._4_4_,(undefined4)local_28);
}



void FUN_0041002c(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



// Library Function - Single Match
//  __close_nolock
// 
// Library: Visual Studio 2010 Release

int __cdecl __close_nolock(int _FileHandle)

{
  intptr_t iVar1;
  intptr_t iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  iVar1 = __get_osfhandle(_FileHandle);
  if (iVar1 != -1) {
    if (((_FileHandle == 1) && ((*(byte *)(DAT_00422940 + 0x84) & 1) != 0)) ||
       ((_FileHandle == 2 && ((*(byte *)(DAT_00422940 + 0x44) & 1) != 0)))) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_0041009c;
    }
    hObject = (HANDLE)__get_osfhandle(_FileHandle);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_0041009e;
    }
  }
LAB_0041009c:
  DVar4 = 0;
LAB_0041009e:
  __free_osfhnd(_FileHandle);
  *(undefined1 *)((&DAT_00422940)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x40) = 0;
  if (DVar4 == 0) {
    iVar5 = 0;
  }
  else {
    __dosmaperr(DVar4);
    iVar5 = -1;
  }
  return iVar5;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __close
// 
// Library: Visual Studio 2010 Release

int __cdecl __close(int _FileHandle)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  int local_20;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_0042293c)) {
      iVar3 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)((&DAT_00422940)[_FileHandle >> 5] + 4 + iVar3) & 1) != 0) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)((&DAT_00422940)[_FileHandle >> 5] + 4 + iVar3) & 1) == 0) {
          piVar2 = __errno();
          *piVar2 = 9;
          local_20 = -1;
        }
        else {
          local_20 = __close_nolock(_FileHandle);
        }
        FUN_0041018e();
        return local_20;
      }
    }
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    FUN_0040c730();
  }
  return -1;
}



void FUN_0041018e(void)

{
  int unaff_EBX;
  
  __unlock_fhandle(unaff_EBX);
  return;
}



// Library Function - Single Match
//  __get_lc_time
// 
// Library: Visual Studio 2010 Release

uint __fastcall __get_lc_time(void *param_1)

{
  int in_EAX;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  uint uVar81;
  uint uVar82;
  uint uVar83;
  uint uVar84;
  uint uVar85;
  uint uVar86;
  uint uVar87;
  LPCWSTR _LocaleName;
  localeinfo_struct local_10;
  LPCWSTR local_8;
  
  _LocaleName = (LPCWSTR)(uint)*(ushort *)(in_EAX + 0x42);
  local_8 = (LPCWSTR)(uint)*(ushort *)(in_EAX + 0x44);
  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    local_10.mbcinfo = (pthreadmbcinfo)0x0;
    uVar2 = ___getlocaleinfo(&local_10,1,_LocaleName,0x31,(void *)((int)param_1 + 4));
    uVar3 = ___getlocaleinfo(&local_10,1,_LocaleName,0x32,(void *)((int)param_1 + 8));
    uVar4 = ___getlocaleinfo(&local_10,1,_LocaleName,0x33,(void *)((int)param_1 + 0xc));
    uVar5 = ___getlocaleinfo(&local_10,1,_LocaleName,0x34,(void *)((int)param_1 + 0x10));
    uVar6 = ___getlocaleinfo(&local_10,1,_LocaleName,0x35,(void *)((int)param_1 + 0x14));
    uVar7 = ___getlocaleinfo(&local_10,1,_LocaleName,0x36,(void *)((int)param_1 + 0x18));
    uVar8 = ___getlocaleinfo(&local_10,1,_LocaleName,0x37,param_1);
    uVar9 = ___getlocaleinfo(&local_10,1,_LocaleName,0x2a,(void *)((int)param_1 + 0x20));
    uVar10 = ___getlocaleinfo(&local_10,1,_LocaleName,0x2b,(void *)((int)param_1 + 0x24));
    uVar11 = ___getlocaleinfo(&local_10,1,_LocaleName,0x2c,(void *)((int)param_1 + 0x28));
    uVar12 = ___getlocaleinfo(&local_10,1,_LocaleName,0x2d,(void *)((int)param_1 + 0x2c));
    uVar13 = ___getlocaleinfo(&local_10,1,_LocaleName,0x2e,(void *)((int)param_1 + 0x30));
    uVar14 = ___getlocaleinfo(&local_10,1,_LocaleName,0x2f,(void *)((int)param_1 + 0x34));
    uVar15 = ___getlocaleinfo(&local_10,1,_LocaleName,0x30,(void *)((int)param_1 + 0x1c));
    uVar16 = ___getlocaleinfo(&local_10,1,_LocaleName,0x44,(void *)((int)param_1 + 0x38));
    uVar17 = ___getlocaleinfo(&local_10,1,_LocaleName,0x45,(void *)((int)param_1 + 0x3c));
    uVar18 = ___getlocaleinfo(&local_10,1,_LocaleName,0x46,(void *)((int)param_1 + 0x40));
    uVar19 = ___getlocaleinfo(&local_10,1,_LocaleName,0x47,(void *)((int)param_1 + 0x44));
    uVar20 = ___getlocaleinfo(&local_10,1,_LocaleName,0x48,(void *)((int)param_1 + 0x48));
    uVar21 = ___getlocaleinfo(&local_10,1,_LocaleName,0x49,(void *)((int)param_1 + 0x4c));
    uVar22 = ___getlocaleinfo(&local_10,1,_LocaleName,0x4a,(void *)((int)param_1 + 0x50));
    uVar23 = ___getlocaleinfo(&local_10,1,_LocaleName,0x4b,(void *)((int)param_1 + 0x54));
    uVar24 = ___getlocaleinfo(&local_10,1,_LocaleName,0x4c,(void *)((int)param_1 + 0x58));
    uVar25 = ___getlocaleinfo(&local_10,1,_LocaleName,0x4d,(void *)((int)param_1 + 0x5c));
    uVar26 = ___getlocaleinfo(&local_10,1,_LocaleName,0x4e,(void *)((int)param_1 + 0x60));
    uVar27 = ___getlocaleinfo(&local_10,1,_LocaleName,0x4f,(void *)((int)param_1 + 100));
    uVar28 = ___getlocaleinfo(&local_10,1,_LocaleName,0x38,(void *)((int)param_1 + 0x68));
    uVar29 = ___getlocaleinfo(&local_10,1,_LocaleName,0x39,(void *)((int)param_1 + 0x6c));
    uVar30 = ___getlocaleinfo(&local_10,1,_LocaleName,0x3a,(void *)((int)param_1 + 0x70));
    uVar31 = ___getlocaleinfo(&local_10,1,_LocaleName,0x3b,(void *)((int)param_1 + 0x74));
    uVar32 = ___getlocaleinfo(&local_10,1,_LocaleName,0x3c,(void *)((int)param_1 + 0x78));
    uVar33 = ___getlocaleinfo(&local_10,1,_LocaleName,0x3d,(void *)((int)param_1 + 0x7c));
    uVar34 = ___getlocaleinfo(&local_10,1,_LocaleName,0x3e,(void *)((int)param_1 + 0x80));
    uVar35 = ___getlocaleinfo(&local_10,1,_LocaleName,0x3f,(void *)((int)param_1 + 0x84));
    uVar36 = ___getlocaleinfo(&local_10,1,_LocaleName,0x40,(void *)((int)param_1 + 0x88));
    uVar37 = ___getlocaleinfo(&local_10,1,_LocaleName,0x41,(void *)((int)param_1 + 0x8c));
    uVar38 = ___getlocaleinfo(&local_10,1,_LocaleName,0x42,(void *)((int)param_1 + 0x90));
    uVar39 = ___getlocaleinfo(&local_10,1,_LocaleName,0x43,(void *)((int)param_1 + 0x94));
    uVar40 = ___getlocaleinfo(&local_10,1,_LocaleName,0x28,(void *)((int)param_1 + 0x98));
    uVar41 = ___getlocaleinfo(&local_10,1,_LocaleName,0x29,(void *)((int)param_1 + 0x9c));
    uVar42 = ___getlocaleinfo(&local_10,1,local_8,0x1f,(void *)((int)param_1 + 0xa0));
    uVar43 = ___getlocaleinfo(&local_10,1,local_8,0x20,(void *)((int)param_1 + 0xa4));
    uVar44 = ___getlocaleinfo(&local_10,1,local_8,0x1003,(void *)((int)param_1 + 0xa8));
    uVar45 = ___getlocaleinfo(&local_10,0,local_8,0x1009,(void *)((int)param_1 + 0xb0));
    *(LPCWSTR *)((int)param_1 + 0xac) = local_8;
    uVar46 = ___getlocaleinfo(&local_10,2,_LocaleName,0x31,(void *)((int)param_1 + 0xbc));
    uVar47 = ___getlocaleinfo(&local_10,2,_LocaleName,0x32,(void *)((int)param_1 + 0xc0));
    uVar48 = ___getlocaleinfo(&local_10,2,_LocaleName,0x33,(void *)((int)param_1 + 0xc4));
    uVar49 = ___getlocaleinfo(&local_10,2,_LocaleName,0x34,(void *)((int)param_1 + 200));
    uVar50 = ___getlocaleinfo(&local_10,2,_LocaleName,0x35,(void *)((int)param_1 + 0xcc));
    uVar51 = ___getlocaleinfo(&local_10,2,_LocaleName,0x36,(void *)((int)param_1 + 0xd0));
    uVar52 = ___getlocaleinfo(&local_10,2,_LocaleName,0x37,(void *)((int)param_1 + 0xb8));
    uVar53 = ___getlocaleinfo(&local_10,2,_LocaleName,0x2a,(void *)((int)param_1 + 0xd8));
    uVar54 = ___getlocaleinfo(&local_10,2,_LocaleName,0x2b,(void *)((int)param_1 + 0xdc));
    uVar55 = ___getlocaleinfo(&local_10,2,_LocaleName,0x2c,(void *)((int)param_1 + 0xe0));
    uVar56 = ___getlocaleinfo(&local_10,2,_LocaleName,0x2d,(void *)((int)param_1 + 0xe4));
    uVar57 = ___getlocaleinfo(&local_10,2,_LocaleName,0x2e,(void *)((int)param_1 + 0xe8));
    uVar58 = ___getlocaleinfo(&local_10,2,_LocaleName,0x2f,(void *)((int)param_1 + 0xec));
    uVar59 = ___getlocaleinfo(&local_10,2,_LocaleName,0x30,(void *)((int)param_1 + 0xd4));
    uVar60 = ___getlocaleinfo(&local_10,2,_LocaleName,0x44,(void *)((int)param_1 + 0xf0));
    uVar61 = ___getlocaleinfo(&local_10,2,_LocaleName,0x45,(void *)((int)param_1 + 0xf4));
    uVar62 = ___getlocaleinfo(&local_10,2,_LocaleName,0x46,(void *)((int)param_1 + 0xf8));
    uVar63 = ___getlocaleinfo(&local_10,2,_LocaleName,0x47,(void *)((int)param_1 + 0xfc));
    uVar64 = ___getlocaleinfo(&local_10,2,_LocaleName,0x48,(void *)((int)param_1 + 0x100));
    uVar65 = ___getlocaleinfo(&local_10,2,_LocaleName,0x49,(void *)((int)param_1 + 0x104));
    uVar66 = ___getlocaleinfo(&local_10,2,_LocaleName,0x4a,(void *)((int)param_1 + 0x108));
    uVar67 = ___getlocaleinfo(&local_10,2,_LocaleName,0x4b,(void *)((int)param_1 + 0x10c));
    uVar68 = ___getlocaleinfo(&local_10,2,_LocaleName,0x4c,(void *)((int)param_1 + 0x110));
    uVar69 = ___getlocaleinfo(&local_10,2,_LocaleName,0x4d,(void *)((int)param_1 + 0x114));
    uVar70 = ___getlocaleinfo(&local_10,2,_LocaleName,0x4e,(void *)((int)param_1 + 0x118));
    uVar71 = ___getlocaleinfo(&local_10,2,_LocaleName,0x4f,(void *)((int)param_1 + 0x11c));
    uVar72 = ___getlocaleinfo(&local_10,2,_LocaleName,0x38,(void *)((int)param_1 + 0x120));
    uVar73 = ___getlocaleinfo(&local_10,2,_LocaleName,0x39,(void *)((int)param_1 + 0x124));
    uVar74 = ___getlocaleinfo(&local_10,2,_LocaleName,0x3a,(void *)((int)param_1 + 0x128));
    uVar75 = ___getlocaleinfo(&local_10,2,_LocaleName,0x3b,(void *)((int)param_1 + 300));
    uVar76 = ___getlocaleinfo(&local_10,2,_LocaleName,0x3c,(void *)((int)param_1 + 0x130));
    uVar77 = ___getlocaleinfo(&local_10,2,_LocaleName,0x3d,(void *)((int)param_1 + 0x134));
    uVar78 = ___getlocaleinfo(&local_10,2,_LocaleName,0x3e,(void *)((int)param_1 + 0x138));
    uVar79 = ___getlocaleinfo(&local_10,2,_LocaleName,0x3f,(void *)((int)param_1 + 0x13c));
    uVar80 = ___getlocaleinfo(&local_10,2,_LocaleName,0x40,(void *)((int)param_1 + 0x140));
    uVar81 = ___getlocaleinfo(&local_10,2,_LocaleName,0x41,(void *)((int)param_1 + 0x144));
    uVar82 = ___getlocaleinfo(&local_10,2,_LocaleName,0x42,(void *)((int)param_1 + 0x148));
    uVar83 = ___getlocaleinfo(&local_10,2,_LocaleName,0x43,(void *)((int)param_1 + 0x14c));
    uVar84 = ___getlocaleinfo(&local_10,2,_LocaleName,0x28,(void *)((int)param_1 + 0x150));
    uVar85 = ___getlocaleinfo(&local_10,2,_LocaleName,0x29,(void *)((int)param_1 + 0x154));
    uVar86 = ___getlocaleinfo(&local_10,2,local_8,0x1f,(void *)((int)param_1 + 0x158));
    uVar87 = ___getlocaleinfo(&local_10,2,local_8,0x20,(void *)((int)param_1 + 0x15c));
    uVar1 = ___getlocaleinfo(&local_10,2,local_8,0x1003,(void *)((int)param_1 + 0x160));
    uVar1 = uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11
                    | uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20
                    | uVar21 | uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29
                    | uVar30 | uVar31 | uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38
                    | uVar39 | uVar40 | uVar41 | uVar42 | uVar43 | uVar44 | uVar45 | uVar46 | uVar47
                    | uVar48 | uVar49 | uVar50 | uVar51 | uVar52 | uVar53 | uVar54 | uVar55 | uVar56
                    | uVar57 | uVar58 | uVar59 | uVar60 | uVar61 | uVar62 | uVar63 | uVar64 | uVar65
                    | uVar66 | uVar67 | uVar68 | uVar69 | uVar70 | uVar71 | uVar72 | uVar73 | uVar74
                    | uVar75 | uVar76 | uVar77 | uVar78 | uVar79 | uVar80 | uVar81 | uVar82 | uVar83
                    | uVar84 | uVar85 | uVar86 | uVar87;
  }
  return uVar1;
}



// Library Function - Single Match
//  ___free_lc_time
// 
// Library: Visual Studio 2010 Release

void __cdecl ___free_lc_time(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    _free((void *)param_1[1]);
    _free((void *)param_1[2]);
    _free((void *)param_1[3]);
    _free((void *)param_1[4]);
    _free((void *)param_1[5]);
    _free((void *)param_1[6]);
    _free((void *)*param_1);
    _free((void *)param_1[8]);
    _free((void *)param_1[9]);
    _free((void *)param_1[10]);
    _free((void *)param_1[0xb]);
    _free((void *)param_1[0xc]);
    _free((void *)param_1[0xd]);
    _free((void *)param_1[7]);
    _free((void *)param_1[0xe]);
    _free((void *)param_1[0xf]);
    _free((void *)param_1[0x10]);
    _free((void *)param_1[0x11]);
    _free((void *)param_1[0x12]);
    _free((void *)param_1[0x13]);
    _free((void *)param_1[0x14]);
    _free((void *)param_1[0x15]);
    _free((void *)param_1[0x16]);
    _free((void *)param_1[0x17]);
    _free((void *)param_1[0x18]);
    _free((void *)param_1[0x19]);
    _free((void *)param_1[0x1a]);
    _free((void *)param_1[0x1b]);
    _free((void *)param_1[0x1c]);
    _free((void *)param_1[0x1d]);
    _free((void *)param_1[0x1e]);
    _free((void *)param_1[0x1f]);
    _free((void *)param_1[0x20]);
    _free((void *)param_1[0x21]);
    _free((void *)param_1[0x22]);
    _free((void *)param_1[0x23]);
    _free((void *)param_1[0x24]);
    _free((void *)param_1[0x25]);
    _free((void *)param_1[0x26]);
    _free((void *)param_1[0x27]);
    _free((void *)param_1[0x28]);
    _free((void *)param_1[0x29]);
    _free((void *)param_1[0x2a]);
    _free((void *)param_1[0x2f]);
    _free((void *)param_1[0x30]);
    _free((void *)param_1[0x31]);
    _free((void *)param_1[0x32]);
    _free((void *)param_1[0x33]);
    _free((void *)param_1[0x34]);
    _free((void *)param_1[0x2e]);
    _free((void *)param_1[0x36]);
    _free((void *)param_1[0x37]);
    _free((void *)param_1[0x38]);
    _free((void *)param_1[0x39]);
    _free((void *)param_1[0x3a]);
    _free((void *)param_1[0x3b]);
    _free((void *)param_1[0x35]);
    _free((void *)param_1[0x3c]);
    _free((void *)param_1[0x3d]);
    _free((void *)param_1[0x3e]);
    _free((void *)param_1[0x3f]);
    _free((void *)param_1[0x40]);
    _free((void *)param_1[0x41]);
    _free((void *)param_1[0x42]);
    _free((void *)param_1[0x43]);
    _free((void *)param_1[0x44]);
    _free((void *)param_1[0x45]);
    _free((void *)param_1[0x46]);
    _free((void *)param_1[0x47]);
    _free((void *)param_1[0x48]);
    _free((void *)param_1[0x49]);
    _free((void *)param_1[0x4a]);
    _free((void *)param_1[0x4b]);
    _free((void *)param_1[0x4c]);
    _free((void *)param_1[0x4d]);
    _free((void *)param_1[0x4e]);
    _free((void *)param_1[0x4f]);
    _free((void *)param_1[0x50]);
    _free((void *)param_1[0x51]);
    _free((void *)param_1[0x52]);
    _free((void *)param_1[0x53]);
    _free((void *)param_1[0x54]);
    _free((void *)param_1[0x55]);
    _free((void *)param_1[0x56]);
    _free((void *)param_1[0x57]);
    _free((void *)param_1[0x58]);
  }
  return;
}



// Library Function - Single Match
//  ___init_time
// 
// Library: Visual Studio 2010 Release

int __cdecl ___init_time(threadlocinfo *_LocInfo)

{
  undefined **ppuVar1;
  undefined **_Memory;
  int iVar2;
  uint uVar3;
  
  if (_LocInfo->lc_category[1].locale == (char *)0x0) {
    _Memory = &PTR_DAT_00420818;
LAB_00410d66:
    ppuVar1 = (undefined **)_LocInfo[1].lc_category[0].wrefcount;
    if (ppuVar1 != &PTR_DAT_00420818) {
      InterlockedDecrement((LONG *)(ppuVar1 + 0x2d));
    }
    _LocInfo[1].lc_category[0].wrefcount = (int *)_Memory;
    iVar2 = 0;
  }
  else {
    _Memory = (undefined **)__calloc_crt(1,0x164);
    if (_Memory != (undefined **)0x0) {
      uVar3 = __get_lc_time(_Memory);
      if (uVar3 == 0) {
        _Memory[0x2d] = (undefined *)0x1;
        goto LAB_00410d66;
      }
      ___free_lc_time(_Memory);
      _free(_Memory);
    }
    iVar2 = 1;
  }
  return iVar2;
}



// Library Function - Single Match
//  ___free_lconv_num
// 
// Library: Visual Studio 2010 Release

void __cdecl ___free_lconv_num(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if ((undefined *)*param_1 != PTR_DAT_00420368) {
      _free((undefined *)*param_1);
    }
    if ((undefined *)param_1[1] != PTR_DAT_0042036c) {
      _free((undefined *)param_1[1]);
    }
    if ((undefined *)param_1[2] != PTR_DAT_00420370) {
      _free((undefined *)param_1[2]);
    }
    if ((undefined *)param_1[0xc] != PTR_DAT_00420398) {
      _free((undefined *)param_1[0xc]);
    }
    if ((undefined *)param_1[0xd] != PTR_DAT_0042039c) {
      _free((undefined *)param_1[0xd]);
    }
  }
  return;
}



// Library Function - Single Match
//  ___init_numeric
// 
// Library: Visual Studio 2010 Release

int __cdecl ___init_numeric(threadlocinfo *_LocInfo)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  LONG LVar7;
  int iVar8;
  undefined **_Address;
  undefined4 *puVar9;
  LPCWSTR _LocaleName;
  char *pcVar10;
  undefined **ppuVar11;
  localeinfo_struct local_14;
  wchar_t *local_c;
  wchar_t *local_8;
  
  local_14.locinfo = _LocInfo;
  local_14.mbcinfo = (pthreadmbcinfo)0x0;
  if ((_LocInfo->lc_category[0].wrefcount == (int *)0x0) &&
     (_LocInfo->lc_category[0].refcount == (int *)0x0)) {
    local_8 = (wchar_t *)0x0;
    local_c = (wchar_t *)0x0;
    _Address = &PTR_DAT_00420368;
LAB_00410f87:
    if (_LocInfo->locale_name[5] != (wchar_t *)0x0) {
      InterlockedDecrement((LONG *)_LocInfo->locale_name[5]);
    }
    if ((_LocInfo->locale_name[4] != (wchar_t *)0x0) &&
       (LVar7 = InterlockedDecrement((LONG *)_LocInfo->locale_name[4]), LVar7 == 0)) {
      _free(_LocInfo->locale_name[4]);
      _free((void *)_LocInfo[1].lc_codepage);
    }
    _LocInfo->locale_name[5] = local_8;
    _LocInfo->locale_name[4] = local_c;
    _LocInfo[1].lc_codepage = (uint)_Address;
    iVar8 = 0;
  }
  else {
    _Address = (undefined **)__calloc_crt(1,0x50);
    if (_Address != (undefined **)0x0) {
      puVar9 = (undefined4 *)_LocInfo[1].lc_codepage;
      ppuVar11 = _Address;
      for (iVar8 = 0x14; iVar8 != 0; iVar8 = iVar8 + -1) {
        *ppuVar11 = (undefined *)*puVar9;
        puVar9 = puVar9 + 1;
        ppuVar11 = ppuVar11 + 1;
      }
      local_c = (wchar_t *)__malloc_crt(4);
      if (local_c != (wchar_t *)0x0) {
        local_c[0] = L'\0';
        local_c[1] = L'\0';
        if (_LocInfo->lc_category[0].wrefcount == (int *)0x0) {
          *_Address = PTR_DAT_00420368;
          _Address[1] = PTR_DAT_0042036c;
          _Address[2] = PTR_DAT_00420370;
          _Address[0xc] = PTR_DAT_00420398;
          local_8 = (wchar_t *)0x0;
          _Address[0xd] = PTR_DAT_0042039c;
        }
        else {
          local_8 = (wchar_t *)__malloc_crt(4);
          if (local_8 == (wchar_t *)0x0) {
            iVar8 = 1;
LAB_00410e82:
            _free(_Address);
            _free(local_c);
            return iVar8;
          }
          local_8[0] = L'\0';
          local_8[1] = L'\0';
          _LocaleName = (LPCWSTR)(uint)*(ushort *)((int)&_LocInfo->lc_category[2].wrefcount + 2);
          iVar8 = ___getlocaleinfo(&local_14,1,_LocaleName,0xe,_Address);
          iVar2 = ___getlocaleinfo(&local_14,1,_LocaleName,0xf,_Address + 1);
          iVar3 = ___getlocaleinfo(&local_14,1,_LocaleName,0x10,_Address + 2);
          iVar4 = ___getlocaleinfo(&local_14,2,_LocaleName,0xe,_Address + 0xc);
          iVar5 = ___getlocaleinfo(&local_14,2,_LocaleName,0xf,_Address + 0xd);
          if (iVar5 != 0 || (((iVar8 != 0 || iVar2 != 0) || iVar3 != 0) || iVar4 != 0)) {
            ___free_lconv_num(_Address);
            iVar8 = -1;
            goto LAB_00410e82;
          }
          pcVar6 = _Address[2];
          while (*pcVar6 != '\0') {
            cVar1 = *pcVar6;
            if ((cVar1 < '0') || ('9' < cVar1)) {
              pcVar10 = pcVar6;
              if (cVar1 != ';') goto LAB_00410f2d;
              do {
                *pcVar10 = pcVar10[1];
                pcVar10 = pcVar10 + 1;
              } while (*pcVar10 != '\0');
            }
            else {
              *pcVar6 = cVar1 + -0x30;
LAB_00410f2d:
              pcVar6 = pcVar6 + 1;
            }
          }
        }
        local_c[0] = L'\x01';
        local_c[1] = L'\0';
        if (local_8 != (wchar_t *)0x0) {
          local_8[0] = L'\x01';
          local_8[1] = L'\0';
        }
        goto LAB_00410f87;
      }
      _free(_Address);
    }
    iVar8 = 1;
  }
  return iVar8;
}



// Library Function - Single Match
//  ___free_lconv_mon
// 
// Library: Visual Studio 2010 Release

void __cdecl ___free_lconv_mon(int param_1)

{
  if (param_1 != 0) {
    if (*(undefined **)(param_1 + 0xc) != PTR_DAT_00420374) {
      _free(*(undefined **)(param_1 + 0xc));
    }
    if (*(undefined **)(param_1 + 0x10) != PTR_DAT_00420378) {
      _free(*(undefined **)(param_1 + 0x10));
    }
    if (*(undefined **)(param_1 + 0x14) != PTR_DAT_0042037c) {
      _free(*(undefined **)(param_1 + 0x14));
    }
    if (*(undefined **)(param_1 + 0x18) != PTR_DAT_00420380) {
      _free(*(undefined **)(param_1 + 0x18));
    }
    if (*(undefined **)(param_1 + 0x1c) != PTR_DAT_00420384) {
      _free(*(undefined **)(param_1 + 0x1c));
    }
    if (*(undefined **)(param_1 + 0x20) != PTR_DAT_00420388) {
      _free(*(undefined **)(param_1 + 0x20));
    }
    if (*(undefined **)(param_1 + 0x24) != PTR_DAT_0042038c) {
      _free(*(undefined **)(param_1 + 0x24));
    }
    if (*(undefined **)(param_1 + 0x38) != PTR_DAT_004203a0) {
      _free(*(undefined **)(param_1 + 0x38));
    }
    if (*(undefined **)(param_1 + 0x3c) != PTR_DAT_004203a4) {
      _free(*(undefined **)(param_1 + 0x3c));
    }
    if (*(undefined **)(param_1 + 0x40) != PTR_DAT_004203a8) {
      _free(*(undefined **)(param_1 + 0x40));
    }
    if (*(undefined **)(param_1 + 0x44) != PTR_DAT_004203ac) {
      _free(*(undefined **)(param_1 + 0x44));
    }
    if (*(undefined **)(param_1 + 0x48) != PTR_DAT_004203b0) {
      _free(*(undefined **)(param_1 + 0x48));
    }
    if (*(undefined **)(param_1 + 0x4c) != PTR_DAT_004203b4) {
      _free(*(undefined **)(param_1 + 0x4c));
    }
  }
  return;
}



// Library Function - Single Match
//  ___init_monetary
// 
// Library: Visual Studio 2010 Release

int __cdecl ___init_monetary(threadlocinfo *_LocInfo)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  char *pcVar22;
  LONG LVar23;
  int iVar24;
  undefined **_Memory;
  LPCWSTR _LocaleName;
  char *pcVar25;
  undefined **ppuVar26;
  undefined **ppuVar27;
  localeinfo_struct local_14;
  wchar_t *local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  local_14.locinfo = _LocInfo;
  local_14.mbcinfo = (pthreadmbcinfo)0x0;
  if ((_LocInfo->lc_category[0].refcount == (int *)0x0) &&
     (_LocInfo->lc_category[0].wrefcount == (int *)0x0)) {
    local_8 = (undefined4 *)0x0;
    local_c = (wchar_t *)0x0;
    _Memory = &PTR_DAT_00420368;
LAB_004113e3:
    if ((LONG *)_LocInfo[1].refcount != (LONG *)0x0) {
      InterlockedDecrement((LONG *)_LocInfo[1].refcount);
    }
    if ((_LocInfo->locale_name[4] != (wchar_t *)0x0) &&
       (LVar23 = InterlockedDecrement((LONG *)_LocInfo->locale_name[4]), LVar23 == 0)) {
      _free((void *)_LocInfo[1].lc_codepage);
      _free(_LocInfo->locale_name[4]);
    }
    _LocInfo[1].refcount = (int)local_8;
    _LocInfo->locale_name[4] = local_c;
    _LocInfo[1].lc_codepage = (uint)_Memory;
    iVar24 = 0;
  }
  else {
    _Memory = (undefined **)__calloc_crt(1,0x50);
    if (_Memory != (undefined **)0x0) {
      local_c = (wchar_t *)__malloc_crt(4);
      if (local_c == (wchar_t *)0x0) {
        _free(_Memory);
      }
      else {
        local_c[0] = L'\0';
        local_c[1] = L'\0';
        if (_LocInfo->lc_category[0].refcount == (int *)0x0) {
          ppuVar26 = &PTR_DAT_00420368;
          ppuVar27 = _Memory;
          for (iVar24 = 0x14; iVar24 != 0; iVar24 = iVar24 + -1) {
            *ppuVar27 = *ppuVar26;
            ppuVar26 = ppuVar26 + 1;
            ppuVar27 = ppuVar27 + 1;
          }
LAB_0041138f:
          *_Memory = *(undefined **)_LocInfo[1].lc_codepage;
          _Memory[1] = *(undefined **)(_LocInfo[1].lc_codepage + 4);
          _Memory[2] = *(undefined **)(_LocInfo[1].lc_codepage + 8);
          _Memory[0xc] = *(undefined **)(_LocInfo[1].lc_codepage + 0x30);
          _Memory[0xd] = *(undefined **)(_LocInfo[1].lc_codepage + 0x34);
          local_c[0] = L'\x01';
          local_c[1] = L'\0';
          if (local_8 != (undefined4 *)0x0) {
            *local_8 = 1;
          }
          goto LAB_004113e3;
        }
        local_8 = (undefined4 *)__malloc_crt(4);
        if (local_8 == (undefined4 *)0x0) {
          _free(_Memory);
          _free(local_c);
        }
        else {
          *local_8 = 0;
          _LocaleName = (LPCWSTR)(uint)*(ushort *)&_LocInfo->lc_category[2].refcount;
          iVar24 = ___getlocaleinfo(&local_14,1,_LocaleName,0x15,_Memory + 3);
          iVar2 = ___getlocaleinfo(&local_14,1,_LocaleName,0x14,_Memory + 4);
          iVar3 = ___getlocaleinfo(&local_14,1,_LocaleName,0x16,_Memory + 5);
          iVar4 = ___getlocaleinfo(&local_14,1,_LocaleName,0x17,_Memory + 6);
          iVar5 = ___getlocaleinfo(&local_14,1,_LocaleName,0x18,_Memory + 7);
          iVar6 = ___getlocaleinfo(&local_14,1,_LocaleName,0x50,_Memory + 8);
          iVar7 = ___getlocaleinfo(&local_14,1,_LocaleName,0x51,_Memory + 9);
          iVar8 = ___getlocaleinfo(&local_14,0,_LocaleName,0x1a,_Memory + 10);
          iVar9 = ___getlocaleinfo(&local_14,0,_LocaleName,0x19,(void *)((int)_Memory + 0x29));
          iVar10 = ___getlocaleinfo(&local_14,0,_LocaleName,0x54,(void *)((int)_Memory + 0x2a));
          iVar11 = ___getlocaleinfo(&local_14,0,_LocaleName,0x55,(void *)((int)_Memory + 0x2b));
          iVar12 = ___getlocaleinfo(&local_14,0,_LocaleName,0x56,_Memory + 0xb);
          iVar13 = ___getlocaleinfo(&local_14,0,_LocaleName,0x57,(void *)((int)_Memory + 0x2d));
          iVar14 = ___getlocaleinfo(&local_14,0,_LocaleName,0x52,(void *)((int)_Memory + 0x2e));
          iVar15 = ___getlocaleinfo(&local_14,0,_LocaleName,0x53,(void *)((int)_Memory + 0x2f));
          iVar16 = ___getlocaleinfo(&local_14,2,_LocaleName,0x15,_Memory + 0xe);
          iVar17 = ___getlocaleinfo(&local_14,2,_LocaleName,0x14,_Memory + 0xf);
          iVar18 = ___getlocaleinfo(&local_14,2,_LocaleName,0x16,_Memory + 0x10);
          iVar19 = ___getlocaleinfo(&local_14,2,_LocaleName,0x17,_Memory + 0x11);
          iVar20 = ___getlocaleinfo(&local_14,2,_LocaleName,0x50,_Memory + 0x12);
          iVar21 = ___getlocaleinfo(&local_14,2,_LocaleName,0x51,_Memory + 0x13);
          if (iVar21 == 0 &&
              (((((((((((((((((((iVar24 == 0 && iVar2 == 0) && iVar3 == 0) && iVar4 == 0) &&
                             iVar5 == 0) && iVar6 == 0) && iVar7 == 0) && iVar8 == 0) && iVar9 == 0)
                        && iVar10 == 0) && iVar11 == 0) && iVar12 == 0) && iVar13 == 0) &&
                    iVar14 == 0) && iVar15 == 0) && iVar16 == 0) && iVar17 == 0) && iVar18 == 0) &&
               iVar19 == 0) && iVar20 == 0)) {
            pcVar22 = _Memory[7];
            while (*pcVar22 != '\0') {
              cVar1 = *pcVar22;
              if ((cVar1 < '0') || ('9' < cVar1)) {
                pcVar25 = pcVar22;
                if (cVar1 != ';') goto LAB_00411367;
                do {
                  *pcVar25 = pcVar25[1];
                  pcVar25 = pcVar25 + 1;
                } while (*pcVar25 != '\0');
              }
              else {
                *pcVar22 = cVar1 + -0x30;
LAB_00411367:
                pcVar22 = pcVar22 + 1;
              }
            }
            goto LAB_0041138f;
          }
          ___free_lconv_mon((int)_Memory);
          _free(_Memory);
          _free(local_c);
          _free(local_8);
        }
      }
    }
    iVar24 = 1;
  }
  return iVar24;
}



undefined4 FUN_00411440(void)

{
  return 0;
}



// Library Function - Single Match
//  int __cdecl CPtoLCID(int)
// 
// Library: Visual Studio 2010 Release

int __cdecl CPtoLCID(int param_1)

{
  int in_EAX;
  
  if (in_EAX == 0x3a4) {
    return 0x411;
  }
  if (in_EAX == 0x3a8) {
    return 0x804;
  }
  if (in_EAX == 0x3b5) {
    return 0x412;
  }
  if (in_EAX != 0x3b6) {
    return 0;
  }
  return 0x404;
}



// Library Function - Single Match
//  void __cdecl setSBCS(struct threadmbcinfostruct *)
// 
// Library: Visual Studio 2010 Release

void __cdecl setSBCS(threadmbcinfostruct *param_1)

{
  int in_EAX;
  undefined1 *puVar1;
  int iVar2;
  
  _memset((void *)(in_EAX + 0x1c),0,0x101);
  *(undefined4 *)(in_EAX + 4) = 0;
  *(undefined4 *)(in_EAX + 8) = 0;
  *(undefined4 *)(in_EAX + 0xc) = 0;
  *(undefined4 *)(in_EAX + 0x10) = 0;
  *(undefined4 *)(in_EAX + 0x14) = 0;
  *(undefined4 *)(in_EAX + 0x18) = 0;
  puVar1 = (undefined1 *)(in_EAX + 0x1c);
  iVar2 = 0x101;
  do {
    *puVar1 = puVar1[(int)&DAT_00420c98 - in_EAX];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined1 *)(in_EAX + 0x11d);
  iVar2 = 0x100;
  do {
    *puVar1 = puVar1[(int)&DAT_00420c98 - in_EAX];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// Library Function - Single Match
//  void __cdecl setSBUpLow(struct threadmbcinfostruct *)
// 
// Library: Visual Studio 2010 Release

void __cdecl setSBUpLow(threadmbcinfostruct *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  BOOL BVar3;
  uint uVar4;
  CHAR CVar5;
  char cVar6;
  BYTE *pBVar7;
  int unaff_ESI;
  _cpinfo local_51c;
  WORD local_508 [256];
  CHAR local_308 [256];
  CHAR local_208 [256];
  CHAR local_108 [256];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  BVar3 = GetCPInfo(*(UINT *)(unaff_ESI + 4),&local_51c);
  if (BVar3 == 0) {
    uVar4 = 0;
    do {
      pcVar2 = (char *)(unaff_ESI + 0x11d + uVar4);
      if (pcVar2 + (-0x61 - (unaff_ESI + 0x11d)) + 0x20 < (char *)0x1a) {
        pbVar1 = (byte *)(unaff_ESI + 0x1d + uVar4);
        *pbVar1 = *pbVar1 | 0x10;
        cVar6 = (char)uVar4 + ' ';
LAB_0041164c:
        *pcVar2 = cVar6;
      }
      else {
        if (pcVar2 + (-0x61 - (unaff_ESI + 0x11d)) < (char *)0x1a) {
          pbVar1 = (byte *)(unaff_ESI + 0x1d + uVar4);
          *pbVar1 = *pbVar1 | 0x20;
          cVar6 = (char)uVar4 + -0x20;
          goto LAB_0041164c;
        }
        *pcVar2 = '\0';
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
  }
  else {
    uVar4 = 0;
    do {
      local_108[uVar4] = (CHAR)uVar4;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
    local_108[0] = ' ';
    if (local_51c.LeadByte[0] != 0) {
      pBVar7 = local_51c.LeadByte + 1;
      do {
        uVar4 = (uint)local_51c.LeadByte[0];
        if (uVar4 <= *pBVar7) {
          _memset(local_108 + uVar4,0x20,(*pBVar7 - uVar4) + 1);
        }
        local_51c.LeadByte[0] = pBVar7[1];
        pBVar7 = pBVar7 + 2;
      } while (local_51c.LeadByte[0] != 0);
    }
    ___crtGetStringTypeA
              ((_locale_t)0x0,1,local_108,0x100,local_508,*(int *)(unaff_ESI + 4),
               *(BOOL *)(unaff_ESI + 0xc));
    ___crtLCMapStringA((_locale_t)0x0,*(LPCWSTR *)(unaff_ESI + 0xc),0x100,local_108,0x100,local_208,
                       0x100,*(int *)(unaff_ESI + 4),0);
    ___crtLCMapStringA((_locale_t)0x0,*(LPCWSTR *)(unaff_ESI + 0xc),0x200,local_108,0x100,local_308,
                       0x100,*(int *)(unaff_ESI + 4),0);
    uVar4 = 0;
    do {
      if ((local_508[uVar4] & 1) == 0) {
        if ((local_508[uVar4] & 2) != 0) {
          pbVar1 = (byte *)(unaff_ESI + 0x1d + uVar4);
          *pbVar1 = *pbVar1 | 0x20;
          CVar5 = local_308[uVar4];
          goto LAB_004115ef;
        }
        *(undefined1 *)(unaff_ESI + 0x11d + uVar4) = 0;
      }
      else {
        pbVar1 = (byte *)(unaff_ESI + 0x1d + uVar4);
        *pbVar1 = *pbVar1 | 0x10;
        CVar5 = local_208[uVar4];
LAB_004115ef:
        *(CHAR *)(unaff_ESI + 0x11d + uVar4) = CVar5;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___updatetmbcinfo
// 
// Library: Visual Studio 2010 Release

pthreadmbcinfo __cdecl ___updatetmbcinfo(void)

{
  _ptiddata p_Var1;
  LONG LVar2;
  pthreadmbcinfo lpAddend;
  
  p_Var1 = __getptd();
  if (((p_Var1->_ownlocale & DAT_00420810) == 0) || (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    __lock(0xd);
    lpAddend = p_Var1->ptmbcinfo;
    if (lpAddend != (pthreadmbcinfo)PTR_DAT_004210c0) {
      if (lpAddend != (pthreadmbcinfo)0x0) {
        LVar2 = InterlockedDecrement(&lpAddend->refcount);
        if ((LVar2 == 0) && (lpAddend != (pthreadmbcinfo)&DAT_00420c98)) {
          _free(lpAddend);
        }
      }
      p_Var1->ptmbcinfo = (pthreadmbcinfo)PTR_DAT_004210c0;
      lpAddend = (pthreadmbcinfo)PTR_DAT_004210c0;
      InterlockedIncrement((LONG *)PTR_DAT_004210c0);
    }
    FUN_00411701();
  }
  else {
    lpAddend = p_Var1->ptmbcinfo;
  }
  if (lpAddend == (pthreadmbcinfo)0x0) {
    __amsg_exit(0x20);
  }
  return lpAddend;
}



void FUN_00411701(void)

{
  FUN_0040f129(0xd);
  return;
}



// Library Function - Single Match
//  int __cdecl getSystemCP(int)
// 
// Library: Visual Studio 2010 Release

int __cdecl getSystemCP(int param_1)

{
  UINT UVar1;
  int unaff_ESI;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,(localeinfo_struct *)0x0);
  DAT_00422888 = 0;
  if (unaff_ESI == -2) {
    DAT_00422888 = 1;
    UVar1 = GetOEMCP();
  }
  else if (unaff_ESI == -3) {
    DAT_00422888 = 1;
    UVar1 = GetACP();
  }
  else {
    if (unaff_ESI != -4) {
      if (local_8 == '\0') {
        DAT_00422888 = 0;
        return unaff_ESI;
      }
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      return unaff_ESI;
    }
    UVar1 = *(UINT *)(local_14[0] + 4);
    DAT_00422888 = 1;
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return UVar1;
}



// Library Function - Single Match
//  __setmbcp_nolock
// 
// Library: Visual Studio 2010 Release

void __cdecl __setmbcp_nolock(undefined4 param_1,int param_2)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  BOOL BVar6;
  undefined2 *puVar7;
  byte *pbVar8;
  int extraout_ECX;
  undefined2 *puVar9;
  int iVar10;
  undefined4 extraout_EDX;
  BYTE *pBVar11;
  threadmbcinfostruct *unaff_EDI;
  uint local_24;
  byte *local_20;
  _cpinfo local_1c;
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  uVar4 = getSystemCP((int)unaff_EDI);
  if (uVar4 != 0) {
    local_20 = (byte *)0x0;
    uVar5 = 0;
LAB_004117c4:
    if (*(uint *)((int)&DAT_004210c8 + uVar5) != uVar4) goto code_r0x004117d0;
    _memset((void *)(param_2 + 0x1c),0,0x101);
    local_24 = 0;
    pbVar8 = &DAT_004210d8 + (int)local_20 * 0x30;
    local_20 = pbVar8;
    do {
      for (; (*pbVar8 != 0 && (bVar3 = pbVar8[1], bVar3 != 0)); pbVar8 = pbVar8 + 2) {
        for (uVar5 = (uint)*pbVar8; uVar5 <= bVar3; uVar5 = uVar5 + 1) {
          pbVar2 = (byte *)(param_2 + 0x1d + uVar5);
          *pbVar2 = *pbVar2 | *(byte *)(local_24 + 0x4210c4);
          bVar3 = pbVar8[1];
        }
      }
      local_24 = local_24 + 1;
      pbVar8 = local_20 + 8;
      local_20 = pbVar8;
    } while (local_24 < 4);
    *(uint *)(param_2 + 4) = uVar4;
    *(undefined4 *)(param_2 + 8) = 1;
    iVar10 = CPtoLCID((int)unaff_EDI);
    *(int *)(param_2 + 0xc) = iVar10;
    puVar7 = (undefined2 *)(param_2 + 0x10);
    puVar9 = (undefined2 *)(&DAT_004210cc + extraout_ECX);
    iVar10 = 6;
    do {
      *puVar7 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar7 = puVar7 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    goto LAB_004118f8;
  }
LAB_004117b1:
  setSBCS(unaff_EDI);
LAB_00411960:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
code_r0x004117d0:
  local_20 = (byte *)((int)local_20 + 1);
  uVar5 = uVar5 + 0x30;
  if (0xef < uVar5) goto code_r0x004117dd;
  goto LAB_004117c4;
code_r0x004117dd:
  if (((uVar4 == 65000) || (uVar4 == 0xfde9)) ||
     (BVar6 = IsValidCodePage(uVar4 & 0xffff), BVar6 == 0)) goto LAB_00411960;
  BVar6 = GetCPInfo(uVar4,&local_1c);
  if (BVar6 != 0) {
    _memset((void *)(param_2 + 0x1c),0,0x101);
    *(uint *)(param_2 + 4) = uVar4;
    *(undefined4 *)(param_2 + 0xc) = 0;
    if (local_1c.MaxCharSize < 2) {
      *(undefined4 *)(param_2 + 8) = 0;
    }
    else {
      if (local_1c.LeadByte[0] != '\0') {
        pBVar11 = local_1c.LeadByte + 1;
        do {
          bVar3 = *pBVar11;
          if (bVar3 == 0) break;
          for (uVar4 = (uint)pBVar11[-1]; uVar4 <= bVar3; uVar4 = uVar4 + 1) {
            pbVar8 = (byte *)(param_2 + 0x1d + uVar4);
            *pbVar8 = *pbVar8 | 4;
          }
          pBVar1 = pBVar11 + 1;
          pBVar11 = pBVar11 + 2;
        } while (*pBVar1 != 0);
      }
      pbVar8 = (byte *)(param_2 + 0x1e);
      iVar10 = 0xfe;
      do {
        *pbVar8 = *pbVar8 | 8;
        pbVar8 = pbVar8 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      iVar10 = CPtoLCID((int)unaff_EDI);
      *(int *)(param_2 + 0xc) = iVar10;
      *(undefined4 *)(param_2 + 8) = extraout_EDX;
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
LAB_004118f8:
    setSBUpLow(unaff_EDI);
    goto LAB_00411960;
  }
  if (DAT_00422888 == 0) goto LAB_00411960;
  goto LAB_004117b1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_0041196f(void)

{
  _ptiddata p_Var1;
  pthreadmbcinfo ptVar2;
  LONG LVar3;
  int *piVar4;
  int iVar5;
  pthreadmbcinfo ptVar6;
  pthreadmbcinfo ptVar7;
  int iStack00000004;
  int in_stack_ffffffc8;
  int local_24;
  
  local_24 = -1;
  p_Var1 = __getptd();
  ___updatetmbcinfo();
  ptVar2 = p_Var1->ptmbcinfo;
  iStack00000004 = getSystemCP(in_stack_ffffffc8);
  if (iStack00000004 == ptVar2->mbcodepage) {
    local_24 = 0;
  }
  else {
    ptVar2 = (pthreadmbcinfo)__malloc_crt(0x220);
    if (ptVar2 != (pthreadmbcinfo)0x0) {
      ptVar6 = p_Var1->ptmbcinfo;
      ptVar7 = ptVar2;
      for (iVar5 = 0x88; iVar5 != 0; iVar5 = iVar5 + -1) {
        ptVar7->refcount = ptVar6->refcount;
        ptVar6 = (pthreadmbcinfo)&ptVar6->mbcodepage;
        ptVar7 = (pthreadmbcinfo)&ptVar7->mbcodepage;
      }
      ptVar2->refcount = 0;
      local_24 = __setmbcp_nolock(iStack00000004,(int)ptVar2);
      if (local_24 == 0) {
        LVar3 = InterlockedDecrement(&p_Var1->ptmbcinfo->refcount);
        if ((LVar3 == 0) && (p_Var1->ptmbcinfo != (pthreadmbcinfo)&DAT_00420c98)) {
          _free(p_Var1->ptmbcinfo);
        }
        p_Var1->ptmbcinfo = ptVar2;
        InterlockedIncrement((LONG *)ptVar2);
        if (((p_Var1->_ownlocale & 2) == 0) && (((byte)DAT_00420810 & 1) == 0)) {
          __lock(0xd);
          _DAT_00422898 = ptVar2->mbcodepage;
          _DAT_0042289c = ptVar2->ismbcodepage;
          _DAT_004228a0 = *(undefined4 *)ptVar2->mbulinfo;
          for (iVar5 = 0; iVar5 < 5; iVar5 = iVar5 + 1) {
            (&DAT_0042288c)[iVar5] = ptVar2->mbulinfo[iVar5 + 2];
          }
          for (iVar5 = 0; iVar5 < 0x101; iVar5 = iVar5 + 1) {
            (&DAT_00420eb8)[iVar5] = ptVar2->mbctype[iVar5 + 4];
          }
          for (iVar5 = 0; iVar5 < 0x100; iVar5 = iVar5 + 1) {
            (&DAT_00420fc0)[iVar5] = ptVar2->mbcasemap[iVar5 + 4];
          }
          LVar3 = InterlockedDecrement((LONG *)PTR_DAT_004210c0);
          if ((LVar3 == 0) && (PTR_DAT_004210c0 != &DAT_00420c98)) {
            _free(PTR_DAT_004210c0);
          }
          PTR_DAT_004210c0 = (undefined *)ptVar2;
          InterlockedIncrement((LONG *)ptVar2);
          FUN_00411ad0();
        }
      }
      else if (local_24 == -1) {
        if (ptVar2 != (pthreadmbcinfo)&DAT_00420c98) {
          _free(ptVar2);
        }
        piVar4 = __errno();
        *piVar4 = 0x16;
      }
    }
  }
  return local_24;
}



void FUN_00411ad0(void)

{
  FUN_0040f129(0xd);
  return;
}



// Library Function - Single Match
//  _strcat_s
// 
// Library: Visual Studio 2010 Release

errno_t __cdecl _strcat_s(char *_Dst,rsize_t _SizeInBytes,char *_Src)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  errno_t eStack_10;
  
  if ((_Dst != (char *)0x0) && (_SizeInBytes != 0)) {
    pcVar3 = _Dst;
    if (_Src != (char *)0x0) {
      do {
        if (*pcVar3 == '\0') break;
        pcVar3 = pcVar3 + 1;
        _SizeInBytes = _SizeInBytes - 1;
      } while (_SizeInBytes != 0);
      if (_SizeInBytes != 0) {
        iVar4 = (int)pcVar3 - (int)_Src;
        do {
          cVar1 = *_Src;
          _Src[iVar4] = cVar1;
          _Src = _Src + 1;
          if (cVar1 == '\0') break;
          _SizeInBytes = _SizeInBytes - 1;
        } while (_SizeInBytes != 0);
        if (_SizeInBytes != 0) {
          return 0;
        }
        *_Dst = '\0';
        piVar2 = __errno();
        eStack_10 = 0x22;
        *piVar2 = 0x22;
        goto LAB_00411b46;
      }
    }
    *_Dst = '\0';
  }
  piVar2 = __errno();
  eStack_10 = 0x16;
  *piVar2 = 0x16;
LAB_00411b46:
  FUN_0040c730();
  return eStack_10;
}



bool __cdecl FUN_00411b94(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar2 = 1;
  if (-1 < param_2) {
    do {
      if (iVar2 == 0) break;
      iVar4 = (param_2 + iVar3) / 2;
      puVar1 = (undefined4 *)(param_1 + iVar4 * 8);
      iVar2 = __stricmp((char *)*param_3,(char *)*puVar1);
      if (iVar2 == 0) {
        *param_3 = puVar1 + 1;
      }
      else if (iVar2 < 0) {
        param_2 = iVar4 + -1;
      }
      else {
        iVar3 = iVar4 + 1;
      }
    } while (iVar3 <= param_2);
  }
  return iVar2 == 0;
}



// Library Function - Single Match
//  _ProcessCodePage
// 
// Library: Visual Studio 2010 Release

UINT _ProcessCodePage(void)

{
  int iVar1;
  UINT UVar2;
  char *unaff_ESI;
  int unaff_EDI;
  UINT local_8;
  
  if (((unaff_ESI != (char *)0x0) && (*unaff_ESI != '\0')) &&
     (iVar1 = _strcmp(unaff_ESI,"ACP"), iVar1 != 0)) {
    iVar1 = _strcmp(unaff_ESI,"OCP");
    if (iVar1 != 0) {
      UVar2 = _atol(unaff_ESI);
      return UVar2;
    }
    iVar1 = GetLocaleInfoW(*(LCID *)(unaff_EDI + 0x1c),0x2000000b,(LPWSTR)&local_8,2);
    if (iVar1 == 0) {
      return 0;
    }
    return local_8;
  }
  iVar1 = GetLocaleInfoW(*(LCID *)(unaff_EDI + 0x1c),0x20001004,(LPWSTR)&local_8,2);
  if (iVar1 == 0) {
    return 0;
  }
  if (local_8 != 0) {
    return local_8;
  }
  UVar2 = GetACP();
  return UVar2;
}



// Library Function - Single Match
//  _TestDefaultCountry
// 
// Library: Visual Studio 2010 Release

undefined4 __cdecl _TestDefaultCountry(short param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == *(short *)((int)&DAT_0041c7b0 + uVar1)) {
      return 0;
    }
    uVar1 = uVar1 + 2;
  } while (uVar1 < 0x14);
  return 1;
}



// Library Function - Single Match
//  _LcidFromHexString
// 
// Library: Visual Studio 2010 Release

int __fastcall _LcidFromHexString(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  while (cVar1 = *param_2, cVar1 != '\0') {
    param_2 = param_2 + 1;
    if ((byte)(cVar1 + 0x9fU) < 6) {
      cVar1 = cVar1 + -0x27;
    }
    else if ((byte)(cVar1 + 0xbfU) < 6) {
      cVar1 = cVar1 + -7;
    }
    iVar2 = cVar1 + -0x30 + iVar2 * 0x10;
  }
  return iVar2;
}



// Library Function - Single Match
//  _GetPrimaryLen
// 
// Library: Visual Studio 2010 Release

int __fastcall _GetPrimaryLen(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    if (((cVar1 < 'A') || ('Z' < cVar1)) && (0x19 < (byte)(cVar1 + 0x9fU))) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



// Library Function - Single Match
//  _CountryEnumProc@4
// 
// Library: Visual Studio 2010 Release

void _CountryEnumProc_4(char *param_1)

{
  int *piVar1;
  _ptiddata p_Var2;
  LCID Locale;
  int iVar3;
  undefined4 extraout_ECX;
  CHAR local_80 [120];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  p_Var2 = __getptd();
  Locale = _LcidFromHexString(extraout_ECX,param_1);
  iVar3 = GetLocaleInfoA(Locale,(-(uint)((p_Var2->_setloc_data).bAbbrevCountry != 0) & 0xfffff005) +
                                0x1002,local_80,0x78);
  if (iVar3 == 0) {
    (p_Var2->_setloc_data).iLocState = 0;
  }
  else {
    iVar3 = __stricmp((char *)(p_Var2->_setloc_data).pchCountry,local_80);
    if ((iVar3 == 0) && (iVar3 = _TestDefaultCountry((short)Locale), iVar3 != 0)) {
      piVar1 = &(p_Var2->_setloc_data).iLocState;
      *piVar1 = *piVar1 | 4;
      *(LCID *)(p_Var2->_setloc_data)._cachein = Locale;
      (p_Var2->_setloc_data)._cachecp = Locale;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  _TestDefaultLanguage
// 
// Library: Visual Studio 2010 Release

undefined4 __cdecl _TestDefaultLanguage(int param_1,undefined4 *param_2)

{
  char *_Str;
  uint in_EAX;
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  size_t sVar4;
  undefined4 extraout_ECX;
  uint local_8;
  
  iVar1 = GetLocaleInfoW(in_EAX & 0x3ff | 0x400,0x20000001,(LPWSTR)&local_8,2);
  if (iVar1 == 0) {
LAB_00411dbd:
    uVar2 = 0;
  }
  else {
    if ((in_EAX != local_8) && (param_1 != 0)) {
      _Str = (char *)*param_2;
      sVar3 = _GetPrimaryLen(extraout_ECX,_Str);
      sVar4 = _strlen(_Str);
      if (sVar3 == sVar4) goto LAB_00411dbd;
    }
    uVar2 = 1;
  }
  return uVar2;
}



// Library Function - Single Match
//  _LangCountryEnumProc@4
// 
// Library: Visual Studio 2010 Release

void _LangCountryEnumProc_4(char *param_1)

{
  int *piVar1;
  _setloc_struct *p_Var2;
  _ptiddata p_Var3;
  LCID Locale;
  int iVar4;
  size_t sVar5;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  CHAR local_80 [120];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  p_Var3 = __getptd();
  p_Var2 = &p_Var3->_setloc_data;
  Locale = _LcidFromHexString(extraout_ECX,param_1);
  iVar4 = GetLocaleInfoA(Locale,(-(uint)((p_Var3->_setloc_data).bAbbrevCountry != 0) & 0xfffff005) +
                                0x1002,local_80,0x78);
  if (iVar4 == 0) {
LAB_00411e3e:
    (p_Var3->_setloc_data).iLocState = 0;
    goto LAB_00411fad;
  }
  iVar4 = __stricmp((char *)(p_Var3->_setloc_data).pchCountry,local_80);
  if (iVar4 == 0) {
    iVar4 = GetLocaleInfoA(Locale,(-(uint)((p_Var3->_setloc_data).bAbbrevLanguage != 0) & 0xfffff002
                                  ) + 0x1001,local_80,0x78);
    if (iVar4 == 0) goto LAB_00411e3e;
    iVar4 = __stricmp((char *)p_Var2->pchLanguage,local_80);
    if (iVar4 == 0) {
      piVar1 = &(p_Var3->_setloc_data).iLocState;
      *piVar1 = *piVar1 | 0x304;
      (p_Var3->_setloc_data)._cachecp = Locale;
LAB_00411eee:
      *(LCID *)(p_Var3->_setloc_data)._cachein = Locale;
    }
    else if (((p_Var3->_setloc_data).iLocState & 2) == 0) {
      sVar5 = (p_Var3->_setloc_data).iPrimaryLen;
      if ((sVar5 == 0) ||
         (iVar4 = __strnicmp((char *)p_Var2->pchLanguage,local_80,sVar5), iVar4 != 0)) {
        if ((((p_Var3->_setloc_data).iLocState & 1U) == 0) &&
           (iVar4 = _TestDefaultCountry((short)Locale), iVar4 != 0)) {
          (p_Var3->_setloc_data).iLocState = extraout_EDX | 1;
          goto LAB_00411eee;
        }
      }
      else {
        piVar1 = &(p_Var3->_setloc_data).iLocState;
        *piVar1 = *piVar1 | 2;
        *(LCID *)(p_Var3->_setloc_data)._cachein = Locale;
        sVar5 = _strlen((char *)p_Var2->pchLanguage);
        if (sVar5 == (p_Var3->_setloc_data).iPrimaryLen) {
          (p_Var3->_setloc_data)._cachecp = Locale;
        }
      }
    }
  }
  if (((p_Var3->_setloc_data).iLocState & 0x300U) == 0x300) goto LAB_00411fad;
  iVar4 = GetLocaleInfoA(Locale,(-(uint)((p_Var3->_setloc_data).bAbbrevLanguage != 0) & 0xfffff002)
                                + 0x1001,local_80,0x78);
  if (iVar4 == 0) goto LAB_00411e3e;
  iVar4 = __stricmp((char *)p_Var2->pchLanguage,local_80);
  if (iVar4 == 0) {
    piVar1 = &(p_Var3->_setloc_data).iLocState;
    *piVar1 = *piVar1 | 0x200;
    if ((p_Var3->_setloc_data).bAbbrevLanguage == 0) {
      if (((p_Var3->_setloc_data).iPrimaryLen != 0) &&
         (sVar5 = _strlen((char *)p_Var2->pchLanguage), sVar5 == (p_Var3->_setloc_data).iPrimaryLen)
         ) {
        iVar4 = 1;
        goto LAB_00411f86;
      }
      goto LAB_00411f93;
    }
    (p_Var3->_setloc_data).iLocState = (p_Var3->_setloc_data).iLocState | 0x100;
  }
  else {
    if ((((p_Var3->_setloc_data).bAbbrevLanguage != 0) || ((p_Var3->_setloc_data).iPrimaryLen == 0))
       || (iVar4 = __stricmp((char *)p_Var2->pchLanguage,local_80), iVar4 != 0)) goto LAB_00411fad;
    iVar4 = 0;
LAB_00411f86:
    iVar4 = _TestDefaultLanguage(iVar4,&p_Var2->pchLanguage);
    if (iVar4 == 0) goto LAB_00411fad;
LAB_00411f93:
    piVar1 = &(p_Var3->_setloc_data).iLocState;
    *piVar1 = *piVar1 | 0x100;
  }
  if ((p_Var3->_setloc_data)._cachecp == 0) {
    (p_Var3->_setloc_data)._cachecp = Locale;
  }
LAB_00411fad:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  _LanguageEnumProc@4
// 
// Library: Visual Studio 2010 Release

void _LanguageEnumProc_4(char *param_1)

{
  int *piVar1;
  _setloc_struct *p_Var2;
  _ptiddata p_Var3;
  LCID Locale;
  int iVar4;
  undefined4 extraout_ECX;
  CHAR local_80 [120];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  p_Var3 = __getptd();
  p_Var2 = &p_Var3->_setloc_data;
  Locale = _LcidFromHexString(extraout_ECX,param_1);
  iVar4 = GetLocaleInfoA(Locale,(-(uint)((p_Var3->_setloc_data).bAbbrevLanguage != 0) & 0xfffff002)
                                + 0x1001,local_80,0x78);
  if (iVar4 == 0) {
    (p_Var3->_setloc_data).iLocState = 0;
    goto LAB_0041206e;
  }
  iVar4 = __stricmp((char *)p_Var2->pchLanguage,local_80);
  if (iVar4 == 0) {
    if ((p_Var3->_setloc_data).bAbbrevLanguage == 0) {
      iVar4 = 1;
      goto LAB_0041204c;
    }
  }
  else {
    if ((((p_Var3->_setloc_data).bAbbrevLanguage != 0) || ((p_Var3->_setloc_data).iPrimaryLen == 0))
       || (iVar4 = __stricmp((char *)p_Var2->pchLanguage,local_80), iVar4 != 0)) goto LAB_0041206e;
    iVar4 = 0;
LAB_0041204c:
    iVar4 = _TestDefaultLanguage(iVar4,&p_Var2->pchLanguage);
    if (iVar4 == 0) goto LAB_0041206e;
  }
  piVar1 = &(p_Var3->_setloc_data).iLocState;
  *piVar1 = *piVar1 | 4;
  (p_Var3->_setloc_data)._cachecp = Locale;
  *(LCID *)(p_Var3->_setloc_data)._cachein = Locale;
LAB_0041206e:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  _GetLcidFromLangCountry
// 
// Library: Visual Studio 2010 Release

void _GetLcidFromLangCountry(void)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  char *_Str;
  
  _Str = (char *)*unaff_ESI;
  sVar2 = _strlen(_Str);
  unaff_ESI[4] = (uint)(sVar2 == 3);
  sVar2 = _strlen((char *)unaff_ESI[1]);
  unaff_ESI[6] = 0;
  unaff_ESI[5] = (uint)(sVar2 == 3);
  if (unaff_ESI[4] == 0) {
    iVar3 = _GetPrimaryLen(_Str,(char *)*unaff_ESI);
  }
  else {
    iVar3 = 2;
  }
  unaff_ESI[3] = iVar3;
  EnumSystemLocalesA(_LangCountryEnumProc_4,1);
  uVar1 = unaff_ESI[2];
  if ((((uVar1 & 0x100) == 0) || ((uVar1 & 0x200) == 0)) || ((uVar1 & 7) == 0)) {
    unaff_ESI[2] = 0;
  }
  return;
}



// Library Function - Single Match
//  _GetLcidFromLanguage
// 
// Library: Visual Studio 2010 Release

void _GetLcidFromLanguage(void)

{
  size_t sVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  char *_Str;
  
  _Str = (char *)*unaff_ESI;
  sVar1 = _strlen(_Str);
  unaff_ESI[4] = (uint)(sVar1 == 3);
  if ((sVar1 == 3) == 0) {
    iVar2 = _GetPrimaryLen(_Str,(char *)*unaff_ESI);
  }
  else {
    iVar2 = 2;
  }
  unaff_ESI[3] = iVar2;
  EnumSystemLocalesA(_LanguageEnumProc_4,1);
  if ((*(byte *)(unaff_ESI + 2) & 4) == 0) {
    unaff_ESI[2] = 0;
  }
  return;
}



// Library Function - Single Match
//  ___get_qualified_locale
// 
// Library: Visual Studio 2010 Release

BOOL __cdecl ___get_qualified_locale(LPLC_STRINGS _LpInStr,UINT *_LpCodePage,LPLC_STRINGS _LpOutStr)

{
  int *piVar1;
  wchar_t **ppwVar2;
  _setloc_struct *p_Var3;
  bool bVar4;
  _ptiddata p_Var5;
  wchar_t *pwVar6;
  undefined3 extraout_var;
  size_t sVar7;
  LCID LVar8;
  UINT _Value;
  BOOL BVar9;
  errno_t eVar10;
  int iVar11;
  
  p_Var5 = __getptd();
  p_Var3 = &p_Var5->_setloc_data;
  if (_LpInStr == (LPLC_STRINGS)0x0) {
    piVar1 = &(p_Var5->_setloc_data).iLocState;
    *piVar1 = *piVar1 | 0x104;
LAB_0041220a:
    LVar8 = GetUserDefaultLCID();
    (p_Var5->_setloc_data)._cachecp = LVar8;
    *(LCID *)(p_Var5->_setloc_data)._cachein = LVar8;
  }
  else {
    p_Var3->pchLanguage = _LpInStr->szLanguage;
    pwVar6 = _LpInStr->szLanguage + 0x20;
    ppwVar2 = &(p_Var5->_setloc_data).pchCountry;
    *ppwVar2 = pwVar6;
    if ((pwVar6 != (wchar_t *)0x0) && ((char)*pwVar6 != '\0')) {
      FUN_00411b94(0x41c6f8,0x16,ppwVar2);
    }
    (p_Var5->_setloc_data).iLocState = 0;
    if ((p_Var3->pchLanguage == (wchar_t *)0x0) || ((char)*p_Var3->pchLanguage == '\0')) {
      pwVar6 = *ppwVar2;
      if ((pwVar6 == (wchar_t *)0x0) || ((char)*pwVar6 == '\0')) {
        (p_Var5->_setloc_data).iLocState = 0x104;
        goto LAB_0041220a;
      }
      sVar7 = _strlen((char *)pwVar6);
      (p_Var5->_setloc_data).bAbbrevCountry = (uint)(sVar7 == 3);
      EnumSystemLocalesA(_CountryEnumProc_4,1);
      if (((p_Var5->_setloc_data).iLocState & 4) == 0) {
        (p_Var5->_setloc_data).iLocState = 0;
      }
    }
    else {
      if ((*ppwVar2 == (wchar_t *)0x0) || ((char)**ppwVar2 == '\0')) {
        _GetLcidFromLanguage();
      }
      else {
        _GetLcidFromLangCountry();
      }
      if ((p_Var5->_setloc_data).iLocState != 0) goto LAB_00412220;
      bVar4 = FUN_00411b94(0x41c4f0,0x40,&p_Var3->pchLanguage);
      if (CONCAT31(extraout_var,bVar4) != 0) {
        if ((*ppwVar2 == (wchar_t *)0x0) || ((char)**ppwVar2 == '\0')) {
          _GetLcidFromLanguage();
        }
        else {
          _GetLcidFromLangCountry();
        }
      }
    }
  }
  if ((p_Var5->_setloc_data).iLocState == 0) {
    return 0;
  }
LAB_00412220:
  _Value = _ProcessCodePage();
  if ((((_Value == 0) || (_Value == 65000)) || (_Value == 0xfde9)) ||
     ((BVar9 = IsValidCodePage(_Value & 0xffff), BVar9 == 0 ||
      (BVar9 = IsValidLocale((p_Var5->_setloc_data)._cachecp,1), BVar9 == 0)))) {
    return 0;
  }
  if (_LpCodePage != (UINT *)0x0) {
    *(short *)_LpCodePage = (short)(p_Var5->_setloc_data)._cachecp;
    *(wchar_t *)((int)_LpCodePage + 2) = (p_Var5->_setloc_data)._cachein[0];
    *(short *)(_LpCodePage + 1) = (short)_Value;
  }
  if (_LpOutStr != (LPLC_STRINGS)0x0) {
    if ((short)*_LpCodePage == 0x814) {
      eVar10 = _strcpy_s((char *)_LpOutStr,0x40,"Norwegian-Nynorsk");
      if (eVar10 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      iVar11 = GetLocaleInfoA((p_Var5->_setloc_data)._cachecp,0x1001,(LPSTR)_LpOutStr,0x40);
      if (iVar11 == 0) {
        return 0;
      }
    }
    iVar11 = GetLocaleInfoA(*(LCID *)(p_Var5->_setloc_data)._cachein,0x1002,
                            (LPSTR)(_LpOutStr->szLanguage + 0x20),0x40);
    if (iVar11 == 0) {
      return 0;
    }
    __itoa_s(_Value,(char *)_LpOutStr->szCountry,0x10,10);
  }
  return 1;
}



// Library Function - Single Match
//  _memcmp
// 
// Library: Visual Studio 2010 Release

int __cdecl _memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (_Size == 0) {
    return 0;
  }
  if (_Size == 1) {
                    // WARNING: Load size is inaccurate
    uVar2 = (uint)*_Buf1;
                    // WARNING: Load size is inaccurate
    uVar3 = (uint)*_Buf2;
LAB_00413745:
    if (uVar2 == uVar3) {
      return 0;
    }
    return (uint)(0 < (int)(uVar2 - uVar3)) * 2 + -1;
  }
  if (_Size == 2) {
                    // WARNING: Load size is inaccurate
    uVar2 = (uint)*_Buf1;
                    // WARNING: Load size is inaccurate
    uVar3 = (uint)*_Buf2;
    if ((uVar2 != uVar3) &&
       (iVar1 = (uint)(uVar2 != uVar3 && -1 < (int)(uVar2 - uVar3)) * 2 + -1, iVar1 != 0)) {
      return iVar1;
    }
    uVar2 = (uint)*(byte *)((int)_Buf1 + 1);
    uVar3 = (uint)*(byte *)((int)_Buf2 + 1);
    goto LAB_00413745;
  }
  if (_Size == 3) {
                    // WARNING: Load size is inaccurate
    uVar2 = (uint)*_Buf1;
                    // WARNING: Load size is inaccurate
    uVar3 = (uint)*_Buf2;
    if ((uVar2 != uVar3) &&
       (iVar1 = (uint)(uVar2 != uVar3 && -1 < (int)(uVar2 - uVar3)) * 2 + -1, iVar1 != 0)) {
      return iVar1;
    }
    uVar2 = (uint)*(byte *)((int)_Buf1 + 1);
    uVar3 = (uint)*(byte *)((int)_Buf2 + 1);
    if ((uVar2 != uVar3) &&
       (iVar1 = (uint)(uVar2 != uVar3 && -1 < (int)(uVar2 - uVar3)) * 2 + -1, iVar1 != 0)) {
      return iVar1;
    }
    uVar2 = (uint)*(byte *)((int)_Buf1 + 2);
    uVar3 = (uint)*(byte *)((int)_Buf2 + 2);
    goto LAB_00413745;
  }
  if (_Size == 4) {
                    // WARNING: Load size is inaccurate
    uVar2 = (uint)*_Buf1;
                    // WARNING: Load size is inaccurate
    uVar3 = (uint)*_Buf2;
    if ((uVar2 != uVar3) &&
       (iVar1 = (uint)(uVar2 != uVar3 && -1 < (int)(uVar2 - uVar3)) * 2 + -1, iVar1 != 0)) {
      return iVar1;
    }
    uVar2 = (uint)*(byte *)((int)_Buf1 + 1);
    uVar3 = (uint)*(byte *)((int)_Buf2 + 1);
    if ((uVar2 != uVar3) &&
       (iVar1 = (uint)(uVar2 != uVar3 && -1 < (int)(uVar2 - uVar3)) * 2 + -1, iVar1 != 0)) {
      return iVar1;
    }
    uVar2 = (uint)*(byte *)((int)_Buf1 + 2);
    uVar3 = (uint)*(byte *)((int)_Buf2 + 2);
    if ((uVar2 != uVar3) &&
       (iVar1 = (uint)(uVar2 != uVar3 && -1 < (int)(uVar2 - uVar3)) * 2 + -1, iVar1 != 0)) {
      return iVar1;
    }
    uVar2 = (uint)*(byte *)((int)_Buf1 + 3);
    uVar3 = (uint)*(byte *)((int)_Buf2 + 3);
    goto LAB_00413745;
  }
  for (; 0x1f < _Size; _Size = _Size - 0x20) {
                    // WARNING: Load size is inaccurate
                    // WARNING: Load size is inaccurate
    if (*_Buf1 == *_Buf2) {
      iVar1 = 0;
    }
    else {
                    // WARNING: Load size is inaccurate
      uVar3 = (uint)*_Buf1;
                    // WARNING: Load size is inaccurate
      uVar2 = (uint)*_Buf2;
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + 1);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 1);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + 2);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 2);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + 3) - (uint)*(byte *)((int)_Buf2 + 3);
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(int *)((int)_Buf1 + 4) == *(int *)((int)_Buf2 + 4)) {
      iVar1 = 0;
    }
    else {
      uVar3 = (uint)*(byte *)((int)_Buf1 + 4);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 4);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + 5);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 5);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + 6);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 6);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + 7) - (uint)*(byte *)((int)_Buf2 + 7);
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(int *)((int)_Buf1 + 8) == *(int *)((int)_Buf2 + 8)) {
      iVar1 = 0;
    }
    else {
      uVar3 = (uint)*(byte *)((int)_Buf1 + 8);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 8);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + 9);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 9);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + 10);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 10);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + 0xb) - (uint)*(byte *)((int)_Buf2 + 0xb);
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(int *)((int)_Buf1 + 0xc) == *(int *)((int)_Buf2 + 0xc)) {
      iVar1 = 0;
    }
    else {
      uVar3 = (uint)*(byte *)((int)_Buf1 + 0xc);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 0xc);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + 0xd);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 0xd);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + 0xe);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 0xe);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + 0xf) - (uint)*(byte *)((int)_Buf2 + 0xf);
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(int *)((int)_Buf1 + 0x10) == *(int *)((int)_Buf2 + 0x10)) {
      iVar1 = 0;
    }
    else {
      uVar2 = (uint)*(byte *)((int)_Buf2 + 0x10);
      uVar3 = (uint)*(byte *)((int)_Buf1 + 0x10);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + 0x11);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 0x11);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + 0x12);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 0x12);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + 0x13) - (uint)*(byte *)((int)_Buf2 + 0x13);
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(int *)((int)_Buf1 + 0x14) == *(int *)((int)_Buf2 + 0x14)) {
      iVar1 = 0;
    }
    else {
      uVar3 = (uint)*(byte *)((int)_Buf1 + 0x14);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 0x14);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + 0x15);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 0x15);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + 0x16);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 0x16);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + 0x17) - (uint)*(byte *)((int)_Buf2 + 0x17);
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(int *)((int)_Buf1 + 0x18) == *(int *)((int)_Buf2 + 0x18)) {
      iVar1 = 0;
    }
    else {
      uVar3 = (uint)*(byte *)((int)_Buf1 + 0x18);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 0x18);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + 0x19);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 0x19);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + 0x1a);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 0x1a);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + 0x1b) - (uint)*(byte *)((int)_Buf2 + 0x1b);
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(int *)((int)_Buf1 + 0x1c) == *(int *)((int)_Buf2 + 0x1c)) {
      iVar1 = 0;
    }
    else {
      uVar3 = (uint)*(byte *)((int)_Buf1 + 0x1c);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 0x1c);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + 0x1d);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 0x1d);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + 0x1e);
      uVar2 = (uint)*(byte *)((int)_Buf2 + 0x1e);
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + 0x1f) - (uint)*(byte *)((int)_Buf2 + 0x1f);
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    _Buf1 = (void *)((int)_Buf1 + 0x20);
    _Buf2 = (void *)((int)_Buf2 + 0x20);
  }
  switch(_Size) {
  default:
    goto switchD_00412799_caseD_0;
  case 1:
    goto switchD_00412799_caseD_1;
  case 2:
    goto switchD_00412799_caseD_2;
  case 3:
    goto switchD_00412799_caseD_3;
  case 4:
    goto switchD_00412799_caseD_4;
  case 5:
    goto switchD_00412799_caseD_5;
  case 6:
    goto switchD_00412799_caseD_6;
  case 7:
    goto switchD_00412799_caseD_7;
  case 8:
    goto switchD_00412799_caseD_8;
  case 9:
    goto switchD_00412799_caseD_9;
  case 10:
    goto switchD_00412799_caseD_a;
  case 0xb:
    goto switchD_00412799_caseD_b;
  case 0xc:
    goto switchD_00412799_caseD_c;
  case 0xd:
    goto switchD_00412799_caseD_d;
  case 0xe:
    goto switchD_00412799_caseD_e;
  case 0xf:
    goto switchD_00412799_caseD_f;
  case 0x10:
    goto switchD_00412799_caseD_10;
  case 0x11:
    goto switchD_00412799_caseD_11;
  case 0x12:
    goto switchD_00412799_caseD_12;
  case 0x13:
    goto switchD_00412799_caseD_13;
  case 0x14:
    goto switchD_00412799_caseD_14;
  case 0x15:
    goto switchD_00412799_caseD_15;
  case 0x16:
    goto switchD_00412799_caseD_16;
  case 0x17:
    goto switchD_00412799_caseD_17;
  case 0x18:
    goto switchD_00412799_caseD_18;
  case 0x1a:
    goto switchD_00412799_caseD_1a;
  case 0x1b:
    goto switchD_00412799_caseD_1b;
  case 0x1c:
    if (*(uint *)((int)_Buf1 + (_Size - 0x1c)) == *(uint *)((int)_Buf2 + (_Size - 0x1c))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0x1c)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1b));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1a));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x19)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x19));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_18:
    if (*(uint *)((int)_Buf1 + (_Size - 0x18)) == *(uint *)((int)_Buf2 + (_Size - 0x18))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0x18)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x18));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x17));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x17));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x16));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x16));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x15)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x15));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_14:
    if (*(uint *)((int)_Buf1 + (_Size - 0x14)) == *(uint *)((int)_Buf2 + (_Size - 0x14))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0x14)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x14));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x13));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x13));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x12));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x12));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x11)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x11));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_10:
    if (*(uint *)((int)_Buf1 + (_Size - 0x10)) == *(uint *)((int)_Buf2 + (_Size - 0x10))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0x10)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x10));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xf));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xf));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xe));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xe));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xd)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0xd));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_c:
    if (*(int *)((int)_Buf1 + (_Size - 0xc)) == *(int *)((int)_Buf2 + (_Size - 0xc))) {
      iVar1 = 0;
    }
    else {
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xc));
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xc));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xb));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xb));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 10));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 10));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 9)) - (uint)*(byte *)((int)_Buf2 + (_Size - 9));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_8:
    if (*(uint *)((int)_Buf1 + (_Size - 8)) == *(uint *)((int)_Buf2 + (_Size - 8))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 8)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 8));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 7));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 7));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 6));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 6));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 5)) - (uint)*(byte *)((int)_Buf2 + (_Size - 5));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 == 0) {
switchD_00412799_caseD_4:
      if (*(uint *)((int)_Buf1 + (_Size - 4)) == *(uint *)((int)_Buf2 + (_Size - 4))) {
        iVar1 = 0;
      }
      else {
        uVar3 = *(uint *)((int)_Buf1 + (_Size - 4)) & 0xff;
        uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 4));
        if ((uVar3 == uVar2) ||
           (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 == 0)) {
          uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 3));
          uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 3));
          if ((uVar3 == uVar2) ||
             (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 == 0)) {
            uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 2));
            uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 2));
            if (((uVar3 == uVar2) ||
                (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 == 0))
               && (iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 1)) -
                           (uint)*(byte *)((int)_Buf2 + (_Size - 1)), iVar1 != 0)) {
              iVar1 = (uint)(0 < iVar1) * 2 + -1;
            }
          }
        }
      }
      if (iVar1 == 0) {
switchD_00412799_caseD_0:
        iVar1 = 0;
      }
    }
    return iVar1;
  case 0x1d:
    if (*(uint *)((int)_Buf1 + (_Size - 0x1d)) == *(uint *)((int)_Buf2 + (_Size - 0x1d))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0x1d)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1d));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1c));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1b));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1a)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
  case 0x19:
    if (*(uint *)((int)_Buf1 + (_Size - 0x19)) == *(uint *)((int)_Buf2 + (_Size - 0x19))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0x19)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x19));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x18));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x18));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x17));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x17));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x16)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x16));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_15:
    if (*(uint *)((int)_Buf1 + (_Size - 0x15)) == *(uint *)((int)_Buf2 + (_Size - 0x15))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0x15)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x15));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x14));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x14));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x13));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x13));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x12)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x12));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_11:
    if (*(uint *)((int)_Buf1 + (_Size - 0x11)) == *(uint *)((int)_Buf2 + (_Size - 0x11))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0x11)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x11));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x10));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x10));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xf));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xf));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xe)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0xe));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_d:
    if (*(uint *)((int)_Buf1 + (_Size - 0xd)) == *(uint *)((int)_Buf2 + (_Size - 0xd))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0xd)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xd));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xc));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xc));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xb));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xb));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 10)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 10));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_9:
    if (*(int *)((int)_Buf1 + (_Size - 9)) == *(int *)((int)_Buf2 + (_Size - 9))) {
      iVar1 = 0;
    }
    else {
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 9));
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 9));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 8));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 8));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 7));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 7));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 6)) - (uint)*(byte *)((int)_Buf2 + (_Size - 6));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_5:
    if (*(uint *)((int)_Buf1 + (_Size - 5)) == *(uint *)((int)_Buf2 + (_Size - 5))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 5)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 5));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 4));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 4));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 3));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 3));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 2)) - (uint)*(byte *)((int)_Buf2 + (_Size - 2));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_1:
    if ((uint)*(byte *)((int)_Buf1 + (_Size - 1)) == (uint)*(byte *)((int)_Buf2 + (_Size - 1))) {
      return 0;
    }
    return (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 1)) -
                           (uint)*(byte *)((int)_Buf2 + (_Size - 1)))) * 2 + -1;
  case 0x1e:
    if (*(uint *)((int)_Buf1 + (_Size - 0x1e)) == *(uint *)((int)_Buf2 + (_Size - 0x1e))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0x1e)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1e));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1d));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1d));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1c));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1b)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_1a:
    if (*(uint *)((int)_Buf1 + (_Size - 0x1a)) == *(uint *)((int)_Buf2 + (_Size - 0x1a))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0x1a)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x19));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x19));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x18));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x18));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x17)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x17));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_16:
    if (*(uint *)((int)_Buf1 + (_Size - 0x16)) == *(uint *)((int)_Buf2 + (_Size - 0x16))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0x16)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x16));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x15));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x15));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x14));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x14));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x13)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x13));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_12:
    if (*(uint *)((int)_Buf1 + (_Size - 0x12)) == *(uint *)((int)_Buf2 + (_Size - 0x12))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0x12)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x12));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x11));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x11));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x10));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x10));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0xf));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_e:
    if (*(uint *)((int)_Buf1 + (_Size - 0xe)) == *(uint *)((int)_Buf2 + (_Size - 0xe))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0xe)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xe));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xd));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xd));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xc));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xc));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xb)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0xb));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_a:
    if (*(int *)((int)_Buf1 + (_Size - 10)) == *(int *)((int)_Buf2 + (_Size - 10))) {
      iVar1 = 0;
    }
    else {
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 10));
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 10));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 9));
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 9));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 8));
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 8));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 7)) - (uint)*(byte *)((int)_Buf2 + (_Size - 7));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_6:
    if (*(uint *)((int)_Buf1 + (_Size - 6)) == *(uint *)((int)_Buf2 + (_Size - 6))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 6)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 6));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 5));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 5));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 4));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 4));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 3)) - (uint)*(byte *)((int)_Buf2 + (_Size - 3));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_2:
    if (*(short *)((int)_Buf1 + (_Size - 2)) != *(short *)((int)_Buf2 + (_Size - 2))) {
LAB_004132d7:
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 2));
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 2));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      goto switchD_00412799_caseD_1;
    }
    goto switchD_00412799_caseD_0;
  case 0x1f:
    if (*(int *)((int)_Buf1 + (_Size - 0x1f)) == *(int *)((int)_Buf2 + (_Size - 0x1f))) {
      iVar1 = 0;
    }
    else {
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1f));
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1f));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1e));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1e));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1d));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1d));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1c)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_1b:
    if (*(uint *)((int)_Buf1 + (_Size - 0x1b)) == *(uint *)((int)_Buf2 + (_Size - 0x1b))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0x1b)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1a));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x19));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x19));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x18)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x18));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_17:
    if (*(uint *)((int)_Buf1 + (_Size - 0x17)) == *(uint *)((int)_Buf2 + (_Size - 0x17))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0x17)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x17));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x16));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x16));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x15));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x15));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x14)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x14));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_13:
    if (*(uint *)((int)_Buf1 + (_Size - 0x13)) == *(uint *)((int)_Buf2 + (_Size - 0x13))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0x13)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x13));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x12));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x12));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x11));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x11));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x10)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x10));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_f:
    if (*(int *)((int)_Buf1 + (_Size - 0xf)) == *(int *)((int)_Buf2 + (_Size - 0xf))) {
      iVar1 = 0;
    }
    else {
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xf));
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xf));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xe));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xe));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xd));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xd));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0xc));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_b:
    if (*(uint *)((int)_Buf1 + (_Size - 0xb)) == *(uint *)((int)_Buf2 + (_Size - 0xb))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 0xb)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xb));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 10));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 10));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 9));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 9));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 8)) - (uint)*(byte *)((int)_Buf2 + (_Size - 8));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_7:
    if (*(uint *)((int)_Buf1 + (_Size - 7)) == *(uint *)((int)_Buf2 + (_Size - 7))) {
      iVar1 = 0;
    }
    else {
      uVar3 = *(uint *)((int)_Buf1 + (_Size - 7)) & 0xff;
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 7));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 6));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 6));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 5));
      uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 5));
      if ((uVar3 != uVar2) &&
         (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = (uint)*(byte *)((int)_Buf1 + (_Size - 4)) - (uint)*(byte *)((int)_Buf2 + (_Size - 4));
      if (iVar1 != 0) {
        iVar1 = (uint)(0 < iVar1) * 2 + -1;
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
switchD_00412799_caseD_3:
    uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 3));
    uVar2 = (uint)*(byte *)((int)_Buf2 + (_Size - 3));
    if ((uVar3 != uVar2) &&
       (iVar1 = (uint)(uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) * 2 + -1, iVar1 != 0)) {
      return iVar1;
    }
    goto LAB_004132d7;
  }
}



// Library Function - Single Match
//  _strncmp
// 
// Library: Visual Studio 2010 Release

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint local_8;
  
  local_8 = 0;
  if (_MaxCount != 0) {
    if ((3 < _MaxCount) && (pbVar1 = (byte *)_Str1, pbVar3 = (byte *)_Str2, _MaxCount != 4)) {
      do {
        _Str1 = (char *)(pbVar1 + 4);
        _Str2 = (char *)(pbVar3 + 4);
        if ((*pbVar1 == 0) || (*pbVar1 != *pbVar3)) {
          uVar2 = (uint)*pbVar1;
          uVar4 = (uint)*pbVar3;
          goto LAB_00413922;
        }
        if ((pbVar1[1] == 0) || (pbVar1[1] != pbVar3[1])) {
          uVar2 = (uint)pbVar1[1];
          uVar4 = (uint)pbVar3[1];
          goto LAB_00413922;
        }
        if ((pbVar1[2] == 0) || (pbVar1[2] != pbVar3[2])) {
          uVar2 = (uint)pbVar1[2];
          uVar4 = (uint)pbVar3[2];
          goto LAB_00413922;
        }
        if ((pbVar1[3] == 0) || (pbVar1[3] != pbVar3[3])) {
          uVar2 = (uint)pbVar1[3];
          uVar4 = (uint)pbVar3[3];
          goto LAB_00413922;
        }
        local_8 = local_8 + 4;
        pbVar1 = (byte *)_Str1;
        pbVar3 = (byte *)_Str2;
      } while (local_8 < _MaxCount - 4);
    }
    for (; local_8 < _MaxCount; local_8 = local_8 + 1) {
      if ((*_Str1 == 0) || (*_Str1 != *_Str2)) {
        uVar2 = (uint)(byte)*_Str1;
        uVar4 = (uint)(byte)*_Str2;
LAB_00413922:
        return uVar2 - uVar4;
      }
      _Str1 = (char *)((byte *)_Str1 + 1);
      _Str2 = (char *)((byte *)_Str2 + 1);
    }
  }
  return 0;
}



// Library Function - Single Match
//  _strpbrk
// 
// Library: Visual Studio 2010 Release

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = (char *)((byte *)_Control + 1);
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)(uint)bVar1;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



// Library Function - Single Match
//  int __cdecl _ValidateRead(void const *,unsigned int)
// 
// Library: Visual Studio 2010 Release

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  return (uint)(param_1 != (void *)0x0);
}



// Library Function - Single Match
//  _wcsnlen
// 
// Library: Visual Studio 2010 Release

size_t __cdecl _wcsnlen(wchar_t *_Src,size_t _MaxCount)

{
  uint uVar1;
  
  uVar1 = 0;
  if (_MaxCount != 0) {
    do {
      if (*_Src == L'\0') {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      _Src = _Src + 1;
    } while (uVar1 < _MaxCount);
  }
  return uVar1;
}



// Library Function - Single Match
//  __aulldvrm
// 
// Library: Visual Studio 2010 Release

undefined8 __aulldvrm(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar3 = param_1;
  uVar8 = param_4;
  uVar6 = param_2;
  uVar9 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar8 >> 1;
      uVar9 = uVar9 >> 1 | (uint)((uVar8 & 1) != 0) << 0x1f;
      uVar7 = uVar6 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar6 & 1) != 0) << 0x1f;
      uVar8 = uVar5;
      uVar6 = uVar7;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar7,uVar3) / (ulonglong)uVar9;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar8 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar8)) ||
       ((param_2 <= uVar8 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



// Library Function - Single Match
//  __calloc_impl
// 
// Library: Visual Studio 2010 Release

LPVOID __cdecl __calloc_impl(uint param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  LPVOID pvVar2;
  int iVar3;
  uint dwBytes;
  
  if ((param_1 != 0) && (0xffffffe0 / param_1 < param_2)) {
    piVar1 = __errno();
    *piVar1 = 0xc;
    return (LPVOID)0x0;
  }
  dwBytes = param_1 * param_2;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    pvVar2 = (LPVOID)0x0;
    if ((dwBytes < 0xffffffe1) &&
       (pvVar2 = HeapAlloc(DAT_00421ea0,8,dwBytes), pvVar2 != (LPVOID)0x0)) {
      return pvVar2;
    }
    if (DAT_004228a4 == 0) {
      if (param_3 == (undefined4 *)0x0) {
        return pvVar2;
      }
      *param_3 = 0xc;
      return pvVar2;
    }
    iVar3 = __callnewh(dwBytes);
  } while (iVar3 != 0);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0xc;
  }
  return (LPVOID)0x0;
}



// Library Function - Single Match
//  _realloc
// 
// Library: Visual Studio 2010 Release

void * __cdecl _realloc(void *_Memory,size_t _NewSize)

{
  void *pvVar1;
  LPVOID pvVar2;
  int iVar3;
  int *piVar4;
  DWORD DVar5;
  
  if (_Memory == (void *)0x0) {
    pvVar1 = _malloc(_NewSize);
    return pvVar1;
  }
  if (_NewSize == 0) {
    _free(_Memory);
  }
  else {
    do {
      if (0xffffffe0 < _NewSize) {
        __callnewh(_NewSize);
        piVar4 = __errno();
        *piVar4 = 0xc;
        return (void *)0x0;
      }
      if (_NewSize == 0) {
        _NewSize = 1;
      }
      pvVar2 = HeapReAlloc(DAT_00421ea0,0,_Memory,_NewSize);
      if (pvVar2 != (LPVOID)0x0) {
        return pvVar2;
      }
      if (DAT_004228a4 == 0) {
        piVar4 = __errno();
        DVar5 = GetLastError();
        iVar3 = __get_errno_from_oserr(DVar5);
        *piVar4 = iVar3;
        return (void *)0x0;
      }
      iVar3 = __callnewh(_NewSize);
    } while (iVar3 != 0);
    piVar4 = __errno();
    DVar5 = GetLastError();
    iVar3 = __get_errno_from_oserr(DVar5);
    *piVar4 = iVar3;
  }
  return (void *)0x0;
}



// WARNING: This is an inlined function
// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// Library Function - Single Match
//  __alloca_probe_16
// 
// Library: Visual Studio 2010 Release

uint __alloca_probe_16(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 0xf;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}



// WARNING: This is an inlined function
// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// Library Function - Single Match
//  __alloca_probe_8
// 
// Library: Visual Studio

uint __alloca_probe_8(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 7;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}



// Library Function - Single Match
//  __isctype_l
// 
// Library: Visual Studio 2010 Release

int __cdecl __isctype_l(int _C,int _Type,_locale_t _Locale)

{
  int iVar1;
  BOOL BVar2;
  CHAR CVar3;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  CHAR local_c;
  CHAR local_b;
  undefined1 local_a;
  ushort local_8 [2];
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,_Locale);
  if (_C + 1U < 0x101) {
    local_8[0] = *(ushort *)(local_1c.locinfo[1].lc_category[0].locale + _C * 2);
  }
  else {
    iVar1 = __isleadbyte_l(_C >> 8 & 0xff,&local_1c);
    CVar3 = (CHAR)_C;
    if (iVar1 == 0) {
      local_b = '\0';
      iVar1 = 1;
      local_c = CVar3;
    }
    else {
      _C._0_1_ = (CHAR)((uint)_C >> 8);
      local_c = (CHAR)_C;
      local_a = 0;
      iVar1 = 2;
      local_b = CVar3;
    }
    BVar2 = ___crtGetStringTypeA
                      (&local_1c,1,&local_c,iVar1,local_8,(local_1c.locinfo)->lc_codepage,
                       (BOOL)(local_1c.locinfo)->lc_category[0].wlocale);
    if (BVar2 == 0) {
      if (local_10 != '\0') {
        *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
      }
      return 0;
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return (uint)local_8[0] & _Type;
}



// Library Function - Single Match
//  __initp_misc_winsig
// 
// Library: Visual Studio 2010 Release

void __cdecl __initp_misc_winsig(undefined4 param_1)

{
  DAT_004228a8 = param_1;
  DAT_004228ac = param_1;
  DAT_004228b0 = param_1;
  DAT_004228b4 = param_1;
  return;
}



// Library Function - Single Match
//  _siglookup
// 
// Library: Visual Studio 2010 Release

uint __cdecl siglookup(uint param_1)

{
  uint uVar1;
  int in_EDX;
  
  uVar1 = param_1;
  do {
    if (*(int *)(uVar1 + 4) == in_EDX) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < param_1 + 0x90);
  if ((param_1 + 0x90 <= uVar1) || (*(int *)(uVar1 + 4) != in_EDX)) {
    uVar1 = 0;
  }
  return uVar1;
}



void FUN_00413cb9(void)

{
  DecodePointer(DAT_004228b0);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _raise
// 
// Library: Visual Studio 2010 Release

int __cdecl _raise(int _SigNum)

{
  uint uVar1;
  int *piVar2;
  PVOID Ptr;
  code *pcVar3;
  int _File;
  undefined4 uVar4;
  undefined4 *puVar5;
  _ptiddata p_Var6;
  int local_34;
  void *local_30;
  int local_28;
  int local_20;
  
  p_Var6 = (_ptiddata)0x0;
  local_20 = 0;
  if (_SigNum < 0xc) {
    if (_SigNum != 0xb) {
      if (_SigNum == 2) {
        puVar5 = &DAT_004228a8;
        Ptr = DAT_004228a8;
        goto LAB_00413d70;
      }
      if (_SigNum != 4) {
        if (_SigNum == 6) goto LAB_00413d4e;
        if (_SigNum != 8) goto LAB_00413d3c;
      }
    }
    p_Var6 = __getptd_noexit();
    if (p_Var6 == (_ptiddata)0x0) {
      return -1;
    }
    uVar1 = siglookup((uint)p_Var6->_pxcptacttab);
    puVar5 = (undefined4 *)(uVar1 + 8);
    pcVar3 = (code *)*puVar5;
  }
  else {
    if (_SigNum == 0xf) {
      puVar5 = &DAT_004228b4;
      Ptr = DAT_004228b4;
    }
    else if (_SigNum == 0x15) {
      puVar5 = &DAT_004228ac;
      Ptr = DAT_004228ac;
    }
    else {
      if (_SigNum != 0x16) {
LAB_00413d3c:
        piVar2 = __errno();
        *piVar2 = 0x16;
        FUN_0040c730();
        return -1;
      }
LAB_00413d4e:
      puVar5 = &DAT_004228b0;
      Ptr = DAT_004228b0;
    }
LAB_00413d70:
    local_20 = 1;
    pcVar3 = (code *)DecodePointer(Ptr);
  }
  _File = 0;
  if (pcVar3 == (code *)0x1) {
    return 0;
  }
  if (pcVar3 == (code *)0x0) {
    _File = __exit(3);
  }
  if (local_20 != _File) {
    __lock(_File);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_30 = p_Var6->_tpxcptinfoptrs;
    p_Var6->_tpxcptinfoptrs = (void *)0x0;
    if (_SigNum == 8) {
      local_34 = p_Var6->_tfpecode;
      p_Var6->_tfpecode = 0x8c;
      goto LAB_00413dd4;
    }
  }
  else {
LAB_00413dd4:
    if (_SigNum == 8) {
      for (local_28 = 3; local_28 < 0xc; local_28 = local_28 + 1) {
        *(undefined4 *)(local_28 * 0xc + 8 + (int)p_Var6->_pxcptacttab) = 0;
      }
      goto LAB_00413e0c;
    }
  }
  uVar4 = FUN_0040ceae();
  *puVar5 = uVar4;
LAB_00413e0c:
  FUN_00413e2d();
  if (_SigNum == 8) {
    (*pcVar3)(8,p_Var6->_tfpecode);
  }
  else {
    (*pcVar3)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  p_Var6->_tpxcptinfoptrs = local_30;
  if (_SigNum == 8) {
    p_Var6->_tfpecode = local_34;
  }
  return 0;
}



void FUN_00413e2d(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    FUN_0040f129(0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00413e69(void)

{
  _DAT_00422938 = 0;
  return;
}



// Library Function - Single Match
//  __isatty
// 
// Library: Visual Studio 2010 Release

int __cdecl __isatty(int _FileHandle)

{
  int *piVar1;
  
  if (_FileHandle == -2) {
    piVar1 = __errno();
    *piVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_0042293c)) {
      return (int)*(char *)((&DAT_00422940)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x40) &
             0x40;
    }
    piVar1 = __errno();
    *piVar1 = 9;
    FUN_0040c730();
  }
  return 0;
}



// Library Function - Single Match
//  __initp_misc_cfltcvt_tab
// 
// Library: Visual Studio 2010 Release

void __initp_misc_cfltcvt_tab(void)

{
  PVOID pvVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    pvVar1 = EncodePointer(*(PVOID *)((int)&PTR_LAB_004211c0 + uVar2));
    *(PVOID *)((int)&PTR_LAB_004211c0 + uVar2) = pvVar1;
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x28);
  return;
}



// Library Function - Single Match
//  __get_printf_count_output
// 
// Library: Visual Studio 2010 Release

int __cdecl __get_printf_count_output(void)

{
  return (uint)(DAT_004228bc == (DAT_00420550 | 1));
}



// Library Function - Single Match
//  _write_char
// 
// Library: Visual Studio 2010 Release

void __cdecl write_char(void)

{
  int *piVar1;
  byte in_AL;
  uint uVar2;
  FILE *in_ECX;
  int *unaff_ESI;
  
  if (((in_ECX->_flag & 0x40) == 0) || (in_ECX->_base != (char *)0x0)) {
    piVar1 = &in_ECX->_cnt;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      uVar2 = __flsbuf((int)(char)in_AL,in_ECX);
    }
    else {
      *in_ECX->_ptr = in_AL;
      in_ECX->_ptr = in_ECX->_ptr + 1;
      uVar2 = (uint)in_AL;
    }
    if (uVar2 == 0xffffffff) {
      *unaff_ESI = -1;
      return;
    }
  }
  *unaff_ESI = *unaff_ESI + 1;
  return;
}



// Library Function - Single Match
//  _write_string
// 
// Library: Visual Studio 2010 Release

void __cdecl write_string(void)

{
  int iVar1;
  int *in_EAX;
  int *piVar2;
  int in_ECX;
  int unaff_EDI;
  
  piVar2 = __errno();
  iVar1 = *piVar2;
  if (((*(byte *)(unaff_EDI + 0xc) & 0x40) == 0) || (*(int *)(unaff_EDI + 8) != 0)) {
    piVar2 = __errno();
    *piVar2 = 0;
    while (0 < in_ECX) {
      in_ECX = in_ECX + -1;
      write_char();
      if (*in_EAX == -1) {
        piVar2 = __errno();
        if (*piVar2 != 0x2a) break;
        write_char();
      }
    }
    piVar2 = __errno();
    if (*piVar2 == 0) {
      piVar2 = __errno();
      *piVar2 = iVar1;
    }
  }
  else {
    *in_EAX = *in_EAX + in_ECX;
  }
  return;
}



// Library Function - Single Match
//  __output_s_l
// 
// Library: Visual Studio 2010 Release

int __cdecl __output_s_l(FILE *_File,char *_Format,_locale_t _Locale,va_list _ArgList)

{
  byte bVar1;
  short *psVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  errno_t eVar7;
  int iVar8;
  undefined *puVar9;
  int extraout_ECX;
  uint uVar10;
  size_t sVar11;
  byte *pbVar12;
  wchar_t *pwVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  wchar_t *pwVar17;
  undefined4 uVar18;
  localeinfo_struct *plVar19;
  undefined4 local_27c;
  undefined4 local_278;
  int local_274;
  undefined4 local_270;
  uint local_268;
  int local_264;
  int local_260;
  FILE *local_25c;
  wchar_t *local_258;
  localeinfo_struct local_254;
  int local_24c;
  char local_248;
  uint local_244;
  byte *local_240;
  int local_23c;
  int local_238;
  int local_234;
  undefined1 local_230;
  char local_22f;
  wchar_t *local_22c;
  int local_228;
  size_t local_224;
  wchar_t *local_220;
  int local_21c;
  byte local_215;
  uint local_214;
  wchar_t local_210 [255];
  undefined2 local_11;
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  local_25c = _File;
  local_22c = (wchar_t *)_ArgList;
  local_264 = 0;
  local_214 = 0;
  local_238 = 0;
  local_21c = 0;
  local_234 = 0;
  local_260 = 0;
  local_23c = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_254,_Locale);
  if (_File != (FILE *)0x0) {
    if ((_File->_flag & 0x40) == 0) {
      uVar4 = __fileno(_File);
      if ((uVar4 == 0xffffffff) || (uVar4 == 0xfffffffe)) {
        puVar9 = &DAT_00420a70;
      }
      else {
        puVar9 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_00422940)[(int)uVar4 >> 5]);
      }
      if ((puVar9[0x24] & 0x7f) == 0) {
        if ((uVar4 == 0xffffffff) || (uVar4 == 0xfffffffe)) {
          puVar9 = &DAT_00420a70;
        }
        else {
          puVar9 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_00422940)[(int)uVar4 >> 5]);
        }
        if ((puVar9[0x24] & 0x80) == 0) goto LAB_004140a1;
      }
    }
    else {
LAB_004140a1:
      if (_Format != (char *)0x0) {
        local_215 = *_Format;
        local_228 = 0;
        local_224 = 0;
        local_244 = 0;
        local_258 = (wchar_t *)0x0;
        if (local_215 != 0) {
          do {
            pbVar12 = (byte *)_Format + 1;
            local_240 = pbVar12;
            if (local_228 < 0) break;
            if ((byte)(local_215 - 0x20) < 0x59) {
              uVar4 = (byte)(&DAT_0041c7c0)[(char)local_215] & 0xf;
            }
            else {
              uVar4 = 0;
            }
            local_244 = (uint)((byte)(&DAT_0041c7e0)[local_244 + uVar4 * 9] >> 4);
            if (local_244 == 8) goto LAB_00414012;
            switch(local_244) {
            case 0:
switchD_0041412e_caseD_0:
              local_23c = 0;
              iVar8 = __isleadbyte_l((uint)local_215,&local_254);
              if (iVar8 != 0) {
                write_char();
                local_240 = (byte *)_Format + 2;
                if (*pbVar12 == 0) goto LAB_00414012;
              }
              write_char();
              break;
            case 1:
              local_21c = -1;
              local_270 = 0;
              local_260 = 0;
              local_238 = 0;
              local_234 = 0;
              local_214 = 0;
              local_23c = 0;
              break;
            case 2:
              if (local_215 == 0x20) {
                local_214 = local_214 | 2;
              }
              else if (local_215 == 0x23) {
                local_214 = local_214 | 0x80;
              }
              else if (local_215 == 0x2b) {
                local_214 = local_214 | 1;
              }
              else if (local_215 == 0x2d) {
                local_214 = local_214 | 4;
              }
              else if (local_215 == 0x30) {
                local_214 = local_214 | 8;
              }
              break;
            case 3:
              if (local_215 == 0x2a) {
                local_22c = (wchar_t *)((int)_ArgList + 4);
                local_238 = *(int *)_ArgList;
                if (local_238 < 0) {
                  local_214 = local_214 | 4;
                  local_238 = -local_238;
                }
              }
              else {
                local_238 = local_238 * 10 + -0x30 + (int)(char)local_215;
              }
              break;
            case 4:
              local_21c = 0;
              break;
            case 5:
              if (local_215 == 0x2a) {
                local_22c = (wchar_t *)((int)_ArgList + 4);
                local_21c = *(int *)_ArgList;
                if (local_21c < 0) {
                  local_21c = -1;
                }
              }
              else {
                local_21c = local_21c * 10 + -0x30 + (int)(char)local_215;
              }
              break;
            case 6:
              if (local_215 == 0x49) {
                bVar1 = *pbVar12;
                if ((bVar1 == 0x36) && (((byte *)_Format)[2] == 0x34)) {
                  local_214 = local_214 | 0x8000;
                  local_240 = (byte *)_Format + 3;
                }
                else if ((bVar1 == 0x33) && (((byte *)_Format)[2] == 0x32)) {
                  local_214 = local_214 & 0xffff7fff;
                  local_240 = (byte *)_Format + 3;
                }
                else if (((((bVar1 != 100) && (bVar1 != 0x69)) && (bVar1 != 0x6f)) &&
                         ((bVar1 != 0x75 && (bVar1 != 0x78)))) && (bVar1 != 0x58)) {
                  local_244 = 0;
                  goto switchD_0041412e_caseD_0;
                }
              }
              else if (local_215 == 0x68) {
                local_214 = local_214 | 0x20;
              }
              else if (local_215 == 0x6c) {
                if (*pbVar12 == 0x6c) {
                  local_214 = local_214 | 0x1000;
                  local_240 = (byte *)_Format + 2;
                }
                else {
                  local_214 = local_214 | 0x10;
                }
              }
              else if (local_215 == 0x77) {
                local_214 = local_214 | 0x800;
              }
              break;
            case 7:
              if ((char)local_215 < 'e') {
                if (local_215 == 100) {
LAB_0041461c:
                  local_214 = local_214 | 0x40;
LAB_00414623:
                  local_224 = 10;
LAB_0041462d:
                  if (((local_214 & 0x8000) == 0) && ((local_214 & 0x1000) == 0)) {
                    local_22c = (wchar_t *)((int)_ArgList + 4);
                    if ((local_214 & 0x20) == 0) {
                      uVar4 = *(uint *)_ArgList;
                      if ((local_214 & 0x40) == 0) {
                        uVar10 = 0;
                      }
                      else {
                        uVar10 = (int)uVar4 >> 0x1f;
                      }
                    }
                    else {
                      if ((local_214 & 0x40) == 0) {
                        uVar4 = (uint)(ushort)*(wchar_t *)_ArgList;
                      }
                      else {
                        uVar4 = (uint)*(wchar_t *)_ArgList;
                      }
                      uVar10 = (int)uVar4 >> 0x1f;
                    }
                  }
                  else {
                    local_22c = (wchar_t *)((int)_ArgList + 8);
                    uVar4 = *(uint *)_ArgList;
                    uVar10 = *(uint *)((int)_ArgList + 4);
                  }
                  if ((((local_214 & 0x40) != 0) && ((int)uVar10 < 1)) && ((int)uVar10 < 0)) {
                    bVar14 = uVar4 != 0;
                    uVar4 = -uVar4;
                    uVar10 = -(uVar10 + bVar14);
                    local_214 = local_214 | 0x100;
                  }
                  uVar15 = CONCAT44(uVar10,uVar4);
                  if ((local_214 & 0x9000) == 0) {
                    uVar10 = 0;
                  }
                  if (local_21c < 0) {
                    local_21c = 1;
                  }
                  else {
                    local_214 = local_214 & 0xfffffff7;
                    if (0x200 < local_21c) {
                      local_21c = 0x200;
                    }
                  }
                  if (uVar4 == 0 && uVar10 == 0) {
                    local_234 = 0;
                  }
                  pwVar13 = &local_11;
                  while( true ) {
                    uVar4 = uVar10;
                    iVar8 = local_21c + -1;
                    if ((local_21c < 1) && ((uint)uVar15 == 0 && uVar4 == 0)) break;
                    local_21c = iVar8;
                    uVar15 = __aulldvrm((uint)uVar15,uVar4,local_224,(int)local_224 >> 0x1f);
                    iVar8 = extraout_ECX + 0x30;
                    if (0x39 < iVar8) {
                      iVar8 = iVar8 + local_264;
                    }
                    *(char *)pwVar13 = (char)iVar8;
                    pwVar13 = (wchar_t *)((int)pwVar13 + -1);
                    uVar10 = (uint)((ulonglong)uVar15 >> 0x20);
                    local_268 = uVar4;
                  }
                  local_224 = (int)&local_11 + -(int)pwVar13;
                  local_220 = (wchar_t *)((int)pwVar13 + 1);
                  local_21c = iVar8;
                  if (((local_214 & 0x200) != 0) &&
                     ((local_224 == 0 || (*(char *)local_220 != '0')))) {
                    *(char *)pwVar13 = '0';
                    local_224 = (int)&local_11 + -(int)pwVar13 + 1;
                    local_220 = pwVar13;
                  }
                }
                else if ((char)local_215 < 'T') {
                  if (local_215 == 0x53) {
                    if ((local_214 & 0x830) == 0) {
                      local_214 = local_214 | 0x800;
                    }
                    goto LAB_0041444b;
                  }
                  if (local_215 == 0x41) {
LAB_004143c9:
                    local_215 = local_215 + 0x20;
                    local_270 = 1;
LAB_004143dc:
                    local_214 = local_214 | 0x40;
                    local_268 = 0x200;
                    pwVar13 = local_210;
                    uVar4 = local_268;
                    pwVar17 = local_210;
                    if (local_21c < 0) {
                      local_21c = 6;
                    }
                    else if (local_21c == 0) {
                      if (local_215 == 0x67) {
                        local_21c = 1;
                      }
                    }
                    else {
                      if (0x200 < local_21c) {
                        local_21c = 0x200;
                      }
                      if (0xa3 < local_21c) {
                        uVar4 = local_21c + 0x15d;
                        local_220 = local_210;
                        local_258 = (wchar_t *)__malloc_crt(uVar4);
                        pwVar13 = local_258;
                        pwVar17 = local_258;
                        if (local_258 == (wchar_t *)0x0) {
                          local_21c = 0xa3;
                          pwVar13 = local_210;
                          uVar4 = local_268;
                          pwVar17 = local_220;
                        }
                      }
                    }
                    local_220 = pwVar17;
                    local_268 = uVar4;
                    local_27c = *(undefined4 *)_ArgList;
                    local_22c = (wchar_t *)((int)_ArgList + 8);
                    local_278 = *(undefined4 *)((int)_ArgList + 4);
                    plVar19 = &local_254;
                    iVar5 = (int)(char)local_215;
                    puVar16 = &local_27c;
                    pwVar17 = pwVar13;
                    uVar4 = local_268;
                    iVar8 = local_21c;
                    uVar18 = local_270;
                    pcVar6 = (code *)DecodePointer(PTR_LAB_004211d8);
                    (*pcVar6)(puVar16,pwVar17,uVar4,iVar5,iVar8,uVar18,plVar19);
                    uVar4 = local_214 & 0x80;
                    if ((uVar4 != 0) && (local_21c == 0)) {
                      plVar19 = &local_254;
                      pwVar17 = pwVar13;
                      pcVar6 = (code *)DecodePointer(PTR_LAB_004211e4);
                      (*pcVar6)(pwVar17,plVar19);
                    }
                    if ((local_215 == 0x67) && (uVar4 == 0)) {
                      plVar19 = &local_254;
                      pwVar17 = pwVar13;
                      pcVar6 = (code *)DecodePointer(PTR_LAB_004211e0);
                      (*pcVar6)(pwVar17,plVar19);
                    }
                    if ((char)*pwVar13 == '-') {
                      local_214 = local_214 | 0x100;
                      pwVar13 = (wchar_t *)((int)pwVar13 + 1);
                      local_220 = pwVar13;
                    }
LAB_0041457e:
                    local_224 = _strlen((char *)pwVar13);
                  }
                  else if (local_215 == 0x43) {
                    if ((local_214 & 0x830) == 0) {
                      local_214 = local_214 | 0x800;
                    }
LAB_004144be:
                    local_22c = (wchar_t *)((int)_ArgList + 4);
                    if ((local_214 & 0x810) == 0) {
                      local_210[0]._0_1_ = (char)*(wchar_t *)_ArgList;
                      local_224 = 1;
                    }
                    else {
                      eVar7 = _wctomb_s((int *)&local_224,(char *)local_210,0x200,
                                        *(wchar_t *)_ArgList);
                      if (eVar7 != 0) {
                        local_260 = 1;
                      }
                    }
                    local_220 = local_210;
                  }
                  else if ((local_215 == 0x45) || (local_215 == 0x47)) goto LAB_004143c9;
                }
                else {
                  if (local_215 == 0x58) goto LAB_00414776;
                  if (local_215 == 0x5a) {
                    psVar2 = *(short **)_ArgList;
                    local_22c = (wchar_t *)((int)_ArgList + 4);
                    if ((psVar2 == (short *)0x0) ||
                       (local_220 = *(wchar_t **)(psVar2 + 2), local_220 == (wchar_t *)0x0)) {
                      local_220 = (wchar_t *)PTR_s__null__00420808;
                      pwVar13 = (wchar_t *)PTR_s__null__00420808;
                      goto LAB_0041457e;
                    }
                    local_224 = (size_t)*psVar2;
                    if ((local_214 & 0x800) == 0) {
                      local_23c = 0;
                    }
                    else {
                      local_224 = (int)local_224 / 2;
                      local_23c = 1;
                    }
                  }
                  else {
                    if (local_215 == 0x61) goto LAB_004143dc;
                    if (local_215 == 99) goto LAB_004144be;
                  }
                }
LAB_00414950:
                if (local_260 == 0) {
                  if ((local_214 & 0x40) != 0) {
                    if ((local_214 & 0x100) == 0) {
                      if ((local_214 & 1) == 0) {
                        if ((local_214 & 2) == 0) goto LAB_00414999;
                        local_230 = 0x20;
                      }
                      else {
                        local_230 = 0x2b;
                      }
                    }
                    else {
                      local_230 = 0x2d;
                    }
                    local_234 = 1;
                  }
LAB_00414999:
                  uVar10 = (local_238 - local_224) - local_234;
                  local_268 = uVar10;
                  uVar4 = uVar10;
                  if ((local_214 & 0xc) == 0) {
                    do {
                      if ((int)uVar4 < 1) break;
                      uVar4 = uVar4 - 1;
                      write_char();
                    } while (local_228 != -1);
                  }
                  write_string();
                  if (((local_214 & 8) != 0) && ((local_214 & 4) == 0)) {
                    do {
                      if ((int)uVar10 < 1) break;
                      uVar10 = uVar10 - 1;
                      write_char();
                    } while (local_228 != -1);
                  }
                  if ((local_23c == 0) ||
                     (sVar11 = local_224, pwVar13 = local_220, (int)local_224 < 1)) {
                    write_string();
                  }
                  else {
                    do {
                      sVar11 = sVar11 - 1;
                      eVar7 = _wctomb_s(&local_274,(char *)((int)&local_11 + 1),6,*pwVar13);
                      if ((eVar7 != 0) || (local_274 == 0)) {
                        local_228 = -1;
                        break;
                      }
                      write_string();
                      pwVar13 = pwVar13 + 1;
                    } while (sVar11 != 0);
                  }
                  if ((-1 < local_228) && (uVar4 = local_268, (local_214 & 4) != 0)) {
                    do {
                      if ((int)uVar4 < 1) break;
                      write_char();
                      uVar4 = uVar4 - 1;
                    } while (local_228 != -1);
                  }
                }
              }
              else {
                if ('p' < (char)local_215) {
                  if (local_215 == 0x73) {
LAB_0041444b:
                    iVar8 = local_21c;
                    if (local_21c == -1) {
                      iVar8 = 0x7fffffff;
                    }
                    local_22c = (wchar_t *)((int)_ArgList + 4);
                    local_220 = *(wchar_t **)_ArgList;
                    if ((local_214 & 0x810) == 0) {
                      pwVar13 = local_220;
                      if (local_220 == (wchar_t *)0x0) {
                        local_220 = (wchar_t *)PTR_s__null__00420808;
                        pwVar13 = (wchar_t *)PTR_s__null__00420808;
                      }
                      for (; (iVar8 != 0 && (iVar8 = iVar8 + -1, (char)*pwVar13 != '\0'));
                          pwVar13 = (wchar_t *)((int)pwVar13 + 1)) {
                      }
                      local_224 = (int)pwVar13 - (int)local_220;
                    }
                    else {
                      if (local_220 == (wchar_t *)0x0) {
                        local_220 = (wchar_t *)PTR_u__null__0042080c;
                      }
                      local_23c = 1;
                      for (pwVar13 = local_220;
                          (iVar8 != 0 && (iVar8 = iVar8 + -1, *pwVar13 != L'\0'));
                          pwVar13 = pwVar13 + 1) {
                      }
                      local_224 = (int)pwVar13 - (int)local_220 >> 1;
                    }
                    goto LAB_00414950;
                  }
                  if (local_215 == 0x75) goto LAB_00414623;
                  if (local_215 != 0x78) goto LAB_00414950;
                  local_264 = 0x27;
LAB_004147a2:
                  local_224 = 0x10;
                  if ((local_214 & 0x80) != 0) {
                    local_22f = (char)local_264 + 'Q';
                    local_230 = 0x30;
                    local_234 = 2;
                  }
                  goto LAB_0041462d;
                }
                if (local_215 == 0x70) {
                  local_21c = 8;
LAB_00414776:
                  local_264 = 7;
                  goto LAB_004147a2;
                }
                if ((char)local_215 < 'e') goto LAB_00414950;
                if ((char)local_215 < 'h') goto LAB_004143dc;
                if (local_215 == 0x69) goto LAB_0041461c;
                if (local_215 != 0x6e) {
                  if (local_215 != 0x6f) goto LAB_00414950;
                  local_224 = 8;
                  if ((local_214 & 0x80) != 0) {
                    local_214 = local_214 | 0x200;
                  }
                  goto LAB_0041462d;
                }
                piVar3 = *(int **)_ArgList;
                local_22c = (wchar_t *)((int)_ArgList + 4);
                iVar8 = __get_printf_count_output();
                if (iVar8 == 0) goto LAB_00414012;
                if ((local_214 & 0x20) == 0) {
                  *piVar3 = local_228;
                }
                else {
                  *(undefined2 *)piVar3 = (undefined2)local_228;
                }
                local_260 = 1;
              }
              if (local_258 != (wchar_t *)0x0) {
                _free(local_258);
                local_258 = (wchar_t *)0x0;
              }
            }
            local_215 = *local_240;
            _ArgList = (va_list)local_22c;
            _Format = (char *)local_240;
          } while (local_215 != 0);
          if ((local_244 != 0) && (local_244 != 7)) goto LAB_00414012;
        }
        if (local_248 != '\0') {
          *(uint *)(local_24c + 0x70) = *(uint *)(local_24c + 0x70) & 0xfffffffd;
        }
        goto LAB_00414b46;
      }
    }
  }
LAB_00414012:
  piVar3 = __errno();
  *piVar3 = 0x16;
  FUN_0040c730();
  if (local_248 != '\0') {
    *(uint *)(local_24c + 0x70) = *(uint *)(local_24c + 0x70) & 0xfffffffd;
  }
LAB_00414b46:
  iVar8 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar8;
}



// Library Function - Single Match
//  __local_unwind4
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

void __cdecl __local_unwind4(uint *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvStack_28;
  undefined1 *puStack_24;
  uint local_20;
  uint uStack_1c;
  int iStack_18;
  uint *puStack_14;
  
  puStack_14 = param_1;
  iStack_18 = param_2;
  uStack_1c = param_3;
  puStack_24 = &LAB_00414c10;
  pvStack_28 = ExceptionList;
  local_20 = DAT_00420550 ^ (uint)&pvStack_28;
  ExceptionList = &pvStack_28;
  while( true ) {
    uVar2 = *(uint *)(param_2 + 0xc);
    if ((uVar2 == 0xfffffffe) || ((param_3 != 0xfffffffe && (uVar2 <= param_3)))) break;
    puVar1 = (undefined4 *)((*(uint *)(param_2 + 8) ^ *param_1) + 0x10 + uVar2 * 0xc);
    *(undefined4 *)(param_2 + 0xc) = *puVar1;
    if (puVar1[1] == 0) {
      __NLG_Notify(0x101);
      FUN_004153f4();
    }
  }
  ExceptionList = pvStack_28;
  return;
}



void FUN_00414c56(int param_1)

{
  __local_unwind4(*(uint **)(param_1 + 0x28),*(int *)(param_1 + 0x18),*(uint *)(param_1 + 0x1c));
  return;
}



// Library Function - Single Match
//  @_EH4_CallFilterFunc@8
// 
// Library: Visual Studio 2010 Release
// __fastcall _EH4_CallFilterFunc,8

void __fastcall _EH4_CallFilterFunc(undefined *param_1)

{
  (*(code *)param_1)();
  return;
}



// Library Function - Single Match
//  @_EH4_TransferToHandler@8
// 
// Library: Visual Studio 2010 Release
// __fastcall _EH4_TransferToHandler,8

void __fastcall _EH4_TransferToHandler(undefined *UNRECOVERED_JUMPTABLE)

{
  __NLG_Notify(1);
                    // WARNING: Could not recover jumptable at 0x00414ca0. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



// Library Function - Single Match
//  @_EH4_GlobalUnwind2@8
// 
// Library: Visual Studio 2010 Release
// __fastcall _EH4_GlobalUnwind2,8

void __fastcall _EH4_GlobalUnwind2(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  RtlUnwind(param_1,(PVOID)0x414cb6,param_2,(PVOID)0x0);
  return;
}



// Library Function - Single Match
//  @_EH4_LocalUnwind@16
// 
// Library: Visual Studio 2010 Release
// __fastcall _EH4_LocalUnwind,16

void __fastcall _EH4_LocalUnwind(int param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  __local_unwind4(param_4,param_1,param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __cdecl FUN_00414cd2(undefined4 param_1)

{
  _DAT_004228fc = param_1;
  return;
}



// Library Function - Single Match
//  __ValidateImageBase
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

BOOL __cdecl __ValidateImageBase(PBYTE pImageBase)

{
  if ((*(short *)pImageBase == 0x5a4d) &&
     (*(int *)(pImageBase + *(int *)(pImageBase + 0x3c)) == 0x4550)) {
    return (uint)((short)*(int *)((int)(pImageBase + *(int *)(pImageBase + 0x3c)) + 0x18) == 0x10b);
  }
  return 0;
}



// Library Function - Single Match
//  __FindPESection
// 
// Library: Visual Studio 2010 Release

PIMAGE_SECTION_HEADER __cdecl __FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  iVar1 = *(int *)(pImageBase + 0x3c);
  uVar3 = 0;
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase + *(ushort *)(pImageBase + iVar1 + 0x14) + 0x18 + iVar1);
  if (*(ushort *)(pImageBase + iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}



// Library Function - Single Match
//  __IsNonwritableInCurrentImage
// 
// Library: Visual Studio 2010 Release

BOOL __cdecl __IsNonwritableInCurrentImage(PBYTE pTarget)

{
  BOOL BVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_00420550 ^ 0x41e398;
  ExceptionList = &local_14;
  local_8 = 0;
  BVar1 = __ValidateImageBase((PBYTE)&IMAGE_DOS_HEADER_00400000);
  if (BVar1 != 0) {
    p_Var2 = __FindPESection((PBYTE)&IMAGE_DOS_HEADER_00400000,(DWORD_PTR)(pTarget + -0x400000));
    if (p_Var2 != (PIMAGE_SECTION_HEADER)0x0) {
      ExceptionList = local_14;
      return ~(p_Var2->Characteristics >> 0x1f) & 1;
    }
  }
  ExceptionList = local_14;
  return 0;
}



// Library Function - Single Match
//  ___crtMessageBoxW
// 
// Library: Visual Studio 2010 Release

int __cdecl ___crtMessageBoxW(LPCWSTR _LpText,LPCWSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  FARPROC pFVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  undefined1 local_28 [4];
  LPCWSTR local_24;
  LPCWSTR local_20;
  PVOID local_1c;
  int local_18;
  undefined1 local_14 [8];
  byte local_c;
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  local_24 = _LpText;
  local_20 = _LpCaption;
  local_1c = (PVOID)FUN_0040ceae();
  local_18 = 0;
  if (DAT_00422900 == (PVOID)0x0) {
    hModule = LoadLibraryW(L"USER32.DLL");
    if ((hModule == (HMODULE)0x0) ||
       (pFVar1 = GetProcAddress(hModule,"MessageBoxW"), pFVar1 == (FARPROC)0x0)) goto LAB_00414f99;
    DAT_00422900 = EncodePointer(pFVar1);
    pFVar1 = GetProcAddress(hModule,"GetActiveWindow");
    DAT_00422904 = EncodePointer(pFVar1);
    pFVar1 = GetProcAddress(hModule,"GetLastActivePopup");
    DAT_00422908 = EncodePointer(pFVar1);
    pFVar1 = GetProcAddress(hModule,"GetUserObjectInformationW");
    DAT_00422910 = EncodePointer(pFVar1);
    if (DAT_00422910 != (PVOID)0x0) {
      pFVar1 = GetProcAddress(hModule,"GetProcessWindowStation");
      DAT_0042290c = EncodePointer(pFVar1);
    }
  }
  if ((DAT_0042290c == local_1c) || (DAT_00422910 == local_1c)) {
LAB_00414f48:
    if ((((DAT_00422904 != local_1c) &&
         (pcVar2 = (code *)DecodePointer(DAT_00422904), pcVar2 != (code *)0x0)) &&
        (local_18 = (*pcVar2)(), local_18 != 0)) &&
       ((DAT_00422908 != local_1c &&
        (pcVar2 = (code *)DecodePointer(DAT_00422908), pcVar2 != (code *)0x0)))) {
      local_18 = (*pcVar2)(local_18);
    }
  }
  else {
    pcVar2 = (code *)DecodePointer(DAT_0042290c);
    pcVar3 = (code *)DecodePointer(DAT_00422910);
    if (((pcVar2 == (code *)0x0) || (pcVar3 == (code *)0x0)) ||
       (((iVar4 = (*pcVar2)(), iVar4 != 0 &&
         (iVar4 = (*pcVar3)(iVar4,1,local_14,0xc,local_28), iVar4 != 0)) && ((local_c & 1) != 0))))
    goto LAB_00414f48;
    _UType = _UType | 0x200000;
  }
  pcVar2 = (code *)DecodePointer(DAT_00422900);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(local_18,local_24,local_20,_UType);
  }
LAB_00414f99:
  iVar4 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar4;
}



// Library Function - Single Match
//  _wcscat_s
// 
// Library: Visual Studio 2010 Release

errno_t __cdecl _wcscat_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src)

{
  wchar_t wVar1;
  int *piVar2;
  wchar_t *pwVar3;
  int iVar4;
  errno_t eStack_10;
  
  if ((_Dst != (wchar_t *)0x0) && (_SizeInWords != 0)) {
    pwVar3 = _Dst;
    if (_Src != (wchar_t *)0x0) {
      do {
        if (*pwVar3 == L'\0') break;
        pwVar3 = pwVar3 + 1;
        _SizeInWords = _SizeInWords - 1;
      } while (_SizeInWords != 0);
      if (_SizeInWords != 0) {
        iVar4 = (int)pwVar3 - (int)_Src;
        do {
          wVar1 = *_Src;
          *(wchar_t *)(iVar4 + (int)_Src) = wVar1;
          _Src = _Src + 1;
          if (wVar1 == L'\0') break;
          _SizeInWords = _SizeInWords - 1;
        } while (_SizeInWords != 0);
        if (_SizeInWords != 0) {
          return 0;
        }
        *_Dst = L'\0';
        piVar2 = __errno();
        eStack_10 = 0x22;
        *piVar2 = 0x22;
        goto LAB_00414fc7;
      }
    }
    *_Dst = L'\0';
  }
  piVar2 = __errno();
  eStack_10 = 0x16;
  *piVar2 = 0x16;
LAB_00414fc7:
  FUN_0040c730();
  return eStack_10;
}



// Library Function - Single Match
//  _wcsncpy_s
// 
// Library: Visual Studio 2010 Release

errno_t __cdecl _wcsncpy_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src,rsize_t _MaxCount)

{
  wchar_t wVar1;
  int *piVar2;
  wchar_t *pwVar3;
  int iVar4;
  rsize_t rVar5;
  errno_t eStack_14;
  
  if (_MaxCount == 0) {
    if (_Dst == (wchar_t *)0x0) {
      if (_SizeInWords == 0) {
        return 0;
      }
    }
    else {
LAB_00415043:
      if (_SizeInWords != 0) {
        if (_MaxCount == 0) {
          *_Dst = L'\0';
          return 0;
        }
        if (_Src != (wchar_t *)0x0) {
          rVar5 = _SizeInWords;
          if (_MaxCount == 0xffffffff) {
            iVar4 = (int)_Dst - (int)_Src;
            do {
              wVar1 = *_Src;
              *(wchar_t *)(iVar4 + (int)_Src) = wVar1;
              _Src = _Src + 1;
              if (wVar1 == L'\0') break;
              rVar5 = rVar5 - 1;
            } while (rVar5 != 0);
          }
          else {
            pwVar3 = _Dst;
            do {
              wVar1 = *(wchar_t *)(((int)_Src - (int)_Dst) + (int)pwVar3);
              *pwVar3 = wVar1;
              pwVar3 = pwVar3 + 1;
              if ((wVar1 == L'\0') || (rVar5 = rVar5 - 1, rVar5 == 0)) break;
              _MaxCount = _MaxCount - 1;
            } while (_MaxCount != 0);
            if (_MaxCount == 0) {
              *pwVar3 = L'\0';
            }
          }
          if (rVar5 != 0) {
            return 0;
          }
          if (_MaxCount == 0xffffffff) {
            _Dst[_SizeInWords - 1] = L'\0';
            return 0x50;
          }
          *_Dst = L'\0';
          piVar2 = __errno();
          eStack_14 = 0x22;
          *piVar2 = 0x22;
          goto LAB_00415054;
        }
        *_Dst = L'\0';
      }
    }
  }
  else if (_Dst != (wchar_t *)0x0) goto LAB_00415043;
  piVar2 = __errno();
  eStack_14 = 0x16;
  *piVar2 = 0x16;
LAB_00415054:
  FUN_0040c730();
  return eStack_14;
}



// Library Function - Single Match
//  _wcslen
// 
// Libraries: Visual Studio 2010 Release, Visual Studio 2012 Release, Visual Studio 2015 Release,
// Visual Studio 2019 Release

size_t __cdecl _wcslen(wchar_t *_Str)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  
  pwVar2 = _Str;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  return ((int)pwVar2 - (int)_Str >> 1) - 1;
}



// Library Function - Single Match
//  _wcscpy_s
// 
// Library: Visual Studio 2010 Release

errno_t __cdecl _wcscpy_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src)

{
  wchar_t wVar1;
  int *piVar2;
  int iVar3;
  errno_t eStack_10;
  
  if ((_Dst != (wchar_t *)0x0) && (_SizeInWords != 0)) {
    if (_Src != (wchar_t *)0x0) {
      iVar3 = (int)_Dst - (int)_Src;
      do {
        wVar1 = *_Src;
        *(wchar_t *)(iVar3 + (int)_Src) = wVar1;
        _Src = _Src + 1;
        if (wVar1 == L'\0') break;
        _SizeInWords = _SizeInWords - 1;
      } while (_SizeInWords != 0);
      if (_SizeInWords != 0) {
        return 0;
      }
      *_Dst = L'\0';
      piVar2 = __errno();
      eStack_10 = 0x22;
      *piVar2 = 0x22;
      goto LAB_00415124;
    }
    *_Dst = L'\0';
  }
  piVar2 = __errno();
  eStack_10 = 0x16;
  *piVar2 = 0x16;
LAB_00415124:
  FUN_0040c730();
  return eStack_10;
}



// Library Function - Single Match
//  __set_error_mode
// 
// Library: Visual Studio 2010 Release

int __cdecl __set_error_mode(int _Mode)

{
  int iVar1;
  int *piVar2;
  
  if (-1 < _Mode) {
    if (_Mode < 3) {
      iVar1 = DAT_00421b64;
      DAT_00421b64 = _Mode;
      return iVar1;
    }
    if (_Mode == 3) {
      return DAT_00421b64;
    }
  }
  piVar2 = __errno();
  *piVar2 = 0x16;
  FUN_0040c730();
  return -1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl __crtGetLocaleInfoA_stat(struct localeinfo_struct *,unsigned long,unsigned long,char
// *,int)
// 
// Library: Visual Studio 2010 Release

int __cdecl
__crtGetLocaleInfoA_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,char *param_4,int param_5)

{
  uint _Size;
  UINT CodePage;
  uint uVar1;
  uint cchData;
  LPWSTR lpLCData;
  int iVar2;
  
  uVar1 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  CodePage = param_1->locinfo->lc_codepage;
  cchData = GetLocaleInfoW(param_2,param_3,(LPWSTR)0x0,0);
  if (cchData != 0) {
    if (((int)cchData < 1) || (0xffffffe0 / cchData < 2)) {
      lpLCData = (LPWSTR)0x0;
    }
    else {
      _Size = cchData * 2 + 8;
      if (_Size < 0x401) {
        if (&stack0x00000000 == (undefined1 *)0x1c) goto LAB_0041526f;
        lpLCData = (LPWSTR)&stack0xffffffec;
      }
      else {
        lpLCData = (LPWSTR)_malloc(_Size);
        if (lpLCData != (LPWSTR)0x0) {
          lpLCData[0] = L'\xdddd';
          lpLCData[1] = L'\0';
          lpLCData = lpLCData + 4;
        }
      }
    }
    if (lpLCData != (LPWSTR)0x0) {
      iVar2 = GetLocaleInfoW(param_2,param_3,lpLCData,cchData);
      if (iVar2 != 0) {
        if (param_5 == 0) {
          param_5 = 0;
          param_4 = (LPSTR)0x0;
        }
        WideCharToMultiByte(CodePage,0,lpLCData,-1,param_4,param_5,(LPCSTR)0x0,(LPBOOL)0x0);
      }
      __freea(lpLCData);
    }
  }
LAB_0041526f:
  iVar2 = __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return iVar2;
}



// Library Function - Single Match
//  ___crtGetLocaleInfoA
// 
// Library: Visual Studio 2010 Release

int __cdecl
___crtGetLocaleInfoA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,LCTYPE _LCType,LPSTR _LpLCData,int _CchData)

{
  int iVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Plocinfo);
  iVar1 = __crtGetLocaleInfoA_stat(&local_14,(ulong)_LocaleName,_LCType,_LpLCData,_CchData);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// Library Function - Single Match
//  __global_unwind2
// 
// Library: Visual Studio

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x4152d8,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



// Library Function - Single Match
//  __local_unwind2
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

void __cdecl __local_unwind2(int param_1,uint param_2)

{
  uint uVar1;
  void *local_20;
  undefined1 *puStack_1c;
  undefined4 local_18;
  int iStack_14;
  
  iStack_14 = param_1;
  puStack_1c = &LAB_004152e0;
  local_20 = ExceptionList;
  ExceptionList = &local_20;
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0xc);
    if ((uVar1 == 0xffffffff) || ((param_2 != 0xffffffff && (uVar1 <= param_2)))) break;
    local_18 = *(undefined4 *)(*(int *)(param_1 + 8) + uVar1 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_18;
    if (*(int *)(*(int *)(param_1 + 8) + 4 + uVar1 * 0xc) == 0) {
      __NLG_Notify(0x101);
      FUN_004153f4();
    }
  }
  ExceptionList = local_20;
  return;
}



// Library Function - Single Match
//  __NLG_Notify1
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

undefined4 __fastcall __NLG_Notify1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_004211f8 = param_1;
  DAT_004211f4 = in_EAX;
  DAT_004211fc = unaff_EBP;
  return in_EAX;
}



// Library Function - Single Match
//  __NLG_Notify
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

void __NLG_Notify(ulong param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_004211f8 = param_1;
  DAT_004211f4 = in_EAX;
  DAT_004211fc = unaff_EBP;
  return;
}



void FUN_004153f4(void)

{
  code *in_EAX;
  
  (*in_EAX)();
  return;
}



// Library Function - Single Match
//  __read_nolock
// 
// Library: Visual Studio 2010 Release

int __cdecl __read_nolock(int _FileHandle,void *_DstBuf,uint _MaxCharCount)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  ulong *puVar4;
  int *piVar5;
  uint uVar6;
  byte *pbVar7;
  BOOL BVar8;
  DWORD DVar9;
  ulong uVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int unaff_EDI;
  bool bVar14;
  longlong lVar15;
  undefined2 uVar16;
  uint local_1c;
  int local_18;
  byte *local_14;
  byte *local_10;
  undefined2 local_c;
  char local_6;
  char local_5;
  
  uVar1 = _MaxCharCount;
  local_18 = -2;
  if (_FileHandle == -2) {
    puVar4 = ___doserrno();
    *puVar4 = 0;
    piVar5 = __errno();
    *piVar5 = 9;
    return -1;
  }
  if ((_FileHandle < 0) || (DAT_0042293c <= (uint)_FileHandle)) {
    puVar4 = ___doserrno();
    *puVar4 = 0;
    piVar5 = __errno();
    *piVar5 = 9;
    FUN_0040c730();
    return -1;
  }
  piVar5 = &DAT_00422940 + (_FileHandle >> 5);
  iVar13 = (_FileHandle & 0x1fU) * 0x40;
  bVar2 = *(byte *)(*piVar5 + 4 + iVar13);
  if ((bVar2 & 1) == 0) {
    puVar4 = ___doserrno();
    *puVar4 = 0;
    piVar5 = __errno();
    *piVar5 = 9;
    goto LAB_004154f6;
  }
  if (_MaxCharCount < 0x80000000) {
    local_10 = (byte *)0x0;
    if ((_MaxCharCount == 0) || ((bVar2 & 2) != 0)) {
      return 0;
    }
    if (_DstBuf != (void *)0x0) {
      local_6 = (char)(*(char *)(*piVar5 + 0x24 + iVar13) * '\x02') >> 1;
      if (local_6 == '\x01') {
        if ((~_MaxCharCount & 1) == 0) goto LAB_004154e4;
        uVar6 = _MaxCharCount >> 1;
        _MaxCharCount = 4;
        if (3 < uVar6) {
          _MaxCharCount = uVar6;
        }
        pbVar11 = (byte *)__malloc_crt(_MaxCharCount);
        local_14 = pbVar11;
        if (pbVar11 == (byte *)0x0) {
          piVar5 = __errno();
          *piVar5 = 0xc;
          puVar4 = ___doserrno();
          *puVar4 = 8;
          return -1;
        }
        lVar15 = __lseeki64_nolock(_FileHandle,0x100000000,unaff_EDI);
        iVar12 = *piVar5;
        *(int *)(iVar13 + 0x28 + iVar12) = (int)lVar15;
        *(int *)(iVar13 + 0x2c + iVar12) = (int)((ulonglong)lVar15 >> 0x20);
      }
      else {
        if (local_6 == '\x02') {
          if ((~_MaxCharCount & 1) == 0) goto LAB_004154e4;
          _MaxCharCount = _MaxCharCount & 0xfffffffe;
        }
        local_14 = (byte *)_DstBuf;
        pbVar11 = (byte *)_DstBuf;
      }
      pbVar7 = pbVar11;
      uVar6 = _MaxCharCount;
      if ((((*(byte *)(*piVar5 + iVar13 + 4) & 0x48) != 0) &&
          (bVar2 = *(byte *)(*piVar5 + iVar13 + 5), bVar2 != 10)) && (_MaxCharCount != 0)) {
        uVar6 = _MaxCharCount - 1;
        *pbVar11 = bVar2;
        pbVar7 = pbVar11 + 1;
        local_10 = (byte *)0x1;
        *(undefined1 *)(iVar13 + 5 + *piVar5) = 10;
        if (((local_6 != '\0') && (bVar2 = *(byte *)(iVar13 + 0x25 + *piVar5), bVar2 != 10)) &&
           (uVar6 != 0)) {
          *pbVar7 = bVar2;
          pbVar7 = pbVar11 + 2;
          uVar6 = _MaxCharCount - 2;
          local_10 = (byte *)0x2;
          *(undefined1 *)(iVar13 + 0x25 + *piVar5) = 10;
          if (((local_6 == '\x01') && (bVar2 = *(byte *)(iVar13 + 0x26 + *piVar5), bVar2 != 10)) &&
             (uVar6 != 0)) {
            *pbVar7 = bVar2;
            pbVar7 = pbVar11 + 3;
            local_10 = (byte *)0x3;
            *(undefined1 *)(iVar13 + 0x26 + *piVar5) = 10;
            uVar6 = _MaxCharCount - 3;
          }
        }
      }
      _MaxCharCount = uVar6;
      BVar8 = ReadFile(*(HANDLE *)(iVar13 + *piVar5),pbVar7,_MaxCharCount,&local_1c,
                       (LPOVERLAPPED)0x0);
      if (((BVar8 == 0) || ((int)local_1c < 0)) || (_MaxCharCount < local_1c)) {
        uVar10 = GetLastError();
        if (uVar10 != 5) {
          if (uVar10 == 0x6d) {
            local_18 = 0;
            goto LAB_00415803;
          }
          goto LAB_004157f8;
        }
        piVar5 = __errno();
        *piVar5 = 9;
        puVar4 = ___doserrno();
        *puVar4 = 5;
      }
      else {
        local_10 = (byte *)((int)local_10 + local_1c);
        pbVar7 = (byte *)(iVar13 + 4 + *piVar5);
        if ((*pbVar7 & 0x80) == 0) goto LAB_00415803;
        if (local_6 == '\x02') {
          if ((local_1c == 0) || (*(short *)pbVar11 != 10)) {
            *pbVar7 = *pbVar7 & 0xfb;
          }
          else {
            *pbVar7 = *pbVar7 | 4;
          }
          local_10 = local_14 + (int)local_10;
          _MaxCharCount = (uint)local_14;
          pbVar11 = local_14;
          if (local_14 < local_10) {
            do {
              sVar3 = *(short *)_MaxCharCount;
              if (sVar3 == 0x1a) {
                pbVar7 = (byte *)(iVar13 + 4 + *piVar5);
                if ((*pbVar7 & 0x40) == 0) {
                  *pbVar7 = *pbVar7 | 2;
                }
                else {
                  *(undefined2 *)pbVar11 = *(undefined2 *)_MaxCharCount;
                  pbVar11 = pbVar11 + 2;
                }
                break;
              }
              if (sVar3 == 0xd) {
                if (_MaxCharCount < local_10 + -2) {
                  if (*(short *)(_MaxCharCount + 2) == 10) {
                    uVar1 = _MaxCharCount + 4;
                    goto LAB_004158a3;
                  }
LAB_00415936:
                  _MaxCharCount = _MaxCharCount + 2;
                  uVar16 = 0xd;
LAB_00415938:
                  *(undefined2 *)pbVar11 = uVar16;
                }
                else {
                  uVar1 = _MaxCharCount + 2;
                  BVar8 = ReadFile(*(HANDLE *)(iVar13 + *piVar5),&local_c,2,&local_1c,
                                   (LPOVERLAPPED)0x0);
                  if (((BVar8 == 0) && (DVar9 = GetLastError(), DVar9 != 0)) || (local_1c == 0))
                  goto LAB_00415936;
                  if ((*(byte *)(iVar13 + 4 + *piVar5) & 0x48) == 0) {
                    if ((pbVar11 == local_14) && (local_c == 10)) goto LAB_004158a3;
                    __lseeki64_nolock(_FileHandle,0x1ffffffff,unaff_EDI);
                    if (local_c == 10) goto LAB_0041593f;
                    goto LAB_00415936;
                  }
                  if (local_c == 10) {
LAB_004158a3:
                    _MaxCharCount = uVar1;
                    uVar16 = 10;
                    goto LAB_00415938;
                  }
                  pbVar11[0] = 0xd;
                  pbVar11[1] = 0;
                  *(undefined1 *)(iVar13 + 5 + *piVar5) = (undefined1)local_c;
                  *(undefined1 *)(iVar13 + 0x25 + *piVar5) = local_c._1_1_;
                  *(undefined1 *)(iVar13 + 0x26 + *piVar5) = 10;
                  _MaxCharCount = uVar1;
                }
                pbVar11 = pbVar11 + 2;
                uVar1 = _MaxCharCount;
              }
              else {
                *(short *)pbVar11 = sVar3;
                pbVar11 = pbVar11 + 2;
                uVar1 = _MaxCharCount + 2;
              }
LAB_0041593f:
              _MaxCharCount = uVar1;
            } while (_MaxCharCount < local_10);
          }
          local_10 = (byte *)((int)pbVar11 - (int)local_14);
          goto LAB_00415803;
        }
        if ((local_1c == 0) || (*pbVar11 != 10)) {
          *pbVar7 = *pbVar7 & 0xfb;
        }
        else {
          *pbVar7 = *pbVar7 | 4;
        }
        local_10 = local_14 + (int)local_10;
        _MaxCharCount = (uint)local_14;
        pbVar11 = local_14;
        if (local_14 < local_10) {
          do {
            bVar2 = *(byte *)_MaxCharCount;
            if (bVar2 == 0x1a) {
              pbVar7 = (byte *)(iVar13 + 4 + *piVar5);
              if ((*pbVar7 & 0x40) == 0) {
                *pbVar7 = *pbVar7 | 2;
              }
              else {
                *pbVar11 = *(byte *)_MaxCharCount;
                pbVar11 = pbVar11 + 1;
              }
              break;
            }
            if (bVar2 == 0xd) {
              if (_MaxCharCount < local_10 + -1) {
                if (*(char *)(_MaxCharCount + 1) == '\n') {
                  uVar6 = _MaxCharCount + 2;
                  goto LAB_00415683;
                }
LAB_004156fa:
                _MaxCharCount = _MaxCharCount + 1;
                *pbVar11 = 0xd;
              }
              else {
                uVar6 = _MaxCharCount + 1;
                BVar8 = ReadFile(*(HANDLE *)(iVar13 + *piVar5),&local_5,1,&local_1c,
                                 (LPOVERLAPPED)0x0);
                if (((BVar8 == 0) && (DVar9 = GetLastError(), DVar9 != 0)) || (local_1c == 0))
                goto LAB_004156fa;
                if ((*(byte *)(iVar13 + 4 + *piVar5) & 0x48) == 0) {
                  if ((pbVar11 == local_14) && (local_5 == '\n')) goto LAB_00415683;
                  __lseeki64_nolock(_FileHandle,0x1ffffffff,unaff_EDI);
                  if (local_5 == '\n') goto LAB_004156fe;
                  goto LAB_004156fa;
                }
                if (local_5 == '\n') {
LAB_00415683:
                  _MaxCharCount = uVar6;
                  *pbVar11 = 10;
                }
                else {
                  *pbVar11 = 0xd;
                  *(char *)(iVar13 + 5 + *piVar5) = local_5;
                  _MaxCharCount = uVar6;
                }
              }
              pbVar11 = pbVar11 + 1;
              uVar6 = _MaxCharCount;
            }
            else {
              *pbVar11 = bVar2;
              pbVar11 = pbVar11 + 1;
              uVar6 = _MaxCharCount + 1;
            }
LAB_004156fe:
            _MaxCharCount = uVar6;
          } while (_MaxCharCount < local_10);
        }
        local_10 = (byte *)((int)pbVar11 - (int)local_14);
        if ((local_6 != '\x01') || (local_10 == (byte *)0x0)) goto LAB_00415803;
        bVar2 = pbVar11[-1];
        if ((char)bVar2 < '\0') {
          iVar12 = 1;
          pbVar11 = pbVar11 + -1;
          while ((((&DAT_00421200)[bVar2] == '\0' && (iVar12 < 5)) && (local_14 <= pbVar11))) {
            pbVar11 = pbVar11 + -1;
            bVar2 = *pbVar11;
            iVar12 = iVar12 + 1;
          }
          if ((char)(&DAT_00421200)[*pbVar11] == 0) {
            piVar5 = __errno();
            *piVar5 = 0x2a;
            goto LAB_004157ff;
          }
          if ((char)(&DAT_00421200)[*pbVar11] + 1 == iVar12) {
            pbVar11 = pbVar11 + iVar12;
          }
          else if ((*(byte *)(*piVar5 + 4 + iVar13) & 0x48) == 0) {
            __lseeki64_nolock(_FileHandle,CONCAT44(1,-iVar12 >> 0x1f),unaff_EDI);
          }
          else {
            pbVar7 = pbVar11 + 1;
            *(byte *)(*piVar5 + 5 + iVar13) = *pbVar11;
            if (1 < iVar12) {
              *(byte *)(iVar13 + 0x25 + *piVar5) = *pbVar7;
              pbVar7 = pbVar11 + 2;
            }
            if (iVar12 == 3) {
              *(byte *)(iVar13 + 0x26 + *piVar5) = *pbVar7;
              pbVar7 = pbVar7 + 1;
            }
            pbVar11 = pbVar7 + -iVar12;
          }
        }
        iVar12 = (int)pbVar11 - (int)local_14;
        local_10 = (byte *)MultiByteToWideChar(0xfde9,0,(LPCSTR)local_14,iVar12,(LPWSTR)_DstBuf,
                                               uVar1 >> 1);
        if (local_10 != (byte *)0x0) {
          bVar14 = local_10 != (byte *)iVar12;
          local_10 = (byte *)((int)local_10 * 2);
          *(uint *)(iVar13 + 0x30 + *piVar5) = (uint)bVar14;
          goto LAB_00415803;
        }
        uVar10 = GetLastError();
LAB_004157f8:
        __dosmaperr(uVar10);
      }
LAB_004157ff:
      local_18 = -1;
LAB_00415803:
      if (local_14 != (byte *)_DstBuf) {
        _free(local_14);
      }
      if (local_18 == -2) {
        return (int)local_10;
      }
      return local_18;
    }
  }
LAB_004154e4:
  puVar4 = ___doserrno();
  *puVar4 = 0;
  piVar5 = __errno();
  *piVar5 = 0x16;
LAB_004154f6:
  FUN_0040c730();
  return -1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __read
// 
// Library: Visual Studio 2010 Release

int __cdecl __read(int _FileHandle,void *_DstBuf,uint _MaxCharCount)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  int local_20;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    return -1;
  }
  if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_0042293c)) {
    iVar3 = (_FileHandle & 0x1fU) * 0x40;
    if ((*(byte *)((&DAT_00422940)[_FileHandle >> 5] + 4 + iVar3) & 1) != 0) {
      if (_MaxCharCount < 0x80000000) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)((&DAT_00422940)[_FileHandle >> 5] + 4 + iVar3) & 1) == 0) {
          piVar2 = __errno();
          *piVar2 = 9;
          puVar1 = ___doserrno();
          *puVar1 = 0;
          local_20 = -1;
        }
        else {
          local_20 = __read_nolock(_FileHandle,_DstBuf,_MaxCharCount);
        }
        FUN_00415a9c();
        return local_20;
      }
      puVar1 = ___doserrno();
      *puVar1 = 0;
      piVar2 = __errno();
      *piVar2 = 0x16;
      goto LAB_004159fc;
    }
  }
  puVar1 = ___doserrno();
  *puVar1 = 0;
  piVar2 = __errno();
  *piVar2 = 9;
LAB_004159fc:
  FUN_0040c730();
  return -1;
}



void FUN_00415a9c(void)

{
  int unaff_EBX;
  
  __unlock_fhandle(unaff_EBX);
  return;
}



// Library Function - Single Match
//  __putwch_nolock
// 
// Library: Visual Studio 2010 Release

wint_t __cdecl __putwch_nolock(wchar_t _WCh)

{
  BOOL BVar1;
  DWORD local_8;
  
  if (DAT_00421300 == (HANDLE)0xfffffffe) {
    ___initconout();
  }
  if (DAT_00421300 != (HANDLE)0xffffffff) {
    BVar1 = WriteConsoleW(DAT_00421300,&_WCh,1,&local_8,(LPVOID)0x0);
    if (BVar1 != 0) {
      return _WCh;
    }
  }
  return 0xffff;
}



// WARNING: This is an inlined function
// Library Function - Single Match
//  __chkstk
// 
// Library: Visual Studio 2010 Release

void __alloca_probe(void)

{
  undefined1 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 unaff_retaddr;
  undefined1 auStack_4 [4];
  
  puVar2 = (undefined4 *)((int)&stack0x00000000 - (int)in_EAX & ~-(uint)(&stack0x00000000 < in_EAX))
  ;
  for (puVar1 = (undefined4 *)((uint)auStack_4 & 0xfffff000); puVar2 < puVar1;
      puVar1 = puVar1 + -0x400) {
  }
  *puVar2 = unaff_retaddr;
  return;
}



// Library Function - Single Match
//  __free_osfhnd
// 
// Library: Visual Studio 2010 Release

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  int iVar4;
  DWORD nStdHandle;
  
  if ((-1 < param_1) && ((uint)param_1 < DAT_0042293c)) {
    iVar1 = (&DAT_00422940)[param_1 >> 5];
    iVar4 = (param_1 & 0x1fU) * 0x40;
    if (((*(byte *)(iVar1 + 4 + iVar4) & 1) != 0) && (*(int *)(iVar1 + iVar4) != -1)) {
      if (DAT_004203d8 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00415b7d;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00415b7d:
      *(undefined4 *)(iVar4 + (&DAT_00422940)[param_1 >> 5]) = 0xffffffff;
      return 0;
    }
  }
  piVar2 = __errno();
  *piVar2 = 9;
  puVar3 = ___doserrno();
  *puVar3 = 0;
  return -1;
}



// Library Function - Single Match
//  __get_osfhandle
// 
// Library: Visual Studio 2010 Release

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_0042293c)) {
      iVar3 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)(iVar3 + 4 + (&DAT_00422940)[_FileHandle >> 5]) & 1) != 0) {
        return *(intptr_t *)(iVar3 + (&DAT_00422940)[_FileHandle >> 5]);
      }
    }
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    FUN_0040c730();
  }
  return -1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___lock_fhandle
// 
// Library: Visual Studio 2010 Release

int __cdecl ___lock_fhandle(int _Filehandle)

{
  BOOL BVar1;
  int iVar2;
  uint local_20;
  
  iVar2 = (_Filehandle & 0x1fU) * 0x40 + (&DAT_00422940)[_Filehandle >> 5];
  local_20 = 1;
  if (*(int *)(iVar2 + 8) == 0) {
    __lock(10);
    if (*(int *)(iVar2 + 8) == 0) {
      BVar1 = InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(iVar2 + 0xc),4000);
      local_20 = (uint)(BVar1 != 0);
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    }
    FUN_00415ca0();
  }
  if (local_20 != 0) {
    EnterCriticalSection
              ((LPCRITICAL_SECTION)
               ((&DAT_00422940)[_Filehandle >> 5] + 0xc + (_Filehandle & 0x1fU) * 0x40));
  }
  return local_20;
}



void FUN_00415ca0(void)

{
  FUN_0040f129(10);
  return;
}



// Library Function - Single Match
//  __unlock_fhandle
// 
// Library: Visual Studio 2010 Release

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_00422940)[_Filehandle >> 5] + 0xc + (_Filehandle & 0x1fU) * 0x40));
  return;
}



// Library Function - Single Match
//  ___ascii_stricmp
// 
// Library: Visual Studio 2010 Release

int __cdecl ___ascii_stricmp(char *_Str1,char *_Str2)

{
  uint uVar1;
  uint uVar2;
  
  do {
    uVar1 = (uint)(byte)*_Str1;
    _Str1 = (char *)((byte *)_Str1 + 1);
    if (uVar1 - 0x41 < 0x1a) {
      uVar1 = uVar1 + 0x20;
    }
    uVar2 = (uint)(byte)*_Str2;
    _Str2 = (char *)((byte *)_Str2 + 1);
    if (uVar2 - 0x41 < 0x1a) {
      uVar2 = uVar2 + 0x20;
    }
  } while ((uVar1 != 0) && (uVar1 == uVar2));
  return uVar1 - uVar2;
}



// Library Function - Single Match
//  __stricmp_l
// 
// Library: Visual Studio 2010 Release

int __cdecl __stricmp_l(char *_Str1,char *_Str2,_locale_t _Locale)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if (_Str1 == (char *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar2 = 0x7fffffff;
  }
  else if (_Str2 == (char *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar2 = 0x7fffffff;
  }
  else {
    if ((local_14.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
      iVar2 = ___ascii_stricmp(_Str1,_Str2);
    }
    else {
      iVar4 = (int)_Str1 - (int)_Str2;
      do {
        iVar2 = __tolower_l((uint)((byte *)_Str2)[iVar4],&local_14);
        iVar3 = __tolower_l((uint)(byte)*_Str2,&local_14);
        _Str2 = (char *)((byte *)_Str2 + 1);
        if (iVar2 == 0) break;
      } while (iVar2 == iVar3);
      iVar2 = iVar2 - iVar3;
    }
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return iVar2;
}



// Library Function - Single Match
//  __stricmp
// 
// Library: Visual Studio 2010 Release

int __cdecl __stricmp(char *_Str1,char *_Str2)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_00421b6c != 0) {
    iVar2 = __stricmp_l(_Str1,_Str2,(_locale_t)0x0);
    return iVar2;
  }
  if ((_Str1 != (char *)0x0) && (_Str2 != (char *)0x0)) {
    iVar2 = ___ascii_stricmp(_Str1,_Str2);
    return iVar2;
  }
  piVar1 = __errno();
  *piVar1 = 0x16;
  FUN_0040c730();
  return 0x7fffffff;
}



// Library Function - Single Match
//  _atol
// 
// Library: Visual Studio 2010 Release

long __cdecl _atol(char *_Str)

{
  long lVar1;
  
  lVar1 = _strtol(_Str,(char **)0x0,10);
  return lVar1;
}



// Library Function - Single Match
//  __strnicmp_l
// 
// Library: Visual Studio 2010 Release

int __cdecl __strnicmp_l(char *_Str1,char *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  if (_MaxCount == 0) {
    iVar2 = 0;
  }
  else {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
    if ((_Str1 == (char *)0x0) || (_Str2 == (char *)0x0)) {
      piVar1 = __errno();
      *piVar1 = 0x16;
      FUN_0040c730();
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      iVar2 = 0x7fffffff;
    }
    else if (_MaxCount < 0x80000000) {
      if ((local_14.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
        iVar2 = ___ascii_strnicmp(_Str1,_Str2,_MaxCount);
      }
      else {
        iVar4 = (int)_Str1 - (int)_Str2;
        do {
          iVar2 = __tolower_l((uint)((byte *)_Str2)[iVar4],&local_14);
          iVar3 = __tolower_l((uint)(byte)*_Str2,&local_14);
          _Str2 = (char *)((byte *)_Str2 + 1);
          _MaxCount = _MaxCount - 1;
          if ((_MaxCount == 0) || (iVar2 == 0)) break;
        } while (iVar2 == iVar3);
        iVar2 = iVar2 - iVar3;
      }
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
    }
    else {
      piVar1 = __errno();
      *piVar1 = 0x16;
      FUN_0040c730();
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      iVar2 = 0x7fffffff;
    }
  }
  return iVar2;
}



// Library Function - Single Match
//  __strnicmp
// 
// Library: Visual Studio 2010 Release

int __cdecl __strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_00421b6c != 0) {
    iVar2 = __strnicmp_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
    return iVar2;
  }
  if (((_Str1 != (char *)0x0) && (_Str2 != (char *)0x0)) && (_MaxCount < 0x80000000)) {
    iVar2 = ___ascii_strnicmp(_Str1,_Str2,_MaxCount);
    return iVar2;
  }
  piVar1 = __errno();
  *piVar1 = 0x16;
  FUN_0040c730();
  return 0x7fffffff;
}



// Library Function - Single Match
//  unsigned long __cdecl strtoxl(struct localeinfo_struct *,char const *,char const * *,int,int)
// 
// Library: Visual Studio 2010 Release

ulong __cdecl
strtoxl(localeinfo_struct *param_1,char *param_2,char **param_3,int param_4,int param_5)

{
  ushort uVar1;
  byte *pbVar2;
  int *piVar3;
  uint uVar4;
  pthreadlocinfo ptVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  byte *pbVar9;
  localeinfo_struct local_20;
  int local_18;
  char local_14;
  uint local_c;
  uint local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_20,param_1);
  if (param_3 != (char **)0x0) {
    *param_3 = param_2;
  }
  if ((param_2 == (char *)0x0) || ((param_4 != 0 && ((param_4 < 2 || (0x24 < param_4)))))) {
    piVar3 = __errno();
    *piVar3 = 0x16;
    FUN_0040c730();
    if (local_14 != '\0') {
      *(uint *)(local_18 + 0x70) = *(uint *)(local_18 + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  local_8 = 0;
  bVar8 = *param_2;
  ptVar5 = local_20.locinfo;
  pbVar2 = (byte *)param_2;
  while( true ) {
    pbVar9 = pbVar2 + 1;
    if ((int)ptVar5->locale_name[3] < 2) {
      uVar4 = *(ushort *)(ptVar5[1].lc_category[0].locale + (uint)bVar8 * 2) & 8;
    }
    else {
      uVar4 = __isctype_l((uint)bVar8,8,&local_20);
      ptVar5 = local_20.locinfo;
    }
    if (uVar4 == 0) break;
    bVar8 = *pbVar9;
    pbVar2 = pbVar9;
  }
  if (bVar8 == 0x2d) {
    param_5 = param_5 | 2;
LAB_00416015:
    bVar8 = *pbVar9;
    pbVar9 = pbVar2 + 2;
  }
  else if (bVar8 == 0x2b) goto LAB_00416015;
  if (((param_4 < 0) || (param_4 == 1)) || (0x24 < param_4)) {
    if (param_3 != (char **)0x0) {
      *param_3 = param_2;
    }
    if (local_14 != '\0') {
      *(uint *)(local_18 + 0x70) = *(uint *)(local_18 + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  if (param_4 == 0) {
    if (bVar8 != 0x30) {
      param_4 = 10;
      goto LAB_0041607d;
    }
    if ((*pbVar9 != 0x78) && (*pbVar9 != 0x58)) {
      param_4 = 8;
      goto LAB_0041607d;
    }
    param_4 = 0x10;
  }
  else if ((param_4 != 0x10) || (bVar8 != 0x30)) goto LAB_0041607d;
  if ((*pbVar9 == 0x78) || (*pbVar9 == 0x58)) {
    bVar8 = pbVar9[1];
    pbVar9 = pbVar9 + 2;
  }
LAB_0041607d:
  uVar4 = (uint)(0xffffffff / (ulonglong)(uint)param_4);
  local_c = (uint)(0xffffffff % (ulonglong)(uint)param_4);
  do {
    uVar1 = *(ushort *)(ptVar5[1].lc_category[0].locale + (uint)bVar8 * 2);
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 0x103) == 0) {
LAB_004160dc:
        pbVar9 = pbVar9 + -1;
        if ((param_5 & 8U) == 0) {
          if (param_3 != (char **)0x0) {
            pbVar9 = (byte *)param_2;
          }
          local_8 = 0;
        }
        else if (((param_5 & 4U) != 0) ||
                (((param_5 & 1U) == 0 &&
                 ((((param_5 & 2U) != 0 && (0x80000000 < local_8)) ||
                  (((param_5 & 2U) == 0 && (0x7fffffff < local_8)))))))) {
          piVar3 = __errno();
          *piVar3 = 0x22;
          if ((param_5 & 1U) == 0) {
            local_8 = ((param_5 & 2U) != 0) + 0x7fffffff;
          }
          else {
            local_8 = 0xffffffff;
          }
        }
        if (param_3 != (char **)0x0) {
          *param_3 = (char *)pbVar9;
        }
        if ((param_5 & 2U) != 0) {
          local_8 = -local_8;
        }
        if (local_14 == '\0') {
          return local_8;
        }
        *(uint *)(local_18 + 0x70) = *(uint *)(local_18 + 0x70) & 0xfffffffd;
        return local_8;
      }
      iVar7 = (int)(char)bVar8;
      if ((byte)(bVar8 + 0x9f) < 0x1a) {
        iVar7 = iVar7 + -0x20;
      }
      uVar6 = iVar7 - 0x37;
    }
    else {
      uVar6 = (int)(char)bVar8 - 0x30;
    }
    if ((uint)param_4 <= uVar6) goto LAB_004160dc;
    if ((local_8 < uVar4) || ((local_8 == uVar4 && (uVar6 <= local_c)))) {
      local_8 = local_8 * param_4 + uVar6;
      param_5 = param_5 | 8;
    }
    else {
      param_5 = param_5 | 0xc;
      if (param_3 == (char **)0x0) goto LAB_004160dc;
    }
    bVar8 = *pbVar9;
    pbVar9 = pbVar9 + 1;
  } while( true );
}



// Library Function - Single Match
//  _strtol
// 
// Library: Visual Studio 2010 Release

long __cdecl _strtol(char *_Str,char **_EndPtr,int _Radix)

{
  ulong uVar1;
  undefined **ppuVar2;
  
  if (DAT_00421b6c == 0) {
    ppuVar2 = &PTR_DAT_00420a5c;
  }
  else {
    ppuVar2 = (undefined **)0x0;
  }
  uVar1 = strtoxl((localeinfo_struct *)ppuVar2,_Str,_EndPtr,_Radix,0);
  return uVar1;
}



// Library Function - Single Match
//  ___initconout
// 
// Library: Visual Studio 2010 Release

void __cdecl ___initconout(void)

{
  DAT_00421300 = CreateFileW(L"CONOUT$",0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  return;
}



void FUN_004161d9(void)

{
  if ((DAT_00421300 != (HANDLE)0xffffffff) && (DAT_00421300 != (HANDLE)0xfffffffe)) {
    CloseHandle(DAT_00421300);
  }
  return;
}



// Library Function - Single Match
//  __tolower_l
// 
// Library: Visual Studio 2010 Release

int __cdecl __tolower_l(int _C,_locale_t _Locale)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  CHAR CVar5;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  byte local_c;
  undefined1 local_b;
  CHAR local_8;
  CHAR local_7;
  undefined1 local_6;
  
  iVar1 = _C;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,_Locale);
  if ((uint)_C < 0x100) {
    if ((int)(local_1c.locinfo)->locale_name[3] < 2) {
      uVar2 = *(ushort *)(local_1c.locinfo[1].lc_category[0].locale + _C * 2) & 1;
    }
    else {
      uVar2 = __isctype_l(_C,1,&local_1c);
    }
    if (uVar2 == 0) {
LAB_00416251:
      if (local_10 == '\0') {
        return iVar1;
      }
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
      return iVar1;
    }
    uVar2 = (uint)*(byte *)((int)local_1c.locinfo[1].lc_category[0].wlocale + _C);
  }
  else {
    CVar5 = (CHAR)_C;
    if (((int)(local_1c.locinfo)->locale_name[3] < 2) ||
       (iVar3 = __isleadbyte_l(_C >> 8 & 0xff,&local_1c), iVar3 == 0)) {
      piVar4 = __errno();
      *piVar4 = 0x2a;
      local_7 = '\0';
      iVar3 = 1;
      local_8 = CVar5;
    }
    else {
      _C._0_1_ = (CHAR)((uint)_C >> 8);
      local_8 = (CHAR)_C;
      local_6 = 0;
      iVar3 = 2;
      local_7 = CVar5;
    }
    iVar3 = ___crtLCMapStringA(&local_1c,(local_1c.locinfo)->lc_category[0].wlocale,0x100,&local_8,
                               iVar3,(LPSTR)&local_c,3,(local_1c.locinfo)->lc_codepage,1);
    if (iVar3 == 0) goto LAB_00416251;
    uVar2 = (uint)local_c;
    if (iVar3 != 1) {
      uVar2 = (uint)CONCAT11(local_c,local_b);
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return uVar2;
}



// Library Function - Single Match
//  _tolower
// 
// Library: Visual Studio 2010 Release

int __cdecl _tolower(int _C)

{
  if (DAT_00421b6c == 0) {
    if (_C - 0x41U < 0x1a) {
      return _C + 0x20;
    }
  }
  else {
    _C = __tolower_l(_C,(_locale_t)0x0);
  }
  return _C;
}



// Library Function - Single Match
//  ___ascii_strnicmp
// 
// Library: Visual Studio 2010 Release

int __cdecl ___ascii_strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  bool bVar5;
  
  if (_MaxCount != 0) {
    do {
      bVar2 = *_Str1;
      cVar1 = *_Str2;
      uVar3 = CONCAT11(bVar2,cVar1);
      if (bVar2 == 0) break;
      uVar3 = CONCAT11(bVar2,cVar1);
      uVar4 = (uint)uVar3;
      if (cVar1 == '\0') break;
      _Str1 = (char *)((byte *)_Str1 + 1);
      _Str2 = _Str2 + 1;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        uVar4 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
      }
      uVar3 = (ushort)uVar4;
      bVar2 = (byte)uVar4;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        uVar3 = (ushort)CONCAT31((int3)(uVar4 >> 8),bVar2 + 0x20);
      }
      bVar2 = (byte)(uVar3 >> 8);
      bVar5 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) goto LAB_00416391;
      _MaxCount = _MaxCount - 1;
    } while (_MaxCount != 0);
    _MaxCount = 0;
    bVar2 = (byte)(uVar3 >> 8);
    bVar5 = bVar2 < (byte)uVar3;
    if (bVar2 != (byte)uVar3) {
LAB_00416391:
      _MaxCount = 0xffffffff;
      if (!bVar5) {
        _MaxCount = 1;
      }
    }
  }
  return _MaxCount;
}



void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    // WARNING: Could not recover jumptable at 0x004163e4. Too many branches
                    // WARNING: Treating indirect jump as call
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



// Library Function - Single Match
//  __cfltcvt_init
// 
// Libraries: Visual Studio 2010 Release, Visual Studio 2012 Release

void __cfltcvt_init(void)

{
  PTR_LAB_004211c0 = __cfltcvt;
  PTR_LAB_004211c4 = __cropzeros;
  PTR_LAB_004211c8 = __fassign;
  PTR_LAB_004211cc = __forcdecpt;
  PTR_LAB_004211d0 = __positive;
  PTR_LAB_004211d4 = __cfltcvt;
  PTR_LAB_004211d8 = __cfltcvt_l;
  PTR_LAB_004211dc = __fassign_l;
  PTR_LAB_004211e0 = __cropzeros_l;
  PTR_LAB_004211e4 = __forcdecpt_l;
  return;
}



// Library Function - Single Match
//  __fpmath
// 
// Library: Visual Studio 2010 Release

void __cdecl __fpmath(int param_1)

{
  __cfltcvt_init();
  if (param_1 != 0) {
    __setdefaultprecision();
  }
  return;
}



// Library Function - Single Match
//  __forcdecpt_l
// 
// Library: Visual Studio 2010 Release

void __cdecl __forcdecpt_l(char *_Buf,_locale_t _Locale)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
  iVar3 = _tolower((int)*_Buf);
  bVar4 = iVar3 == 0x65;
  while (!bVar4) {
    _Buf = (char *)((byte *)_Buf + 1);
    iVar3 = _isdigit((uint)(byte)*_Buf);
    bVar4 = iVar3 == 0;
  }
  iVar3 = _tolower((int)*_Buf);
  if (iVar3 == 0x78) {
    _Buf = (char *)((byte *)_Buf + 2);
  }
  bVar2 = *_Buf;
  *_Buf = *(byte *)**(undefined4 **)(local_14[0] + 0xbc);
  do {
    _Buf = (char *)((byte *)_Buf + 1);
    bVar1 = *_Buf;
    *_Buf = bVar2;
    bVar2 = bVar1;
  } while (*_Buf != 0);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return;
}



// Library Function - Single Match
//  __cropzeros_l
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl __cropzeros_l(char *_Buf,_locale_t _Locale)

{
  char *pcVar1;
  char cVar3;
  int local_14 [2];
  int local_c;
  char local_8;
  char *pcVar2;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
  cVar3 = *_Buf;
  if (cVar3 != '\0') {
    do {
      if (cVar3 == *(char *)**(undefined4 **)(local_14[0] + 0xbc)) break;
      _Buf = _Buf + 1;
      cVar3 = *_Buf;
    } while (cVar3 != '\0');
  }
  if (*_Buf != '\0') {
    do {
      _Buf = _Buf + 1;
      cVar3 = *_Buf;
      pcVar1 = _Buf;
      if ((cVar3 == '\0') || (cVar3 == 'e')) break;
    } while (cVar3 != 'E');
    do {
      pcVar2 = pcVar1;
      pcVar1 = pcVar2 + -1;
    } while (*pcVar1 == '0');
    if (*pcVar1 == *(char *)**(undefined4 **)(local_14[0] + 0xbc)) {
      pcVar1 = pcVar2 + -2;
    }
    do {
      cVar3 = *_Buf;
      pcVar1 = pcVar1 + 1;
      _Buf = _Buf + 1;
      *pcVar1 = cVar3;
    } while (cVar3 != '\0');
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return;
}



// Library Function - Single Match
//  __positive
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

int __cdecl __positive(double *arg)

{
  double dVar1;
  
  dVar1 = *arg;
  if (!NAN(dVar1) && 0.0 < dVar1 != (dVar1 == 0.0)) {
    return 1;
  }
  return 0;
}



// Library Function - Single Match
//  __fassign_l
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl __fassign_l(int flag,char *argument,char *number,_locale_t param_4)

{
  _CRT_FLOAT local_c;
  undefined4 local_8;
  
  if (flag == 0) {
    FID_conflict___atoflt_l((_CRT_FLOAT *)&flag,number,param_4);
    *(int *)argument = flag;
  }
  else {
    FID_conflict___atoflt_l(&local_c,number,param_4);
    *(float *)argument = local_c.f;
    *(undefined4 *)(argument + 4) = local_8;
  }
  return;
}



// Library Function - Single Match
//  __fassign
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl __fassign(int flag,char *argument,char *number)

{
  __fassign_l(flag,argument,number,(_locale_t)0x0);
  return;
}



// Library Function - Single Match
//  __shift
// 
// Library: Visual Studio 2010 Release

void __shift(void)

{
  char *in_EAX;
  size_t sVar1;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    sVar1 = _strlen(in_EAX);
    FID_conflict__memcpy(in_EAX + unaff_EDI,in_EAX,sVar1 + 1);
  }
  return;
}



// Library Function - Single Match
//  __forcdecpt
// 
// Library: Visual Studio 2010 Release

void __cdecl __forcdecpt(char *_Buf)

{
  __forcdecpt_l(_Buf,(_locale_t)0x0);
  return;
}



// Library Function - Single Match
//  __cropzeros
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl __cropzeros(char *_Buf)

{
  __cropzeros_l(_Buf,(_locale_t)0x0);
  return;
}



// Library Function - Single Match
//  __cftoe2_l
// 
// Library: Visual Studio 2010 Release

int __cdecl
__cftoe2_l(uint param_1,int param_2,int param_3,int *param_4,char param_5,localeinfo_struct *param_6
          )

{
  undefined1 *in_EAX;
  int *piVar1;
  errno_t eVar2;
  int iVar3;
  undefined1 *puVar4;
  char *_Dst;
  int unaff_EDI;
  int iVar5;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,param_6);
  if ((in_EAX == (undefined1 *)0x0) || (param_1 == 0)) {
    piVar1 = __errno();
    iVar5 = 0x16;
  }
  else {
    iVar5 = param_2;
    if (param_2 < 1) {
      iVar5 = 0;
    }
    if (iVar5 + 9U < param_1) {
      if (param_5 != '\0') {
        __shift();
      }
      puVar4 = in_EAX;
      if (*param_4 == 0x2d) {
        *in_EAX = 0x2d;
        puVar4 = in_EAX + 1;
      }
      if (0 < param_2) {
        *puVar4 = puVar4[1];
        puVar4 = puVar4 + 1;
        *puVar4 = *(undefined1 *)**(undefined4 **)(local_14[0] + 0xbc);
      }
      _Dst = puVar4 + (uint)(param_5 == '\0') + param_2;
      if (param_1 == 0xffffffff) {
        puVar4 = (undefined1 *)0xffffffff;
      }
      else {
        puVar4 = in_EAX + (param_1 - (int)_Dst);
      }
      eVar2 = _strcpy_s(_Dst,(rsize_t)puVar4,"e+000");
      if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      if (param_3 != 0) {
        *_Dst = 'E';
      }
      if (*(char *)param_4[3] != '0') {
        iVar5 = param_4[1] + -1;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
          _Dst[1] = '-';
        }
        if (99 < iVar5) {
          iVar3 = iVar5 / 100;
          iVar5 = iVar5 % 100;
          _Dst[2] = _Dst[2] + (char)iVar3;
        }
        if (9 < iVar5) {
          iVar3 = iVar5 / 10;
          iVar5 = iVar5 % 10;
          _Dst[3] = _Dst[3] + (char)iVar3;
        }
        _Dst[4] = _Dst[4] + (char)iVar5;
      }
      if (((DAT_00422934 & 1) != 0) && (_Dst[2] == '0')) {
        unaff_EDI = 3;
        FID_conflict__memcpy(_Dst + 2,_Dst + 3,3);
      }
      if (local_8 == '\0') {
        return unaff_EDI;
      }
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      return unaff_EDI;
    }
    piVar1 = __errno();
    iVar5 = 0x22;
  }
  *piVar1 = iVar5;
  iVar5 = 0x416642;
  FUN_0040c730();
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar5;
}



// Library Function - Single Match
//  __cftoe_l
// 
// Library: Visual Studio 2010 Release

void __cdecl
__cftoe_l(double *param_1,undefined1 *param_2,uint param_3,int param_4,int param_5,
         localeinfo_struct *param_6)

{
  int *piVar1;
  size_t _SizeInBytes;
  errno_t eVar2;
  _strflt local_30;
  char local_20 [24];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  __fltout2((_CRT_DOUBLE)*param_1,&local_30,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
  }
  else {
    if (param_3 == 0xffffffff) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = (param_3 - (local_30.sign == 0x2d)) - (uint)(0 < param_4);
    }
    eVar2 = __fptostr(param_2 + (uint)(0 < param_4) + (uint)(local_30.sign == 0x2d),_SizeInBytes,
                      param_4 + 1,&local_30);
    if (eVar2 == 0) {
      __cftoe2_l(param_3,param_4,param_5,&local_30.sign,'\0',param_6);
    }
    else {
      *param_2 = 0;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  __cftoe
// 
// Library: Visual Studio 2010 Release

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  errno_t eVar1;
  
  eVar1 = __cftoe_l(_Value,_Buf,_SizeInBytes,_Dec,_Caps,(localeinfo_struct *)0x0);
  return eVar1;
}



// Library Function - Single Match
//  __cftoa_l
// 
// Library: Visual Studio 2010 Release

int __cdecl
__cftoa_l(double *param_1,undefined1 *param_2,uint param_3,size_t param_4,int param_5,
         localeinfo_struct *param_6)

{
  ushort uVar1;
  int *piVar2;
  size_t _SizeInBytes;
  errno_t eVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar8;
  short sVar9;
  int unaff_EBX;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  int iVar15;
  int local_28 [2];
  int local_20;
  char local_1c;
  uint local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_18 = 0x3ff;
  local_8 = 0x30;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_28,param_6);
  if ((int)param_4 < 0) {
    param_4 = 0;
  }
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    piVar2 = __errno();
    iVar15 = 0x16;
LAB_00416899:
    *piVar2 = iVar15;
    iVar15 = 0x4168a1;
    FUN_0040c730();
    if (local_1c != '\0') {
      *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
    }
    return iVar15;
  }
  *param_2 = 0;
  if (param_3 <= param_4 + 0xb) {
    piVar2 = __errno();
    iVar15 = 0x22;
    goto LAB_00416899;
  }
  local_10 = *(uint *)param_1;
  if ((*(uint *)((int)param_1 + 4) >> 0x14 & 0x7ff) == 0x7ff) {
    if (param_3 == 0xffffffff) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = param_3 - 2;
    }
    eVar3 = __cftoe(param_1,param_2 + 2,_SizeInBytes,param_4,0);
    if (eVar3 != 0) {
      *param_2 = 0;
      if (local_1c == '\0') {
        return unaff_EBX;
      }
      *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      return unaff_EBX;
    }
    if (param_2[2] == '-') {
      *param_2 = 0x2d;
      param_2 = param_2 + 1;
    }
    *param_2 = 0x30;
    param_2[1] = ((param_5 == 0) - 1U & 0xe0) + 0x78;
    pcVar4 = _strrchr(param_2 + 2,0x65);
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = ((param_5 == 0) - 1U & 0xe0) + 0x70;
      pcVar4[3] = '\0';
    }
    goto LAB_00416bc0;
  }
  if ((*(uint *)((int)param_1 + 4) & 0x80000000) != 0) {
    *param_2 = 0x2d;
    param_2 = param_2 + 1;
  }
  *param_2 = 0x30;
  param_2[1] = ((param_5 == 0) - 1U & 0xe0) + 0x78;
  sVar9 = (-(ushort)(param_5 != 0) & 0xffe0) + 0x27;
  if (((ulonglong)*param_1 & 0x7ff0000000000000) == 0) {
    param_2[2] = 0x30;
    if (*(int *)param_1 == 0 && ((ulonglong)*param_1 & 0xfffff00000000) == 0) {
      local_18 = 0;
    }
    else {
      local_18 = 0x3fe;
    }
  }
  else {
    param_2[2] = 0x31;
  }
  pcVar11 = param_2 + 3;
  pcVar4 = param_2 + 4;
  if (param_4 == 0) {
    *pcVar11 = '\0';
  }
  else {
    *pcVar11 = *(char *)**(undefined4 **)(local_28[0] + 0xbc);
  }
  if ((((ulonglong)*param_1 & 0xfffff00000000) != 0) || (local_c = 0, *(int *)param_1 != 0)) {
    local_10 = 0;
    local_c = 0xf0000;
    do {
      if ((int)param_4 < 1) break;
      uVar13 = __aullshr((byte)local_8,*(uint *)((int)param_1 + 4) & local_c & 0xfffff);
      uVar1 = (short)uVar13 + 0x30;
      if (0x39 < uVar1) {
        uVar1 = uVar1 + sVar9;
      }
      local_8 = local_8 + -4;
      *pcVar4 = (char)uVar1;
      local_10 = local_10 >> 4 | local_c << 0x1c;
      local_c = local_c >> 4;
      pcVar4 = pcVar4 + 1;
      param_4 = param_4 - 1;
    } while (-1 < (short)local_8);
    if ((-1 < (short)local_8) &&
       (uVar13 = __aullshr((byte)local_8,*(uint *)((int)param_1 + 4) & local_c & 0xfffff),
       pcVar10 = pcVar4, 8 < (ushort)uVar13)) {
      while( true ) {
        pcVar5 = pcVar10 + -1;
        if ((*pcVar5 != 'f') && (*pcVar5 != 'F')) break;
        *pcVar5 = '0';
        pcVar10 = pcVar5;
      }
      if (pcVar5 == pcVar11) {
        pcVar10[-2] = pcVar10[-2] + '\x01';
      }
      else if (*pcVar5 == '9') {
        *pcVar5 = (char)sVar9 + ':';
      }
      else {
        *pcVar5 = *pcVar5 + '\x01';
      }
    }
  }
  if (0 < (int)param_4) {
    _memset(pcVar4,0x30,param_4);
    pcVar4 = pcVar4 + param_4;
  }
  if (*pcVar11 == '\0') {
    pcVar4 = pcVar11;
  }
  *pcVar4 = ((param_5 == 0) - 1U & 0xe0) + 0x70;
  uVar13 = __aullshr(0x34,*(uint *)((int)param_1 + 4));
  uVar6 = (uint)(uVar13 & 0x7ff);
  uVar7 = uVar6 - local_18;
  uVar6 = (uint)(uVar6 < local_18);
  uVar8 = -uVar6;
  if (uVar6 == 0) {
    pcVar4[1] = '+';
  }
  else {
    pcVar4[1] = '-';
    bVar12 = uVar7 != 0;
    uVar7 = -uVar7;
    uVar8 = -(uVar8 + bVar12);
  }
  pcVar10 = pcVar4 + 2;
  *pcVar10 = '0';
  pcVar11 = pcVar10;
  if (((int)uVar8 < 0) || (((int)uVar8 < 1 && (uVar7 < 1000)))) {
LAB_00416b6f:
    if ((-1 < (int)uVar8) && ((0 < (int)uVar8 || (99 < uVar7)))) goto LAB_00416b7a;
  }
  else {
    uVar14 = __alldvrm(uVar7,uVar8,1000,0);
    local_14 = (undefined4)((ulonglong)uVar14 >> 0x20);
    *pcVar10 = (char)uVar14 + '0';
    pcVar11 = pcVar4 + 3;
    uVar8 = 0;
    uVar7 = extraout_ECX;
    if (pcVar11 == pcVar10) goto LAB_00416b6f;
LAB_00416b7a:
    uVar14 = __alldvrm(uVar7,uVar8,100,0);
    local_14 = (undefined4)((ulonglong)uVar14 >> 0x20);
    *pcVar11 = (char)uVar14 + '0';
    pcVar11 = pcVar11 + 1;
    uVar8 = 0;
    uVar7 = extraout_ECX_00;
  }
  if ((pcVar11 != pcVar10) || ((-1 < (int)uVar8 && ((0 < (int)uVar8 || (9 < uVar7)))))) {
    uVar14 = __alldvrm(uVar7,uVar8,10,0);
    *pcVar11 = (char)uVar14 + '0';
    pcVar11 = pcVar11 + 1;
    uVar7 = extraout_ECX_01;
  }
  *pcVar11 = (char)uVar7 + '0';
  pcVar11[1] = '\0';
LAB_00416bc0:
  if (local_1c == '\0') {
    return unaff_EBX;
  }
  *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  return unaff_EBX;
}



// Library Function - Single Match
//  __cftof2_l
// 
// Library: Visual Studio 2010 Release

undefined4 __thiscall
__cftof2_l(void *this,int param_1,size_t param_2,char param_3,localeinfo_struct *param_4)

{
  int iVar1;
  int *in_EAX;
  int *piVar2;
  size_t sVar3;
  undefined4 uVar4;
  char *_Str;
  int local_14 [2];
  int local_c;
  char local_8;
  
  iVar1 = in_EAX[1];
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,param_4);
  if ((this == (void *)0x0) || (param_1 == 0)) {
    piVar2 = __errno();
    uVar4 = 0x16;
    *piVar2 = 0x16;
    FUN_0040c730();
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  else {
    if ((param_3 != '\0') && (iVar1 - 1U == param_2)) {
      *(undefined2 *)((uint)(*in_EAX == 0x2d) + (iVar1 - 1U) + (int)this) = 0x30;
    }
    if (*in_EAX == 0x2d) {
      *(undefined1 *)this = 0x2d;
      this = (void *)((int)this + 1);
    }
    if (in_EAX[1] < 1) {
      _Str = (char *)((int)this + 1);
      sVar3 = _strlen((char *)this);
      FID_conflict__memcpy(_Str,this,sVar3 + 1);
      *(char *)this = '0';
    }
    else {
      _Str = (char *)((int)this + in_EAX[1]);
    }
    if (0 < (int)param_2) {
      sVar3 = _strlen(_Str);
      FID_conflict__memcpy(_Str + 1,_Str,sVar3 + 1);
      *_Str = *(char *)**(undefined4 **)(local_14[0] + 0xbc);
      iVar1 = in_EAX[1];
      if (iVar1 < 0) {
        if ((param_3 != '\0') || (SBORROW4(param_2,-iVar1) == (int)(param_2 + iVar1) < 0)) {
          param_2 = -iVar1;
        }
        __shift();
        _memset(_Str + 1,0x30,param_2);
      }
    }
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    uVar4 = 0;
  }
  return uVar4;
}



// Library Function - Single Match
//  __cftof_l
// 
// Library: Visual Studio 2010 Release

void __cdecl
__cftof_l(double *param_1,undefined1 *param_2,int param_3,size_t param_4,localeinfo_struct *param_5)

{
  int *piVar1;
  size_t _SizeInBytes;
  errno_t eVar2;
  _strflt local_30;
  char local_20 [24];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  __fltout2((_CRT_DOUBLE)*param_1,&local_30,local_20,0x16);
  if (param_2 == (undefined1 *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
  }
  else if (param_3 == 0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c730();
  }
  else {
    _SizeInBytes = 0xffffffff;
    if (param_3 != -1) {
      _SizeInBytes = param_3 - (uint)(local_30.sign == 0x2d);
    }
    eVar2 = __fptostr(param_2 + (local_30.sign == 0x2d),_SizeInBytes,local_30.decpt + param_4,
                      &local_30);
    if (eVar2 == 0) {
      __cftof2_l(param_2,param_3,param_4,'\0',param_5);
    }
    else {
      *param_2 = 0;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  __cftog_l
// 
// Library: Visual Studio 2010 Release

void __cdecl
__cftog_l(double *param_1,undefined1 *param_2,uint param_3,size_t param_4,int param_5,
         localeinfo_struct *param_6)

{
  char *pcVar1;
  int *piVar2;
  errno_t eVar3;
  size_t _SizeInBytes;
  int iVar4;
  char *pcVar5;
  _strflt local_30;
  char local_20 [24];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  __fltout2((_CRT_DOUBLE)*param_1,&local_30,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c730();
  }
  else {
    iVar4 = local_30.decpt + -1;
    if (param_3 == 0xffffffff) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = param_3 - (local_30.sign == 0x2d);
    }
    eVar3 = __fptostr(param_2 + (local_30.sign == 0x2d),_SizeInBytes,param_4,&local_30);
    if (eVar3 == 0) {
      local_30.decpt = local_30.decpt + -1;
      if ((local_30.decpt < -4) || ((int)param_4 <= local_30.decpt)) {
        __cftoe2_l(param_3,param_4,param_5,&local_30.sign,'\x01',param_6);
      }
      else {
        pcVar1 = param_2 + (local_30.sign == 0x2d);
        if (iVar4 < local_30.decpt) {
          do {
            pcVar5 = pcVar1;
            pcVar1 = pcVar5 + 1;
          } while (*pcVar5 != '\0');
          pcVar5[-1] = '\0';
        }
        __cftof2_l(param_2,param_3,param_4,'\x01',param_6);
      }
    }
    else {
      *param_2 = 0;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  __cfltcvt_l
// 
// Library: Visual Studio 2010 Release

errno_t __cdecl
__cfltcvt_l(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps,
           _locale_t plocinfo)

{
  errno_t eVar1;
  errno_t extraout_EAX;
  
  if ((format == 0x65) || (format == 0x45)) {
    eVar1 = __cftoe_l(arg,buffer,sizeInBytes,precision,caps,plocinfo);
  }
  else {
    if (format == 0x66) {
      eVar1 = __cftof_l(arg,buffer,sizeInBytes,precision,plocinfo);
      return eVar1;
    }
    if ((format == 0x61) || (format == 0x41)) {
      __cftoa_l(arg,buffer,sizeInBytes,precision,caps,plocinfo);
      eVar1 = extraout_EAX;
    }
    else {
      eVar1 = __cftog_l(arg,buffer,sizeInBytes,precision,caps,plocinfo);
    }
  }
  return eVar1;
}



// Library Function - Single Match
//  __cfltcvt
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release,
// Visual Studio 2012 Release

errno_t __cdecl
__cfltcvt(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps)

{
  errno_t eVar1;
  
  eVar1 = __cfltcvt_l(arg,buffer,sizeInBytes,format,precision,caps,(_locale_t)0x0);
  return eVar1;
}



// Library Function - Single Match
//  __setdefaultprecision
// 
// Library: Visual Studio 2010 Release

void __setdefaultprecision(void)

{
  errno_t eVar1;
  
  eVar1 = __controlfp_s((uint *)0x0,0x10000,0x30000);
  if (eVar1 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return;
}



// Library Function - Single Match
//  _strrchr
// 
// Library: Visual Studio 2010 Release

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}



// Library Function - Multiple Matches With Different Base Names
//  __atodbl_l
//  __atoflt_l
// 
// Library: Visual Studio 2010 Release

int __cdecl FID_conflict___atoflt_l(_CRT_FLOAT *_Result,char *_Str,_locale_t _Locale)

{
  INTRNCVT_STATUS IVar1;
  int iVar2;
  char *local_2c;
  localeinfo_struct local_28;
  int local_20;
  char local_1c;
  uint local_18;
  _LDBL12 local_14;
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,_Locale);
  local_18 = ___strgtold12_l(&local_14,&local_2c,_Str,0,0,0,0,&local_28);
  IVar1 = FID_conflict___ld12tod(&local_14,(_CRT_DOUBLE *)_Result);
  if ((local_18 & 3) == 0) {
    if (IVar1 == INTRNCVT_OVERFLOW) {
LAB_00416fe6:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_00417026;
    }
    if (IVar1 != INTRNCVT_UNDERFLOW) {
LAB_00417018:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_00417026;
    }
  }
  else if ((local_18 & 1) == 0) {
    if ((local_18 & 2) == 0) goto LAB_00417018;
    goto LAB_00416fe6;
  }
  if (local_1c != '\0') {
    *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  }
LAB_00417026:
  iVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar2;
}



// Library Function - Multiple Matches With Different Base Names
//  __atodbl_l
//  __atoflt_l
// 
// Library: Visual Studio 2010 Release

int __cdecl FID_conflict___atoflt_l(_CRT_FLOAT *_Result,char *_Str,_locale_t _Locale)

{
  INTRNCVT_STATUS IVar1;
  int iVar2;
  char *local_2c;
  localeinfo_struct local_28;
  int local_20;
  char local_1c;
  uint local_18;
  _LDBL12 local_14;
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,_Locale);
  local_18 = ___strgtold12_l(&local_14,&local_2c,_Str,0,0,0,0,&local_28);
  IVar1 = FID_conflict___ld12tod(&local_14,(_CRT_DOUBLE *)_Result);
  if ((local_18 & 3) == 0) {
    if (IVar1 == INTRNCVT_OVERFLOW) {
LAB_0041708e:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_004170ce;
    }
    if (IVar1 != INTRNCVT_UNDERFLOW) {
LAB_004170c0:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_004170ce;
    }
  }
  else if ((local_18 & 1) == 0) {
    if ((local_18 & 2) == 0) goto LAB_004170c0;
    goto LAB_0041708e;
  }
  if (local_1c != '\0') {
    *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  }
LAB_004170ce:
  iVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar2;
}



// Library Function - Single Match
//  __fptostr
// 
// Library: Visual Studio 2010 Release

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  char *_Str;
  int *piVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  char cVar5;
  char *pcVar6;
  errno_t eVar7;
  
  pcVar6 = _PtFlt->mantissa;
  if ((_Buf == (char *)0x0) || (_SizeInBytes == 0)) {
    piVar1 = __errno();
    eVar7 = 0x16;
    *piVar1 = 0x16;
  }
  else {
    *_Buf = '\0';
    iVar2 = 0;
    if (0 < _Digits) {
      iVar2 = _Digits;
    }
    if (iVar2 + 1U < _SizeInBytes) {
      _Str = _Buf + 1;
      *_Buf = '0';
      pcVar3 = _Str;
      if (0 < _Digits) {
        do {
          cVar5 = *pcVar6;
          if (cVar5 == '\0') {
            cVar5 = '0';
          }
          else {
            pcVar6 = pcVar6 + 1;
          }
          *pcVar3 = cVar5;
          pcVar3 = pcVar3 + 1;
          _Digits = _Digits + -1;
        } while (0 < _Digits);
      }
      *pcVar3 = '\0';
      if ((-1 < _Digits) && ('4' < *pcVar6)) {
        while (pcVar3 = pcVar3 + -1, *pcVar3 == '9') {
          *pcVar3 = '0';
        }
        *pcVar3 = *pcVar3 + '\x01';
      }
      if (*_Buf == '1') {
        _PtFlt->decpt = _PtFlt->decpt + 1;
      }
      else {
        sVar4 = _strlen(_Str);
        FID_conflict__memcpy(_Buf,_Str,sVar4 + 1);
      }
      return 0;
    }
    piVar1 = __errno();
    eVar7 = 0x22;
    *piVar1 = 0x22;
  }
  FUN_0040c730();
  return eVar7;
}



// Library Function - Single Match
//  ___dtold
// 
// Library: Visual Studio 2010 Release

void __cdecl ___dtold(uint *param_1,uint *param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  uint local_8;
  
  uVar1 = *(ushort *)((int)param_2 + 6) >> 4;
  uVar2 = *(ushort *)((int)param_2 + 6) & 0x8000;
  uVar4 = uVar1 & 0x7ff;
  uVar3 = *param_2;
  local_8 = 0x80000000;
  if ((uVar1 & 0x7ff) == 0) {
    if (((param_2[1] & 0xfffff) == 0) && (uVar3 == 0)) {
      param_1[1] = 0;
      *param_1 = 0;
      goto LAB_0041723a;
    }
    uVar4 = uVar4 + 0x3c01;
    local_8 = 0;
  }
  else if (uVar4 == 0x7ff) {
    uVar4 = 0x7fff;
  }
  else {
    uVar4 = uVar4 + 0x3c00;
  }
  local_8 = uVar3 >> 0x15 | (param_2[1] & 0xfffff) << 0xb | local_8;
  uVar3 = uVar3 << 0xb;
  while( true ) {
    *param_1 = uVar3;
    param_1[1] = local_8;
    if ((local_8 & 0x80000000) != 0) break;
    local_8 = local_8 * 2 | *param_1 >> 0x1f;
    uVar3 = *param_1 * 2;
    uVar4 = uVar4 - 1;
  }
  uVar2 = uVar2 | uVar4;
LAB_0041723a:
  *(ushort *)(param_1 + 2) = uVar2;
  return;
}



// Library Function - Single Match
//  __fltout2
// 
// Library: Visual Studio 2010 Release

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  char *pcVar1;
  int iVar2;
  errno_t eVar3;
  STRFLT p_Var4;
  uint local_34;
  uint uStack_30;
  ushort uStack_2c;
  char *local_28;
  short local_24;
  char local_22;
  char local_20 [24];
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  local_28 = _ResultStr;
  ___dtold(&local_34,(uint *)&_Dbl);
  iVar2 = _I10_OUTPUT(local_34,uStack_30,uStack_2c,0x11,0,&local_24);
  pcVar1 = local_28;
  _Flt->flag = iVar2;
  _Flt->sign = (int)local_22;
  _Flt->decpt = (int)local_24;
  eVar3 = _strcpy_s(local_28,_SizeInBytes,local_20);
  if (eVar3 == 0) {
    _Flt->mantissa = pcVar1;
    p_Var4 = (STRFLT)__security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
    return p_Var4;
  }
                    // WARNING: Subroutine does not return
  __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}



// Library Function - Single Match
//  __alldvrm
// 
// Library: Visual Studio 2010 Release

undefined8 __alldvrm(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar3 = param_1;
  uVar5 = param_3;
  uVar6 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar5 = uVar5 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f;
      uVar7 = uVar6 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar6 & 1) != 0) << 0x1f;
      uVar6 = uVar7;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT44(uVar7,uVar3) / (ulonglong)uVar5;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar5 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar5)) ||
       ((param_2 <= uVar5 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT44(uVar3,iVar4);
}



// Library Function - Single Match
//  __aullshr
// 
// Library: Visual Studio 2010 Release

ulonglong __fastcall __aullshr(byte param_1,uint param_2)

{
  uint in_EAX;
  
  if (0x3f < param_1) {
    return 0;
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 >> (param_1 & 0x1f),
                    in_EAX >> (param_1 & 0x1f) | param_2 << 0x20 - (param_1 & 0x1f));
  }
  return (ulonglong)(param_2 >> (param_1 & 0x1f));
}



// Library Function - Single Match
//  __controlfp_s
// 
// Library: Visual Studio 2010 Release

errno_t __cdecl __controlfp_s(uint *_CurrentState,uint _NewValue,uint _Mask)

{
  uint uVar1;
  int *piVar2;
  errno_t eVar3;
  
  uVar1 = _Mask & 0xfff7ffff;
  if ((_NewValue & uVar1 & 0xfcf0fce0) == 0) {
    if (_CurrentState == (uint *)0x0) {
      __control87(_NewValue,uVar1);
    }
    else {
      uVar1 = __control87(_NewValue,uVar1);
      *_CurrentState = uVar1;
    }
    eVar3 = 0;
  }
  else {
    if (_CurrentState != (uint *)0x0) {
      uVar1 = __control87(0,0);
      *_CurrentState = uVar1;
    }
    piVar2 = __errno();
    eVar3 = 0x16;
    *piVar2 = 0x16;
    FUN_0040c730();
  }
  return eVar3;
}



// Library Function - Multiple Matches With Different Base Names
//  __ld12tod
//  __ld12tof
// 
// Library: Visual Studio 2010 Release

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  ushort uVar1;
  undefined4 uVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  INTRNCVT_STATUS IVar7;
  byte bVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  uint local_2c;
  uint local_24;
  uint local_14 [4];
  
  local_14[3] = DAT_00420550 ^ (uint)&stack0xfffffffc;
  uVar1 = *(ushort *)(_Ifp->ld12 + 10);
  uVar15 = *(uint *)(_Ifp->ld12 + 6);
  local_14[0] = uVar15;
  uVar2 = *(undefined4 *)(_Ifp->ld12 + 2);
  uVar12 = uVar1 & 0x7fff;
  iVar13 = uVar12 - 0x3fff;
  iVar5 = (uint)*(ushort *)_Ifp->ld12 << 0x10;
  local_14[1] = uVar2;
  local_14[2] = iVar5;
  bVar3 = (byte)DAT_004214bc;
  if (iVar13 == -0x3fff) {
    iVar14 = 0;
    iVar5 = 0;
    do {
      if (local_14[iVar5] != 0) {
        local_14[0] = 0;
        local_14[1] = 0;
        local_14[2] = 0;
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 3);
  }
  else {
    bVar4 = false;
    iVar16 = DAT_004214b8 + -1;
    iVar14 = (int)(DAT_004214b8 + (DAT_004214b8 >> 0x1f & 0x1fU)) >> 5;
    puVar10 = local_14 + iVar14;
    bVar8 = 0x1f - ((byte)DAT_004214b8 & 0x1f);
    if ((*puVar10 & 1 << (bVar8 & 0x1f)) != 0) {
      uVar11 = local_14[iVar14] & ~(-1 << (bVar8 & 0x1f));
      iVar6 = iVar14;
      while( true ) {
        if (uVar11 != 0) {
          iVar6 = (int)(iVar16 + (iVar16 >> 0x1f & 0x1fU)) >> 5;
          uVar11 = 1 << (0x1f - ((byte)iVar16 & 0x1f) & 0x1f);
          puVar9 = local_14 + iVar6;
          local_24 = *puVar9 + uVar11;
          if (local_24 < *puVar9) goto LAB_00417582;
          bVar17 = local_24 < uVar11;
          do {
            bVar4 = false;
            if (!bVar17) goto LAB_00417589;
LAB_00417582:
            do {
              bVar4 = true;
LAB_00417589:
              iVar6 = iVar6 + -1;
              *puVar9 = local_24;
              if ((iVar6 < 0) || (!bVar4)) goto LAB_00417597;
              puVar9 = local_14 + iVar6;
              local_24 = *puVar9 + 1;
            } while (local_24 < *puVar9);
            bVar17 = local_24 == 0;
          } while( true );
        }
        iVar6 = iVar6 + 1;
        if (2 < iVar6) break;
        uVar11 = local_14[iVar6];
      }
    }
LAB_00417597:
    *puVar10 = *puVar10 & -1 << (bVar8 & 0x1f);
    iVar14 = iVar14 + 1;
    if (iVar14 < 3) {
      puVar10 = local_14 + iVar14;
      for (iVar16 = 3 - iVar14; iVar16 != 0; iVar16 = iVar16 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
    }
    iVar14 = iVar13;
    if (bVar4) {
      iVar14 = uVar12 - 0x3ffe;
    }
    if (iVar14 < DAT_004214b4 - DAT_004214b8) {
      local_14[0] = 0;
      local_14[1] = 0;
      local_14[2] = 0;
    }
    else {
      if (DAT_004214b4 < iVar14) {
        if (iVar14 < DAT_004214b0) {
          iVar14 = iVar14 + DAT_004214c4;
          local_14[0] = local_14[0] & 0x7fffffff;
          iVar5 = (int)(DAT_004214bc + (DAT_004214bc >> 0x1f & 0x1fU)) >> 5;
          bVar8 = bVar3 & 0x1f;
          local_2c = 0;
          local_24 = 0;
          do {
            uVar15 = local_14[local_24];
            local_14[local_24] = uVar15 >> bVar8 | local_2c;
            local_2c = (uVar15 & ~(-1 << bVar8)) << (0x20 - bVar8 & 0x1f);
            local_24 = local_24 + 1;
          } while ((int)local_24 < 3);
          iVar13 = 2;
          puVar10 = local_14 + (2 - iVar5);
          do {
            if (iVar13 < iVar5) {
              local_14[iVar13] = 0;
            }
            else {
              local_14[iVar13] = *puVar10;
            }
            puVar10 = puVar10 + -1;
            iVar13 = iVar13 + -1;
          } while (-1 < iVar13);
        }
        else {
          local_14[1] = 0;
          local_14[2] = 0;
          local_14[0] = 0x80000000;
          iVar5 = (int)(DAT_004214bc + (DAT_004214bc >> 0x1f & 0x1fU)) >> 5;
          bVar8 = bVar3 & 0x1f;
          local_2c = 0;
          local_24 = 0;
          do {
            uVar15 = local_14[local_24];
            local_14[local_24] = uVar15 >> bVar8 | local_2c;
            local_2c = (uVar15 & ~(-1 << bVar8)) << (0x20 - bVar8 & 0x1f);
            local_24 = local_24 + 1;
          } while ((int)local_24 < 3);
          iVar13 = 2;
          puVar10 = local_14 + (2 - iVar5);
          do {
            if (iVar13 < iVar5) {
              local_14[iVar13] = 0;
            }
            else {
              local_14[iVar13] = *puVar10;
            }
            puVar10 = puVar10 + -1;
            iVar13 = iVar13 + -1;
          } while (-1 < iVar13);
          iVar14 = DAT_004214c4 + DAT_004214b0;
        }
        goto LAB_00417942;
      }
      iVar13 = DAT_004214b4 - iVar13;
      local_14[0] = uVar15;
      local_14[1] = uVar2;
      iVar14 = (int)(iVar13 + (iVar13 >> 0x1f & 0x1fU)) >> 5;
      bVar8 = (byte)iVar13 & 0x1f;
      local_14[2] = iVar5;
      local_2c = 0;
      local_24 = 0;
      do {
        uVar15 = local_14[local_24];
        local_14[local_24] = uVar15 >> bVar8 | local_2c;
        local_2c = (uVar15 & ~(-1 << bVar8)) << (0x20 - bVar8 & 0x1f);
        local_24 = local_24 + 1;
      } while ((int)local_24 < 3);
      iVar5 = 2;
      puVar10 = local_14 + (2 - iVar14);
      do {
        if (iVar5 < iVar14) {
          local_14[iVar5] = 0;
        }
        else {
          local_14[iVar5] = *puVar10;
        }
        puVar10 = puVar10 + -1;
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      iVar13 = DAT_004214b8 + -1;
      iVar5 = (int)(DAT_004214b8 + (DAT_004214b8 >> 0x1f & 0x1fU)) >> 5;
      bVar8 = 0x1f - ((byte)DAT_004214b8 & 0x1f);
      puVar10 = local_14 + iVar5;
      if ((*puVar10 & 1 << (bVar8 & 0x1f)) != 0) {
        uVar15 = local_14[iVar5] & ~(-1 << (bVar8 & 0x1f));
        iVar14 = iVar5;
        while (uVar15 == 0) {
          iVar14 = iVar14 + 1;
          if (2 < iVar14) goto LAB_00417736;
          uVar15 = local_14[iVar14];
        }
        iVar14 = (int)(iVar13 + (iVar13 >> 0x1f & 0x1fU)) >> 5;
        bVar4 = false;
        uVar11 = 1 << (0x1f - ((byte)iVar13 & 0x1f) & 0x1f);
        uVar12 = local_14[iVar14];
        uVar15 = uVar12 + uVar11;
        if ((uVar15 < uVar12) || (uVar15 < uVar11)) {
          bVar4 = true;
        }
        local_14[iVar14] = uVar15;
        while ((iVar14 = iVar14 + -1, -1 < iVar14 && (bVar4))) {
          uVar12 = local_14[iVar14];
          uVar15 = uVar12 + 1;
          bVar4 = false;
          if ((uVar15 < uVar12) || (uVar15 == 0)) {
            bVar4 = true;
          }
          local_14[iVar14] = uVar15;
        }
      }
LAB_00417736:
      *puVar10 = *puVar10 & -1 << (bVar8 & 0x1f);
      iVar5 = iVar5 + 1;
      if (iVar5 < 3) {
        puVar10 = local_14 + iVar5;
        for (iVar13 = 3 - iVar5; iVar13 != 0; iVar13 = iVar13 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
      }
      iVar5 = (int)(DAT_004214bc + 1 + (DAT_004214bc + 1 >> 0x1f & 0x1fU)) >> 5;
      bVar8 = bVar3 + 1 & 0x1f;
      local_2c = 0;
      local_24 = 0;
      do {
        uVar15 = local_14[local_24];
        local_14[local_24] = uVar15 >> bVar8 | local_2c;
        local_2c = (uVar15 & ~(-1 << bVar8)) << (0x20 - bVar8 & 0x1f);
        local_24 = local_24 + 1;
      } while ((int)local_24 < 3);
      iVar13 = 2;
      puVar10 = local_14 + (2 - iVar5);
      do {
        if (iVar13 < iVar5) {
          local_14[iVar13] = 0;
        }
        else {
          local_14[iVar13] = *puVar10;
        }
        puVar10 = puVar10 + -1;
        iVar13 = iVar13 + -1;
      } while (-1 < iVar13);
    }
    iVar14 = 0;
  }
LAB_00417942:
  uVar15 = iVar14 << (0x1f - bVar3 & 0x1f) | -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 |
           local_14[0];
  if (DAT_004214c0 == 0x40) {
    *(uint *)((int)&_D->x + 4) = uVar15;
    *(uint *)&_D->x = local_14[1];
  }
  else if (DAT_004214c0 == 0x20) {
    *(uint *)&_D->x = uVar15;
  }
  IVar7 = __security_check_cookie(local_14[3] ^ (uint)&stack0xfffffffc);
  return IVar7;
}



// Library Function - Multiple Matches With Different Base Names
//  __ld12tod
//  __ld12tof
// 
// Library: Visual Studio 2010 Release

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  ushort uVar1;
  undefined4 uVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  INTRNCVT_STATUS IVar7;
  byte bVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  uint local_2c;
  uint local_24;
  uint local_14 [4];
  
  local_14[3] = DAT_00420550 ^ (uint)&stack0xfffffffc;
  uVar1 = *(ushort *)(_Ifp->ld12 + 10);
  uVar15 = *(uint *)(_Ifp->ld12 + 6);
  local_14[0] = uVar15;
  uVar2 = *(undefined4 *)(_Ifp->ld12 + 2);
  uVar12 = uVar1 & 0x7fff;
  iVar13 = uVar12 - 0x3fff;
  iVar5 = (uint)*(ushort *)_Ifp->ld12 << 0x10;
  local_14[1] = uVar2;
  local_14[2] = iVar5;
  bVar3 = (byte)DAT_004214d4;
  if (iVar13 == -0x3fff) {
    iVar14 = 0;
    iVar5 = 0;
    do {
      if (local_14[iVar5] != 0) {
        local_14[0] = 0;
        local_14[1] = 0;
        local_14[2] = 0;
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 3);
  }
  else {
    bVar4 = false;
    iVar16 = DAT_004214d0 + -1;
    iVar14 = (int)(DAT_004214d0 + (DAT_004214d0 >> 0x1f & 0x1fU)) >> 5;
    puVar10 = local_14 + iVar14;
    bVar8 = 0x1f - ((byte)DAT_004214d0 & 0x1f);
    if ((*puVar10 & 1 << (bVar8 & 0x1f)) != 0) {
      uVar11 = local_14[iVar14] & ~(-1 << (bVar8 & 0x1f));
      iVar6 = iVar14;
      while( true ) {
        if (uVar11 != 0) {
          iVar6 = (int)(iVar16 + (iVar16 >> 0x1f & 0x1fU)) >> 5;
          uVar11 = 1 << (0x1f - ((byte)iVar16 & 0x1f) & 0x1f);
          puVar9 = local_14 + iVar6;
          local_24 = *puVar9 + uVar11;
          if (local_24 < *puVar9) goto LAB_00417ad3;
          bVar17 = local_24 < uVar11;
          do {
            bVar4 = false;
            if (!bVar17) goto LAB_00417ada;
LAB_00417ad3:
            do {
              bVar4 = true;
LAB_00417ada:
              iVar6 = iVar6 + -1;
              *puVar9 = local_24;
              if ((iVar6 < 0) || (!bVar4)) goto LAB_00417ae8;
              puVar9 = local_14 + iVar6;
              local_24 = *puVar9 + 1;
            } while (local_24 < *puVar9);
            bVar17 = local_24 == 0;
          } while( true );
        }
        iVar6 = iVar6 + 1;
        if (2 < iVar6) break;
        uVar11 = local_14[iVar6];
      }
    }
LAB_00417ae8:
    *puVar10 = *puVar10 & -1 << (bVar8 & 0x1f);
    iVar14 = iVar14 + 1;
    if (iVar14 < 3) {
      puVar10 = local_14 + iVar14;
      for (iVar16 = 3 - iVar14; iVar16 != 0; iVar16 = iVar16 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
    }
    iVar14 = iVar13;
    if (bVar4) {
      iVar14 = uVar12 - 0x3ffe;
    }
    if (iVar14 < DAT_004214cc - DAT_004214d0) {
      local_14[0] = 0;
      local_14[1] = 0;
      local_14[2] = 0;
    }
    else {
      if (DAT_004214cc < iVar14) {
        if (iVar14 < DAT_004214c8) {
          iVar14 = iVar14 + DAT_004214dc;
          local_14[0] = local_14[0] & 0x7fffffff;
          iVar5 = (int)(DAT_004214d4 + (DAT_004214d4 >> 0x1f & 0x1fU)) >> 5;
          bVar8 = bVar3 & 0x1f;
          local_2c = 0;
          local_24 = 0;
          do {
            uVar15 = local_14[local_24];
            local_14[local_24] = uVar15 >> bVar8 | local_2c;
            local_2c = (uVar15 & ~(-1 << bVar8)) << (0x20 - bVar8 & 0x1f);
            local_24 = local_24 + 1;
          } while ((int)local_24 < 3);
          iVar13 = 2;
          puVar10 = local_14 + (2 - iVar5);
          do {
            if (iVar13 < iVar5) {
              local_14[iVar13] = 0;
            }
            else {
              local_14[iVar13] = *puVar10;
            }
            puVar10 = puVar10 + -1;
            iVar13 = iVar13 + -1;
          } while (-1 < iVar13);
        }
        else {
          local_14[1] = 0;
          local_14[2] = 0;
          local_14[0] = 0x80000000;
          iVar5 = (int)(DAT_004214d4 + (DAT_004214d4 >> 0x1f & 0x1fU)) >> 5;
          bVar8 = bVar3 & 0x1f;
          local_2c = 0;
          local_24 = 0;
          do {
            uVar15 = local_14[local_24];
            local_14[local_24] = uVar15 >> bVar8 | local_2c;
            local_2c = (uVar15 & ~(-1 << bVar8)) << (0x20 - bVar8 & 0x1f);
            local_24 = local_24 + 1;
          } while ((int)local_24 < 3);
          iVar13 = 2;
          puVar10 = local_14 + (2 - iVar5);
          do {
            if (iVar13 < iVar5) {
              local_14[iVar13] = 0;
            }
            else {
              local_14[iVar13] = *puVar10;
            }
            puVar10 = puVar10 + -1;
            iVar13 = iVar13 + -1;
          } while (-1 < iVar13);
          iVar14 = DAT_004214dc + DAT_004214c8;
        }
        goto LAB_00417e93;
      }
      iVar13 = DAT_004214cc - iVar13;
      local_14[0] = uVar15;
      local_14[1] = uVar2;
      iVar14 = (int)(iVar13 + (iVar13 >> 0x1f & 0x1fU)) >> 5;
      bVar8 = (byte)iVar13 & 0x1f;
      local_14[2] = iVar5;
      local_2c = 0;
      local_24 = 0;
      do {
        uVar15 = local_14[local_24];
        local_14[local_24] = uVar15 >> bVar8 | local_2c;
        local_2c = (uVar15 & ~(-1 << bVar8)) << (0x20 - bVar8 & 0x1f);
        local_24 = local_24 + 1;
      } while ((int)local_24 < 3);
      iVar5 = 2;
      puVar10 = local_14 + (2 - iVar14);
      do {
        if (iVar5 < iVar14) {
          local_14[iVar5] = 0;
        }
        else {
          local_14[iVar5] = *puVar10;
        }
        puVar10 = puVar10 + -1;
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      iVar13 = DAT_004214d0 + -1;
      iVar5 = (int)(DAT_004214d0 + (DAT_004214d0 >> 0x1f & 0x1fU)) >> 5;
      bVar8 = 0x1f - ((byte)DAT_004214d0 & 0x1f);
      puVar10 = local_14 + iVar5;
      if ((*puVar10 & 1 << (bVar8 & 0x1f)) != 0) {
        uVar15 = local_14[iVar5] & ~(-1 << (bVar8 & 0x1f));
        iVar14 = iVar5;
        while (uVar15 == 0) {
          iVar14 = iVar14 + 1;
          if (2 < iVar14) goto LAB_00417c87;
          uVar15 = local_14[iVar14];
        }
        iVar14 = (int)(iVar13 + (iVar13 >> 0x1f & 0x1fU)) >> 5;
        bVar4 = false;
        uVar11 = 1 << (0x1f - ((byte)iVar13 & 0x1f) & 0x1f);
        uVar12 = local_14[iVar14];
        uVar15 = uVar12 + uVar11;
        if ((uVar15 < uVar12) || (uVar15 < uVar11)) {
          bVar4 = true;
        }
        local_14[iVar14] = uVar15;
        while ((iVar14 = iVar14 + -1, -1 < iVar14 && (bVar4))) {
          uVar12 = local_14[iVar14];
          uVar15 = uVar12 + 1;
          bVar4 = false;
          if ((uVar15 < uVar12) || (uVar15 == 0)) {
            bVar4 = true;
          }
          local_14[iVar14] = uVar15;
        }
      }
LAB_00417c87:
      *puVar10 = *puVar10 & -1 << (bVar8 & 0x1f);
      iVar5 = iVar5 + 1;
      if (iVar5 < 3) {
        puVar10 = local_14 + iVar5;
        for (iVar13 = 3 - iVar5; iVar13 != 0; iVar13 = iVar13 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
      }
      iVar5 = (int)(DAT_004214d4 + 1 + (DAT_004214d4 + 1 >> 0x1f & 0x1fU)) >> 5;
      bVar8 = bVar3 + 1 & 0x1f;
      local_2c = 0;
      local_24 = 0;
      do {
        uVar15 = local_14[local_24];
        local_14[local_24] = uVar15 >> bVar8 | local_2c;
        local_2c = (uVar15 & ~(-1 << bVar8)) << (0x20 - bVar8 & 0x1f);
        local_24 = local_24 + 1;
      } while ((int)local_24 < 3);
      iVar13 = 2;
      puVar10 = local_14 + (2 - iVar5);
      do {
        if (iVar13 < iVar5) {
          local_14[iVar13] = 0;
        }
        else {
          local_14[iVar13] = *puVar10;
        }
        puVar10 = puVar10 + -1;
        iVar13 = iVar13 + -1;
      } while (-1 < iVar13);
    }
    iVar14 = 0;
  }
LAB_00417e93:
  uVar15 = iVar14 << (0x1f - bVar3 & 0x1f) | -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 |
           local_14[0];
  if (DAT_004214d8 == 0x40) {
    *(uint *)((int)&_D->x + 4) = uVar15;
    *(uint *)&_D->x = local_14[1];
  }
  else if (DAT_004214d8 == 0x20) {
    *(uint *)&_D->x = uVar15;
  }
  IVar7 = __security_check_cookie(local_14[3] ^ (uint)&stack0xfffffffc);
  return IVar7;
}



// Library Function - Single Match
//  ___strgtold12_l
// 
// Library: Visual Studio 2010 Release

uint __cdecl
___strgtold12_l(_LDBL12 *pld12,char **p_end_ptr,char *str,int mult12,int scale,int decpt,
               int implicit_E,_locale_t _Locale)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  ushort uVar7;
  char cVar8;
  ushort uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ushort uVar15;
  int iVar16;
  char *pcVar17;
  undefined4 uVar18;
  ushort *puVar19;
  ushort uVar20;
  undefined4 uVar21;
  char *pcVar22;
  short *psVar23;
  int local_6c;
  int local_68;
  ushort *local_64;
  ushort *local_60;
  int local_5c;
  char *local_58;
  int local_54;
  uint local_50;
  ushort local_4c;
  undefined4 uStack_4a;
  undefined2 uStack_46;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  byte local_30;
  undefined1 uStack_2f;
  undefined4 uStack_2e;
  undefined4 uStack_2a;
  ushort uStack_26;
  char local_24 [23];
  char local_d;
  uint local_8;
  
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  iVar16 = 0;
  pcVar22 = local_24;
  uVar7 = 0;
  local_6c = 1;
  local_50 = 0;
  bVar4 = false;
  bVar6 = false;
  bVar5 = false;
  local_68 = 0;
  local_54 = 0;
  if (_Locale != (_locale_t)0x0) {
    local_58 = str;
    for (; (((cVar8 = *str, cVar8 == ' ' || (cVar8 == '\t')) || (cVar8 == '\n')) || (cVar8 == '\r'))
        ; str = str + 1) {
    }
LAB_00417f5d:
    cVar8 = *str;
    pcVar17 = str + 1;
    switch(iVar16) {
    case 0:
      if ((byte)(cVar8 - 0x31U) < 9) {
LAB_00417f78:
        iVar16 = 3;
        goto LAB_00417f7a;
      }
      if (cVar8 == **(char **)_Locale->locinfo[1].lc_codepage) {
LAB_00417f8f:
        iVar16 = 5;
        str = pcVar17;
      }
      else if (cVar8 == '+') {
        uVar7 = 0;
        iVar16 = 2;
        str = pcVar17;
      }
      else {
        if (cVar8 != '-') {
          if (cVar8 == '0') goto LAB_00417fa9;
          goto LAB_00418125;
        }
        iVar16 = 2;
        uVar7 = 0x8000;
        str = pcVar17;
      }
      goto LAB_00417f5d;
    case 1:
      bVar4 = true;
      if ((byte)(cVar8 - 0x31U) < 9) goto LAB_00417f78;
      if (cVar8 == **(char **)_Locale->locinfo[1].lc_codepage) goto LAB_00417fde;
      if ((cVar8 == '+') || (cVar8 == '-')) goto LAB_00418008;
      if (cVar8 == '0') goto LAB_00417fa9;
      goto LAB_00417fee;
    case 2:
      if ((byte)(cVar8 - 0x31U) < 9) goto LAB_00417f78;
      if (cVar8 == **(char **)_Locale->locinfo[1].lc_codepage) goto LAB_00417f8f;
      str = local_58;
      if (cVar8 != '0') goto LAB_0041814e;
LAB_00417fa9:
      iVar16 = 1;
      str = pcVar17;
      goto LAB_00417f5d;
    case 3:
      while (('/' < cVar8 && (cVar8 < ':'))) {
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar22 = cVar8 + -0x30;
          pcVar22 = pcVar22 + 1;
        }
        else {
          local_54 = local_54 + 1;
        }
        cVar8 = *pcVar17;
        pcVar17 = pcVar17 + 1;
      }
      if (cVar8 != **(char **)_Locale->locinfo[1].lc_codepage) goto LAB_00418076;
LAB_00417fde:
      bVar4 = true;
      iVar16 = 4;
      str = pcVar17;
      goto LAB_00417f5d;
    case 4:
      bVar6 = true;
      if (local_50 == 0) {
        while (cVar8 == '0') {
          local_54 = local_54 + -1;
          cVar8 = *pcVar17;
          pcVar17 = pcVar17 + 1;
        }
      }
      while (('/' < cVar8 && (cVar8 < ':'))) {
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar22 = cVar8 + -0x30;
          pcVar22 = pcVar22 + 1;
          local_54 = local_54 + -1;
        }
        cVar8 = *pcVar17;
        pcVar17 = pcVar17 + 1;
      }
LAB_00418076:
      if ((cVar8 == '+') || (cVar8 == '-')) {
LAB_00418008:
        bVar4 = true;
        iVar16 = 0xb;
        str = pcVar17 + -1;
      }
      else {
LAB_00417fee:
        bVar4 = true;
        if ((cVar8 < 'D') || (('E' < cVar8 && (1 < (byte)(cVar8 + 0x9cU))))) goto LAB_00418125;
        iVar16 = 6;
        str = pcVar17;
      }
      goto LAB_00417f5d;
    case 5:
      bVar6 = true;
      str = local_58;
      if ((byte)(cVar8 - 0x30U) < 10) {
        iVar16 = 4;
        goto LAB_00417f7a;
      }
      goto LAB_0041814e;
    case 6:
      local_58 = str + -1;
      if (8 < (byte)(cVar8 - 0x31U)) {
        if (cVar8 == '+') goto LAB_0041810c;
        if (cVar8 == '-') goto LAB_00418100;
LAB_004180f3:
        str = local_58;
        if (cVar8 != '0') goto LAB_0041814e;
        iVar16 = 8;
        str = pcVar17;
        goto LAB_00417f5d;
      }
      break;
    case 7:
      if (8 < (byte)(cVar8 - 0x31U)) goto LAB_004180f3;
      break;
    case 8:
      bVar5 = true;
      while (cVar8 == '0') {
        cVar8 = *pcVar17;
        pcVar17 = pcVar17 + 1;
      }
      if (8 < (byte)(cVar8 - 0x31U)) goto LAB_00418125;
      break;
    case 9:
      bVar5 = true;
      local_68 = 0;
      goto LAB_004181b0;
    default:
      goto switchD_00417f69_caseD_a;
    case 0xb:
      if (implicit_E != 0) {
        local_58 = str;
        if (cVar8 == '+') {
LAB_0041810c:
          iVar16 = 7;
          str = pcVar17;
        }
        else {
          if (cVar8 != '-') goto LAB_0041814e;
LAB_00418100:
          local_6c = -1;
          iVar16 = 7;
          str = pcVar17;
        }
        goto LAB_00417f5d;
      }
      iVar16 = 10;
      pcVar17 = str;
switchD_00417f69_caseD_a:
      str = pcVar17;
      if (iVar16 != 10) goto LAB_00417f5d;
      goto LAB_0041814e;
    }
    iVar16 = 9;
LAB_00417f7a:
    str = pcVar17 + -1;
    goto LAB_00417f5d;
  }
  piVar10 = __errno();
  *piVar10 = 0x16;
  FUN_0040c730();
  uVar3 = CONCAT22(local_40._2_2_,(undefined2)local_40);
  uVar13 = CONCAT22(uStack_38._2_2_,(ushort)uStack_38);
  goto LAB_0041857b;
LAB_004181b0:
  if ((cVar8 < '0') || ('9' < cVar8)) goto LAB_004181cb;
  local_68 = local_68 * 10 + -0x30 + (int)cVar8;
  if (local_68 < 0x1451) {
    cVar8 = *pcVar17;
    pcVar17 = pcVar17 + 1;
    goto LAB_004181b0;
  }
  local_68 = 0x1451;
LAB_004181cb:
  while (('/' < cVar8 && (cVar8 < ':'))) {
    cVar8 = *pcVar17;
    pcVar17 = pcVar17 + 1;
  }
LAB_00418125:
  str = pcVar17 + -1;
LAB_0041814e:
  *p_end_ptr = str;
  if (bVar4) {
    if (0x18 < local_50) {
      if ('\x04' < local_d) {
        local_d = local_d + '\x01';
      }
      pcVar22 = pcVar22 + -1;
      local_54 = local_54 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) goto LAB_0041855c;
    while (pcVar22 = pcVar22 + -1, *pcVar22 == '\0') {
      local_50 = local_50 - 1;
      local_54 = local_54 + 1;
    }
    ___mtold12(local_24,local_50,&local_40);
    iVar2 = CONCAT22(local_3c._2_2_,(undefined2)local_3c);
    uVar3 = CONCAT22(local_40._2_2_,(undefined2)local_40);
    iVar1 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
    uVar14 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e);
    uVar13 = CONCAT22(uStack_38._2_2_,(ushort)uStack_38);
    uVar12 = CONCAT22(uStack_38._2_2_,(ushort)uStack_38);
    iVar16 = CONCAT22(uStack_4a._2_2_,(undefined2)uStack_4a);
    if (local_6c < 0) {
      local_68 = -local_68;
    }
    local_58 = (char *)(local_68 + local_54);
    if (!bVar5) {
      local_58 = (char *)((int)local_58 + scale);
    }
    if (!bVar6) {
      local_58 = (char *)((int)local_58 - decpt);
    }
    if ((int)local_58 < 0x1451) {
      if ((int)local_58 < -0x1450) goto LAB_0041855c;
      pcVar22 = s___AVbad_cast_std___00421470 + 0x10;
      if (local_58 != (char *)0x0) {
        if ((int)local_58 < 0) {
          local_58 = (char *)-(int)local_58;
          pcVar22 = &DAT_004215e0;
        }
        if (mult12 == 0) {
          local_40._0_2_ = 0;
        }
        iVar16 = uStack_4a;
        uVar12 = uVar13;
        uVar14 = uStack_2e;
        iVar1 = uStack_2a;
        uVar3 = CONCAT22(local_40._2_2_,(undefined2)local_40);
        iVar2 = local_3c;
joined_r0x00418258:
        if (local_58 != (char *)0x0) {
          uStack_38._2_2_ = (ushort)(uVar12 >> 0x10);
          uVar13 = (int)local_58 >> 3;
          pcVar22 = pcVar22 + 0x54;
          uVar11 = (uint)local_58 & 7;
          local_58 = (char *)uVar13;
          if (uVar11 != 0) {
            puVar19 = (ushort *)(pcVar22 + uVar11 * 0xc);
            if (0x7fff < *puVar19) {
              local_4c = (ushort)*(undefined4 *)puVar19;
              uStack_4a._0_2_ = (undefined2)((uint)*(undefined4 *)puVar19 >> 0x10);
              uStack_4a._2_2_ = (undefined2)*(undefined4 *)(puVar19 + 2);
              uStack_46 = (undefined2)((uint)*(undefined4 *)(puVar19 + 2) >> 0x10);
              local_44 = *(undefined4 *)(puVar19 + 4);
              iVar16 = CONCAT22(uStack_4a._2_2_,(undefined2)uStack_4a) + -1;
              uStack_4a._0_2_ = (undefined2)iVar16;
              uStack_4a._2_2_ = (undefined2)((uint)iVar16 >> 0x10);
              puVar19 = &local_4c;
            }
            local_54 = 0;
            local_30 = 0;
            uStack_2f = 0;
            uStack_2e._0_2_ = 0;
            uStack_2e._2_2_ = 0;
            uVar14 = 0;
            uStack_2a._0_2_ = 0;
            uStack_2a._2_2_ = 0;
            iVar1 = 0;
            uStack_26 = 0;
            uVar9 = puVar19[5] & 0x7fff;
            uVar20 = (puVar19[5] ^ uStack_38._2_2_) & 0x8000;
            uVar15 = uVar9 + (uStack_38._2_2_ & 0x7fff);
            if ((((uStack_38._2_2_ & 0x7fff) < 0x7fff) && (uVar9 < 0x7fff)) && (uVar15 < 0xbffe)) {
              if (0x3fbf < uVar15) {
                if ((((uVar12 & 0x7fff0000) == 0) &&
                    (uVar15 = uVar15 + 1, (uVar12 & 0x7fffffff) == 0)) &&
                   ((iVar2 == 0 && (uVar3 == 0)))) {
                  uStack_38._2_2_ = 0;
                  uVar12 = uVar12 & 0xffff;
                  uVar14 = 0;
                  iVar1 = 0;
                }
                else if (((uVar9 == 0) &&
                         (uVar15 = uVar15 + 1, (*(uint *)(puVar19 + 4) & 0x7fffffff) == 0)) &&
                        ((*(int *)(puVar19 + 2) == 0 && (*(int *)puVar19 == 0)))) {
                  uStack_38._0_2_ = 0;
                  uStack_38._2_2_ = 0;
                  uVar12 = 0;
                  local_3c._0_2_ = 0;
                  local_3c._2_2_ = 0;
                  local_40._0_2_ = 0;
                  local_40._2_2_ = 0;
                  uVar3 = 0;
                  iVar2 = 0;
                }
                else {
                  local_6c = 0;
                  psVar23 = (short *)((int)&uStack_2e + 2);
                  local_5c = 5;
                  do {
                    local_68 = local_5c;
                    if (0 < local_5c) {
                      local_60 = (ushort *)((int)&local_40 + local_6c * 2);
                      local_64 = puVar19 + 4;
                      do {
                        bVar4 = false;
                        uVar14 = *(uint *)(psVar23 + -2) + (uint)*local_64 * (uint)*local_60;
                        if ((uVar14 < *(uint *)(psVar23 + -2)) ||
                           (uVar14 < (uint)*local_64 * (uint)*local_60)) {
                          bVar4 = true;
                        }
                        *(uint *)(psVar23 + -2) = uVar14;
                        if (bVar4) {
                          *psVar23 = *psVar23 + 1;
                        }
                        local_60 = local_60 + 1;
                        local_64 = local_64 + -1;
                        local_68 = local_68 + -1;
                      } while (0 < local_68);
                    }
                    psVar23 = psVar23 + 1;
                    local_6c = local_6c + 1;
                    local_5c = local_5c + -1;
                  } while (0 < local_5c);
                  uVar15 = uVar15 + 0xc002;
                  if ((short)uVar15 < 1) {
LAB_00418414:
                    uVar15 = uVar15 - 1;
                    if ((short)uVar15 < 0) {
                      uVar14 = (uint)(ushort)-uVar15;
                      uVar15 = 0;
                      do {
                        if ((local_30 & 1) != 0) {
                          local_54 = local_54 + 1;
                        }
                        iVar2 = CONCAT22(uStack_26,uStack_2a._2_2_);
                        uVar12 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_);
                        iVar1 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_);
                        uStack_2a._2_2_ = (ushort)(CONCAT22(uStack_26,uStack_2a._2_2_) >> 1);
                        uStack_26 = uStack_26 >> 1;
                        uStack_2a._0_2_ =
                             (ushort)uStack_2a >> 1 | (ushort)((uint)(iVar2 << 0x1f) >> 0x10);
                        uVar13 = CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) >> 1;
                        uStack_2e._0_2_ =
                             (ushort)uStack_2e >> 1 | (ushort)((uint)(iVar1 << 0x1f) >> 0x10);
                        uVar14 = uVar14 - 1;
                        uStack_2e._2_2_ = (ushort)(uVar12 >> 1);
                        local_30 = (byte)uVar13;
                        uStack_2f = (undefined1)(uVar13 >> 8);
                      } while (uVar14 != 0);
                      if (local_54 != 0) {
                        local_30 = local_30 | 1;
                      }
                    }
                  }
                  else {
                    do {
                      uVar9 = (ushort)uStack_2e;
                      if ((short)uStack_26 < 0) break;
                      iVar1 = CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) << 1;
                      local_30 = (byte)iVar1;
                      uStack_2f = (undefined1)((uint)iVar1 >> 8);
                      uStack_2e._0_2_ = (ushort)((uint)iVar1 >> 0x10);
                      iVar1 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_) * 2;
                      uStack_2e._2_2_ = (ushort)iVar1 | uVar9 >> 0xf;
                      iVar2 = CONCAT22(uStack_26,uStack_2a._2_2_) * 2;
                      uStack_2a._2_2_ = (ushort)iVar2 | (ushort)uStack_2a >> 0xf;
                      uVar15 = uVar15 - 1;
                      uStack_2a._0_2_ = (ushort)((uint)iVar1 >> 0x10);
                      uStack_26 = (ushort)((uint)iVar2 >> 0x10);
                    } while (0 < (short)uVar15);
                    if ((short)uVar15 < 1) goto LAB_00418414;
                  }
                  if ((0x8000 < CONCAT11(uStack_2f,local_30)) ||
                     (iVar1 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a),
                     uVar14 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e),
                     (CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) & 0x1ffff) == 0x18000
                     )) {
                    if (CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e) == -1) {
                      uVar14 = 0;
                      if (CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a) == -1) {
                        if (uStack_26 == 0xffff) {
                          uStack_26 = 0x8000;
                          uVar15 = uVar15 + 1;
                          iVar1 = 0;
                          uVar14 = 0;
                        }
                        else {
                          uStack_26 = uStack_26 + 1;
                          iVar1 = 0;
                          uVar14 = 0;
                        }
                      }
                      else {
                        iVar1 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a) + 1;
                      }
                    }
                    else {
                      uVar14 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e) + 1;
                      iVar1 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
                    }
                  }
                  if (uVar15 < 0x7fff) {
                    local_40 = uVar14;
                    local_3c = iVar1;
                    uStack_38._0_2_ = uStack_26;
                    uStack_38._2_2_ = uVar15 | uVar20;
                    uVar12 = CONCAT22(uVar15 | uVar20,uStack_26);
                    uVar3 = uVar14;
                    iVar2 = iVar1;
                  }
                  else {
                    local_3c._0_2_ = 0;
                    local_3c._2_2_ = 0;
                    local_40._0_2_ = 0;
                    local_40._2_2_ = 0;
                    uVar12 = ((uVar20 == 0) - 1 & 0x80000000) + 0x7fff8000;
                    uStack_38._0_2_ = (ushort)uVar12;
                    uStack_38._2_2_ = (ushort)(uVar12 >> 0x10);
                    uVar3 = 0;
                    iVar2 = 0;
                  }
                }
                goto joined_r0x00418258;
              }
              uVar12 = 0;
              local_3c._0_2_ = 0;
              local_3c._2_2_ = 0;
              local_40._0_2_ = 0;
              local_40._2_2_ = 0;
            }
            else {
              local_3c._0_2_ = 0;
              local_3c._2_2_ = 0;
              uVar12 = ((uVar20 == 0) - 1 & 0x80000000) + 0x7fff8000;
              local_40._0_2_ = 0;
              local_40._2_2_ = 0;
            }
            uStack_38._0_2_ = (ushort)uVar12;
            uStack_38._2_2_ = (ushort)(uVar12 >> 0x10);
            uVar14 = 0;
            iVar1 = 0;
            uVar3 = 0;
            iVar2 = 0;
          }
          goto joined_r0x00418258;
        }
      }
      local_3c._2_2_ = (undefined2)((uint)iVar2 >> 0x10);
      local_3c._0_2_ = (undefined2)iVar2;
      local_40._2_2_ = (undefined2)(uVar3 >> 0x10);
      local_40._0_2_ = (undefined2)uVar3;
      uStack_38._2_2_ = (ushort)(uVar12 >> 0x10);
      uStack_38._0_2_ = (ushort)uVar12;
      uVar21 = CONCAT22((undefined2)local_3c,local_40._2_2_);
      uVar18 = CONCAT22((ushort)uStack_38,local_3c._2_2_);
      uStack_4a = iVar16;
      uVar13 = uVar12;
      uStack_2e = uVar14;
      uStack_2a = iVar1;
      local_3c = iVar2;
    }
    else {
      uVar21 = 0;
      uStack_38._2_2_ = 0x7fff;
      uVar18 = 0x80000000;
      local_40._0_2_ = 0;
    }
  }
  else {
LAB_0041855c:
    uVar3 = CONCAT22(local_40._2_2_,(undefined2)local_40);
    uVar13 = CONCAT22(uStack_38._2_2_,(ushort)uStack_38);
    local_40._0_2_ = 0;
    uStack_38._2_2_ = 0;
    uVar18 = 0;
    uVar21 = 0;
  }
  *(undefined2 *)pld12->ld12 = (undefined2)local_40;
  *(ushort *)(pld12->ld12 + 10) = uStack_38._2_2_ | uVar7;
  *(undefined4 *)(pld12->ld12 + 2) = uVar21;
  *(undefined4 *)(pld12->ld12 + 6) = uVar18;
LAB_0041857b:
  uStack_38 = uVar13;
  local_40 = uVar3;
  uVar14 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return uVar14;
}



// WARNING: Removing unreachable block (ram,0x00418acb)
// WARNING: Removing unreachable block (ram,0x00418ad5)
// WARNING: Removing unreachable block (ram,0x00418ada)
// Library Function - Single Match
//  _$I10_OUTPUT
// 
// Library: Visual Studio 2010 Release

void __cdecl
_I10_OUTPUT(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  errno_t eVar7;
  ushort uVar8;
  ushort *puVar9;
  int iVar10;
  ushort uVar11;
  ushort uVar12;
  uint uVar13;
  char cVar14;
  uint uVar15;
  uint uVar16;
  short *psVar17;
  short *psVar18;
  ushort uVar19;
  short *psVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  char *pcVar24;
  ushort *local_74;
  ushort *local_70;
  char *local_6c;
  ushort local_64;
  ushort *local_5c;
  int local_58;
  int local_54;
  short local_50;
  int local_4c;
  int local_48;
  int local_44;
  ushort local_40;
  undefined4 uStack_3e;
  ushort uStack_3a;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  ushort local_2c [4];
  undefined4 local_24;
  undefined1 auStack_20 [4];
  ushort uStack_1c;
  undefined1 local_1a;
  byte bStack_19;
  byte local_14;
  undefined1 uStack_13;
  undefined4 uStack_12;
  undefined4 uStack_e;
  ushort uStack_a;
  uint local_8;
  
  uVar15 = CONCAT22(local_24._2_2_,(ushort)local_24);
  iVar6 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e);
  iVar3 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e);
  iVar10 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12);
  iVar21 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12);
  iVar5 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
  iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
  local_8 = DAT_00420550 ^ (uint)&stack0xfffffffc;
  local_64 = param_3 & 0x8000;
  uVar13 = param_3 & 0x7fff;
  local_34 = 0xcccccccc;
  local_30 = 0xcccccccc;
  local_2c[0] = 0xcccc;
  local_2c[1] = 0x3ffb;
  if (local_64 == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((short)uVar13 == 0) {
    if ((param_2 == 0) && (param_1 == 0)) {
      *param_6 = 0;
      *(byte *)(param_6 + 1) = ((local_64 != 0x8000) - 1U & 0xd) + 0x20;
      *(undefined2 *)((int)param_6 + 3) = 0x3001;
      *(undefined1 *)((int)param_6 + 5) = 0;
      iVar1 = iVar5;
      param_2 = CONCAT22(uStack_1c,auStack_20._2_2_);
      goto LAB_00418e68;
    }
  }
  else if ((short)uVar13 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 == 0x80000000) && (param_1 == 0)) || ((param_2 & 0x40000000) != 0)) {
      if ((local_64 == 0) || (param_2 != 0xc0000000)) {
        if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_004186db;
        pcVar24 = "1#INF";
      }
      else {
        if (param_1 != 0) {
LAB_004186db:
          pcVar24 = "1#QNAN";
          goto LAB_004186e0;
        }
        pcVar24 = "1#IND";
      }
      eVar7 = _strcpy_s((char *)(param_6 + 2),0x16,pcVar24);
      if (eVar7 != 0) goto LAB_0041868d;
      *(undefined1 *)((int)param_6 + 3) = 5;
    }
    else {
      pcVar24 = "1#SNAN";
LAB_004186e0:
      eVar7 = _strcpy_s((char *)(param_6 + 2),0x16,pcVar24);
      if (eVar7 != 0) {
LAB_0041868d:
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(undefined1 *)((int)param_6 + 3) = 6;
    }
    iVar6 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e);
    iVar10 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12);
    uVar15 = CONCAT22(local_24._2_2_,(ushort)local_24);
    iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
    param_2 = CONCAT22(uStack_1c,auStack_20._2_2_);
    goto LAB_00418e68;
  }
  local_50 = (short)(((uVar13 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar13 * 0x4d10
                    >> 0x10);
  local_24._0_2_ = 0;
  uVar15 = (uint)local_50;
  local_1a = (undefined1)uVar13;
  bStack_19 = (byte)(uVar13 >> 8);
  auStack_20._2_2_ = (undefined2)param_2;
  uStack_1c = (ushort)(param_2 >> 0x10);
  local_24._2_2_ = (ushort)param_1;
  auStack_20._0_2_ = (undefined2)((uint)param_1 >> 0x10);
  local_6c = s___AVbad_cast_std___00421470 + 0x10;
  if (-uVar15 != 0) {
    uVar13 = -uVar15;
    iVar1 = iVar5;
    iVar21 = iVar10;
    iVar3 = iVar6;
    if (0 < (int)uVar15) {
      local_6c = &DAT_004215e0;
      uVar13 = uVar15;
    }
joined_r0x0041875f:
    if (uVar13 != 0) {
      auStack_20._0_2_ = (undefined2)((uint)param_1 >> 0x10);
      local_24._2_2_ = (ushort)param_1;
      uStack_1c = (ushort)(param_2 >> 0x10);
      auStack_20._2_2_ = (undefined2)param_2;
      local_6c = local_6c + 0x54;
      uVar16 = (int)uVar13 >> 3;
      uVar15 = uVar13 & 7;
      uVar13 = uVar16;
      if (uVar15 != 0) {
        puVar9 = (ushort *)(local_6c + uVar15 * 0xc);
        if (0x7fff < *puVar9) {
          local_40 = (ushort)*(undefined4 *)puVar9;
          uStack_3e._0_2_ = (undefined2)((uint)*(undefined4 *)puVar9 >> 0x10);
          puVar2 = puVar9 + 4;
          uStack_3e._2_2_ = (undefined2)*(undefined4 *)(puVar9 + 2);
          uStack_3a = (ushort)((uint)*(undefined4 *)(puVar9 + 2) >> 0x10);
          puVar9 = &local_40;
          local_38 = *(int *)puVar2;
          iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e) + -1;
          uStack_3e._0_2_ = (undefined2)iVar1;
          uStack_3e._2_2_ = (undefined2)((uint)iVar1 >> 0x10);
        }
        local_4c = 0;
        local_14 = 0;
        uStack_13 = 0;
        uStack_12._0_2_ = 0;
        uStack_12._2_2_ = 0;
        iVar21 = 0;
        uStack_e._0_2_ = 0;
        uStack_e._2_2_ = 0;
        iVar3 = 0;
        uStack_a = 0;
        uVar11 = (puVar9[5] ^ CONCAT11(bStack_19,local_1a)) & 0x8000;
        uVar12 = CONCAT11(bStack_19,local_1a) & 0x7fff;
        uVar8 = puVar9[5] & 0x7fff;
        uVar19 = uVar8 + uVar12;
        if (((uVar12 < 0x7fff) && (uVar8 < 0x7fff)) && (uVar19 < 0xbffe)) {
          if (0x3fbf < uVar19) {
            if (((uVar12 == 0) &&
                (uVar19 = uVar19 + 1,
                (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) & 0x7fffffff) == 0)) &&
               ((CONCAT22(auStack_20._2_2_,auStack_20._0_2_) == 0 &&
                (CONCAT22(local_24._2_2_,(ushort)local_24) == 0)))) {
              local_1a = 0;
              bStack_19 = 0;
              goto joined_r0x0041875f;
            }
            if (((uVar8 != 0) || (uVar19 = uVar19 + 1, (*(uint *)(puVar9 + 4) & 0x7fffffff) != 0))
               || ((*(int *)(puVar9 + 2) != 0 || (*(int *)puVar9 != 0)))) {
              local_58 = 0;
              psVar20 = (short *)((int)&uStack_12 + 2);
              local_44 = 5;
              do {
                local_54 = local_44;
                if (0 < local_44) {
                  local_74 = (ushort *)(auStack_20 + local_58 * 2 + -4);
                  local_70 = puVar9 + 4;
                  do {
                    bVar4 = false;
                    uVar15 = *(uint *)(psVar20 + -2) + (uint)*local_74 * (uint)*local_70;
                    if ((uVar15 < *(uint *)(psVar20 + -2)) ||
                       (uVar15 < (uint)*local_74 * (uint)*local_70)) {
                      bVar4 = true;
                    }
                    *(uint *)(psVar20 + -2) = uVar15;
                    if (bVar4) {
                      *psVar20 = *psVar20 + 1;
                    }
                    local_74 = local_74 + 1;
                    local_70 = local_70 + -1;
                    local_54 = local_54 + -1;
                  } while (0 < local_54);
                }
                psVar20 = psVar20 + 1;
                local_58 = local_58 + 1;
                local_44 = local_44 + -1;
              } while (0 < local_44);
              uVar19 = uVar19 + 0xc002;
              if ((short)uVar19 < 1) {
LAB_00418912:
                uVar19 = uVar19 - 1;
                if ((short)uVar19 < 0) {
                  uVar15 = (uint)(ushort)-uVar19;
                  uVar19 = 0;
                  do {
                    if ((local_14 & 1) != 0) {
                      local_4c = local_4c + 1;
                    }
                    iVar10 = CONCAT22(uStack_a,uStack_e._2_2_);
                    uVar16 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
                    iVar21 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
                    uStack_e._2_2_ = (ushort)(CONCAT22(uStack_a,uStack_e._2_2_) >> 1);
                    uStack_a = uStack_a >> 1;
                    uStack_e._0_2_ =
                         (ushort)uStack_e >> 1 | (ushort)((uint)(iVar10 << 0x1f) >> 0x10);
                    uVar22 = CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) >> 1;
                    uStack_12._0_2_ =
                         (ushort)uStack_12 >> 1 | (ushort)((uint)(iVar21 << 0x1f) >> 0x10);
                    uVar15 = uVar15 - 1;
                    uStack_12._2_2_ = (ushort)(uVar16 >> 1);
                    local_14 = (byte)uVar22;
                    uStack_13 = (undefined1)(uVar22 >> 8);
                  } while (uVar15 != 0);
                  if (local_4c != 0) {
                    local_14 = local_14 | 1;
                  }
                }
              }
              else {
                do {
                  uVar12 = (ushort)uStack_e;
                  uVar8 = (ushort)uStack_12;
                  if ((uStack_a & 0x8000) != 0) break;
                  iVar21 = CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) << 1;
                  local_14 = (byte)iVar21;
                  uStack_13 = (undefined1)((uint)iVar21 >> 8);
                  uStack_12._0_2_ = (ushort)((uint)iVar21 >> 0x10);
                  iVar21 = CONCAT22((ushort)uStack_e,uStack_12._2_2_) * 2;
                  uStack_12._2_2_ = (ushort)iVar21 | uVar8 >> 0xf;
                  uStack_e._0_2_ = (ushort)((uint)iVar21 >> 0x10);
                  iVar21 = CONCAT22(uStack_a,uStack_e._2_2_) * 2;
                  uStack_e._2_2_ = (ushort)iVar21 | uVar12 >> 0xf;
                  uVar19 = uVar19 - 1;
                  uStack_a = (ushort)((uint)iVar21 >> 0x10);
                } while (0 < (short)uVar19);
                if ((short)uVar19 < 1) goto LAB_00418912;
              }
              if ((0x8000 < CONCAT11(uStack_13,local_14)) ||
                 (iVar3 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e),
                 iVar21 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12),
                 (CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) & 0x1ffff) == 0x18000)) {
                if (CONCAT22(uStack_12._2_2_,(ushort)uStack_12) == -1) {
                  iVar21 = 0;
                  if (CONCAT22(uStack_e._2_2_,(ushort)uStack_e) == -1) {
                    if (uStack_a == 0xffff) {
                      uStack_a = 0x8000;
                      uVar19 = uVar19 + 1;
                      iVar3 = 0;
                      iVar21 = 0;
                    }
                    else {
                      uStack_a = uStack_a + 1;
                      iVar3 = 0;
                      iVar21 = 0;
                    }
                  }
                  else {
                    iVar3 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e) + 1;
                  }
                }
                else {
                  iVar21 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12) + 1;
                  iVar3 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e);
                }
              }
              uStack_12._2_2_ = (ushort)((uint)iVar21 >> 0x10);
              uStack_12._0_2_ = (ushort)iVar21;
              uStack_e._2_2_ = (ushort)((uint)iVar3 >> 0x10);
              uStack_e._0_2_ = (ushort)iVar3;
              if (uVar19 < 0x7fff) {
                bStack_19 = (byte)(uVar19 >> 8) | (byte)(uVar11 >> 8);
                local_24._0_2_ = (ushort)uStack_12;
                local_24._2_2_ = uStack_12._2_2_;
                param_1 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
                auStack_20 = (undefined1  [4])iVar3;
                uStack_1c = uStack_a;
                param_2 = CONCAT22(uStack_a,uStack_e._2_2_);
                local_1a = (undefined1)uVar19;
              }
              else {
                auStack_20._0_2_ = 0;
                auStack_20._2_2_ = 0;
                local_24._0_2_ = 0;
                local_24._2_2_ = 0;
                param_1 = 0;
                iVar10 = ((uVar11 == 0) - 1 & 0x80000000) + 0x7fff8000;
                uStack_1c = (ushort)iVar10;
                param_2 = 0x80000000;
                local_1a = (undefined1)((uint)iVar10 >> 0x10);
                bStack_19 = (byte)((uint)iVar10 >> 0x18);
              }
              goto joined_r0x0041875f;
            }
          }
          uStack_1c = 0;
          local_1a = 0;
          bStack_19 = 0;
        }
        else {
          iVar21 = ((uVar11 == 0) - 1 & 0x80000000) + 0x7fff8000;
          uStack_1c = (ushort)iVar21;
          local_1a = (undefined1)((uint)iVar21 >> 0x10);
          bStack_19 = (byte)((uint)iVar21 >> 0x18);
        }
        auStack_20._0_2_ = 0;
        auStack_20._2_2_ = 0;
        param_2 = (uint)uStack_1c << 0x10;
        local_24._0_2_ = 0;
        local_24._2_2_ = 0;
        param_1 = 0;
        iVar21 = 0;
        iVar3 = 0;
      }
      goto joined_r0x0041875f;
    }
  }
  auStack_20._0_2_ = (undefined2)((uint)param_1 >> 0x10);
  local_24._2_2_ = (ushort)param_1;
  uStack_1c = (ushort)(param_2 >> 0x10);
  auStack_20._2_2_ = (undefined2)param_2;
  uVar15 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
  iVar10 = iVar21;
  iVar6 = iVar3;
  if (0x3ffe < (ushort)(uVar15 >> 0x10)) {
    local_50 = local_50 + 1;
    local_54 = 0;
    local_14 = 0;
    uStack_13 = 0;
    uStack_12._0_2_ = 0;
    uStack_12._2_2_ = 0;
    iVar10 = 0;
    uStack_e._0_2_ = 0;
    uStack_e._2_2_ = 0;
    iVar6 = 0;
    uStack_a = 0;
    uVar15 = uVar15 >> 0x10 & 0x7fff;
    iVar21 = uVar15 + 0x3ffb;
    if (((ushort)uVar15 < 0x7fff) && ((ushort)iVar21 < 0xbffe)) {
      if (0x3fbf < (ushort)iVar21) {
        if (((((ushort)uVar15 == 0) &&
             (iVar21 = uVar15 + 0x3ffc,
             (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) & 0x7fffffff) == 0)) &&
            (CONCAT22(auStack_20._2_2_,auStack_20._0_2_) == 0)) &&
           (CONCAT22(local_24._2_2_,(ushort)local_24) == 0)) {
          local_1a = 0;
          bStack_19 = 0;
          goto LAB_00418ca0;
        }
        local_58 = 0;
        psVar20 = (short *)((int)&uStack_12 + 2);
        local_44 = 5;
        do {
          local_4c = local_44;
          if (0 < local_44) {
            local_5c = local_2c;
            puVar9 = (ushort *)(auStack_20 + local_58 * 2 + -4);
            do {
              bVar4 = false;
              uVar15 = *(uint *)(psVar20 + -2) + (uint)*local_5c * (uint)*puVar9;
              if ((uVar15 < *(uint *)(psVar20 + -2)) || (uVar15 < (uint)*local_5c * (uint)*puVar9))
              {
                bVar4 = true;
              }
              *(uint *)(psVar20 + -2) = uVar15;
              if (bVar4) {
                *psVar20 = *psVar20 + 1;
              }
              local_5c = local_5c + -1;
              puVar9 = puVar9 + 1;
              local_4c = local_4c + -1;
            } while (0 < local_4c);
          }
          psVar20 = psVar20 + 1;
          local_58 = local_58 + 1;
          local_44 = local_44 + -1;
        } while (0 < local_44);
        iVar21 = iVar21 + 0xc002;
        if ((short)iVar21 < 1) {
LAB_00418b9b:
          uVar19 = (ushort)(iVar21 + 0xffff);
          if ((short)uVar19 < 0) {
            uVar15 = -(iVar21 + 0xffff);
            uVar13 = uVar15 & 0xffff;
            uVar19 = uVar19 + (short)uVar15;
            do {
              if ((local_14 & 1) != 0) {
                local_54 = local_54 + 1;
              }
              iVar10 = CONCAT22(uStack_a,uStack_e._2_2_);
              uVar15 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
              iVar21 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
              uStack_e._2_2_ = (ushort)(CONCAT22(uStack_a,uStack_e._2_2_) >> 1);
              uStack_a = uStack_a >> 1;
              uStack_e._0_2_ = (ushort)uStack_e >> 1 | (ushort)((uint)(iVar10 << 0x1f) >> 0x10);
              uVar16 = CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) >> 1;
              uStack_12._0_2_ = (ushort)uStack_12 >> 1 | (ushort)((uint)(iVar21 << 0x1f) >> 0x10);
              uVar13 = uVar13 - 1;
              uStack_12._2_2_ = (ushort)(uVar15 >> 1);
              local_14 = (byte)uVar16;
              uStack_13 = (undefined1)(uVar16 >> 8);
            } while (uVar13 != 0);
            if (local_54 != 0) {
              local_14 = local_14 | 1;
            }
          }
        }
        else {
          do {
            uVar8 = (ushort)uStack_e;
            uVar19 = (ushort)uStack_12;
            if ((short)uStack_a < 0) break;
            iVar10 = CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) << 1;
            local_14 = (byte)iVar10;
            uStack_13 = (undefined1)((uint)iVar10 >> 8);
            uStack_12._0_2_ = (ushort)((uint)iVar10 >> 0x10);
            iVar10 = CONCAT22((ushort)uStack_e,uStack_12._2_2_) * 2;
            uStack_12._2_2_ = (ushort)iVar10 | uVar19 >> 0xf;
            uStack_e._0_2_ = (ushort)((uint)iVar10 >> 0x10);
            iVar10 = CONCAT22(uStack_a,uStack_e._2_2_) * 2;
            uStack_e._2_2_ = (ushort)iVar10 | uVar8 >> 0xf;
            iVar21 = iVar21 + 0xffff;
            uStack_a = (ushort)((uint)iVar10 >> 0x10);
          } while (0 < (short)iVar21);
          uVar19 = (ushort)iVar21;
          if ((short)uVar19 < 1) goto LAB_00418b9b;
        }
        if ((0x8000 < CONCAT11(uStack_13,local_14)) ||
           (iVar6 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e),
           iVar10 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12),
           (CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) & 0x1ffff) == 0x18000)) {
          if (CONCAT22(uStack_12._2_2_,(ushort)uStack_12) == -1) {
            iVar10 = 0;
            if (CONCAT22(uStack_e._2_2_,(ushort)uStack_e) == -1) {
              if (uStack_a == 0xffff) {
                uStack_a = 0x8000;
                uVar19 = uVar19 + 1;
                iVar6 = 0;
                iVar10 = 0;
              }
              else {
                uStack_a = uStack_a + 1;
                iVar6 = 0;
                iVar10 = 0;
              }
            }
            else {
              iVar6 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e) + 1;
            }
          }
          else {
            iVar10 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12) + 1;
            iVar6 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e);
          }
        }
        uStack_12._2_2_ = (ushort)((uint)iVar10 >> 0x10);
        uStack_12._0_2_ = (ushort)iVar10;
        uStack_e._2_2_ = (ushort)((uint)iVar6 >> 0x10);
        uStack_e._0_2_ = (ushort)iVar6;
        if (uVar19 < 0x7fff) {
          bStack_19 = (byte)(uVar19 >> 8) | bStack_19 & 0x80;
          local_24._0_2_ = (ushort)uStack_12;
          param_1 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
          param_2 = CONCAT22(uStack_a,uStack_e._2_2_);
          local_1a = (undefined1)uVar19;
        }
        else {
          local_24._0_2_ = 0;
          param_1 = 0;
          iVar21 = (((bStack_19 & 0x80) == 0) - 1 & 0x80000000) + 0x7fff8000;
          param_2 = 0x80000000;
          local_1a = (undefined1)((uint)iVar21 >> 0x10);
          bStack_19 = (byte)((uint)iVar21 >> 0x18);
        }
        goto LAB_00418ca0;
      }
      iVar21 = 0;
    }
    else {
      iVar21 = (((bStack_19 & 0x80) == 0) - 1 & 0x80000000) + 0x7fff8000;
    }
    param_1 = 0;
    local_24._0_2_ = 0;
    param_2 = iVar21 << 0x10;
    local_1a = (undefined1)((uint)iVar21 >> 0x10);
    bStack_19 = (byte)((uint)iVar21 >> 0x18);
    iVar10 = 0;
    iVar6 = 0;
  }
LAB_00418ca0:
  auStack_20._0_2_ = (undefined2)((uint)param_1 >> 0x10);
  local_24._2_2_ = (ushort)param_1;
  uVar15 = CONCAT22(local_24._2_2_,(ushort)local_24);
  *param_6 = local_50;
  if (((param_5 & 1) == 0) || (param_4 = param_4 + local_50, 0 < param_4)) {
    if (0x15 < param_4) {
      param_4 = 0x15;
    }
    iVar21 = CONCAT11(bStack_19,local_1a) - 0x3ffe;
    local_1a = 0;
    bStack_19 = 0;
    local_48 = 8;
    do {
      uStack_1c = (ushort)(param_2 >> 0x10);
      auStack_20._2_2_ = (undefined2)param_2;
      auStack_20._0_2_ = (undefined2)((uint)param_1 >> 0x10);
      local_24._2_2_ = (ushort)param_1;
      uVar8 = local_24._2_2_;
      iVar3 = CONCAT22(local_24._2_2_,(ushort)local_24) << 1;
      local_24._0_2_ = (ushort)iVar3;
      local_24._2_2_ = (ushort)((uint)iVar3 >> 0x10);
      uVar15 = CONCAT22(auStack_20._2_2_,auStack_20._0_2_) * 2;
      uVar19 = (ushort)auStack_20._2_2_ >> 0xf;
      uVar13 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) * 2;
      local_48 = local_48 + -1;
      auStack_20._0_2_ = (undefined2)(uVar15 | uVar8 >> 0xf);
      param_1 = CONCAT22(auStack_20._0_2_,local_24._2_2_);
      auStack_20._2_2_ = (undefined2)(uVar15 >> 0x10);
      uStack_1c = (ushort)(uVar13 | uVar19);
      param_2 = CONCAT22(uStack_1c,auStack_20._2_2_);
      local_1a = (undefined1)(uVar13 >> 0x10);
      bStack_19 = (byte)(uVar13 >> 0x18);
    } while (local_48 != 0);
    if ((iVar21 < 0) && (uVar15 = -iVar21 & 0xff, uVar15 != 0)) {
      do {
        iVar3 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
        uVar16 = CONCAT22(auStack_20._2_2_,auStack_20._0_2_);
        iVar21 = CONCAT22(auStack_20._2_2_,auStack_20._0_2_);
        uVar13 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) >> 1;
        uStack_1c = (ushort)uVar13;
        local_1a = (undefined1)(uVar13 >> 0x10);
        bStack_19 = bStack_19 >> 1;
        auStack_20._2_2_ = (ushort)auStack_20._2_2_ >> 1 | (ushort)((uint)(iVar3 << 0x1f) >> 0x10);
        uVar13 = CONCAT22(local_24._2_2_,(ushort)local_24);
        local_24._2_2_ = local_24._2_2_ >> 1 | (ushort)((uint)(iVar21 << 0x1f) >> 0x10);
        uVar15 = uVar15 - 1;
        auStack_20._0_2_ = (undefined2)(uVar16 >> 1);
        local_24._0_2_ = (ushort)(uVar13 >> 1);
      } while (0 < (int)uVar15);
    }
    uVar15 = CONCAT22(local_24._2_2_,(ushort)local_24);
    psVar20 = param_6 + 2;
    psVar17 = psVar20;
    uVar19 = auStack_20._2_2_;
    for (iVar21 = param_4 + 1; 0 < iVar21; iVar21 = iVar21 + -1) {
      local_24._2_2_ = (ushort)(uVar15 >> 0x10);
      local_24._0_2_ = (ushort)uVar15;
      iVar1 = CONCAT22(auStack_20._0_2_,local_24._2_2_);
      local_38 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
      uVar13 = CONCAT22(uVar19,auStack_20._0_2_) * 2;
      uVar16 = (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) * 2 | (uint)(uVar19 >> 0xf)) * 2 |
               uVar13 >> 0x1f;
      uVar22 = (uVar13 | local_24._2_2_ >> 0xf) * 2 | (uVar15 << 1) >> 0x1f;
      uVar13 = uVar15 * 5;
      if ((uVar13 < uVar15 * 4) || (uVar23 = uVar22, uVar13 < uVar15)) {
        uVar23 = uVar22 + 1;
        bVar4 = false;
        if ((uVar23 < uVar22) || (uVar23 == 0)) {
          bVar4 = true;
        }
        if (bVar4) {
          uVar16 = uVar16 + 1;
        }
      }
      uVar22 = CONCAT22(uVar19,auStack_20._0_2_) + uVar23;
      if ((uVar22 < uVar23) || (uVar22 < CONCAT22(uVar19,auStack_20._0_2_))) {
        uVar16 = uVar16 + 1;
      }
      iVar3 = (uVar16 + local_38) * 2;
      uStack_1c = (ushort)iVar3 | (ushort)(uVar22 >> 0x1f);
      uVar15 = uVar15 * 10;
      local_1a = (undefined1)((uint)iVar3 >> 0x10);
      auStack_20._0_2_ = (ushort)(uVar22 * 2) | (ushort)(uVar13 >> 0x1f);
      *(char *)psVar17 = (char)((uint)iVar3 >> 0x18) + '0';
      psVar17 = (short *)((int)psVar17 + 1);
      auStack_20._2_2_ = (undefined2)(uVar22 * 2 >> 0x10);
      bStack_19 = 0;
      local_40 = (ushort)local_24;
      uStack_3a = uVar19;
      uVar19 = auStack_20._2_2_;
    }
    param_2 = CONCAT22(uStack_1c,uVar19);
    psVar18 = psVar17 + -1;
    if (*(char *)((int)psVar17 + -1) < '5') {
      for (; (psVar20 <= psVar18 && ((char)*psVar18 == '0')); psVar18 = (short *)((int)psVar18 + -1)
          ) {
      }
      if (psVar18 < psVar20) {
        *param_6 = 0;
        *(undefined1 *)((int)param_6 + 3) = 1;
        *(byte *)(param_6 + 1) = ((local_64 != 0x8000) - 1U & 0xd) + 0x20;
        *(char *)psVar20 = '0';
        *(undefined1 *)((int)param_6 + 5) = 0;
        goto LAB_00418e68;
      }
    }
    else {
      for (; (psVar20 <= psVar18 && ((char)*psVar18 == '9')); psVar18 = (short *)((int)psVar18 + -1)
          ) {
        *(char *)psVar18 = '0';
      }
      if (psVar18 < psVar20) {
        psVar18 = (short *)((int)psVar18 + 1);
        *param_6 = *param_6 + 1;
      }
      *(char *)psVar18 = (char)*psVar18 + '\x01';
    }
    cVar14 = ((char)psVar18 - (char)param_6) + -3;
    *(char *)((int)param_6 + 3) = cVar14;
    *(undefined1 *)(cVar14 + 4 + (int)param_6) = 0;
  }
  else {
    *param_6 = 0;
    *(undefined2 *)((int)param_6 + 3) = 0x3001;
    *(byte *)(param_6 + 1) = ((local_64 != 0x8000) - 1U & 0xd) + 0x20;
    *(undefined1 *)((int)param_6 + 5) = 0;
  }
LAB_00418e68:
  uStack_3e = iVar1;
  local_24 = uVar15;
  uStack_12 = iVar10;
  uStack_e = iVar6;
  unique0x10000a2e = param_2;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  __hw_cw
// 
// Library: Visual Studio 2010 Release

uint __hw_cw(void)

{
  uint uVar1;
  uint uVar2;
  uint unaff_EBX;
  
  uVar1 = (uint)((unaff_EBX & 0x10) != 0);
  if ((unaff_EBX & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((unaff_EBX & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((unaff_EBX & 2) != 0) {
    uVar1 = uVar1 | 0x10;
  }
  if ((unaff_EBX & 1) != 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((unaff_EBX & 0x80000) != 0) {
    uVar1 = uVar1 | 2;
  }
  uVar2 = unaff_EBX & 0x300;
  if (uVar2 != 0) {
    if (uVar2 == 0x100) {
      uVar1 = uVar1 | 0x400;
    }
    else if (uVar2 == 0x200) {
      uVar1 = uVar1 | 0x800;
    }
    else if (uVar2 == 0x300) {
      uVar1 = uVar1 | 0xc00;
    }
  }
  if ((unaff_EBX & 0x30000) == 0) {
    uVar1 = uVar1 | 0x300;
  }
  else if ((unaff_EBX & 0x30000) == 0x10000) {
    uVar1 = uVar1 | 0x200;
  }
  if ((unaff_EBX & 0x40000) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  return uVar1;
}



// Library Function - Single Match
//  ___hw_cw_sse2
// 
// Library: Visual Studio 2010 Release

uint __fastcall ___hw_cw_sse2(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if ((param_2 & 0x10) != 0) {
    uVar1 = 0x80;
  }
  if ((param_2 & 8) != 0) {
    uVar1 = uVar1 | 0x200;
  }
  if ((param_2 & 4) != 0) {
    uVar1 = uVar1 | 0x400;
  }
  if ((param_2 & 2) != 0) {
    uVar1 = uVar1 | 0x800;
  }
  if ((param_2 & 1) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  if ((param_2 & 0x80000) != 0) {
    uVar1 = uVar1 | 0x100;
  }
  uVar2 = param_2 & 0x300;
  if (uVar2 != 0) {
    if (uVar2 == 0x100) {
      uVar1 = uVar1 | 0x2000;
    }
    else if (uVar2 == 0x200) {
      uVar1 = uVar1 | 0x4000;
    }
    else if (uVar2 == 0x300) {
      uVar1 = uVar1 | 0x6000;
    }
  }
  uVar2 = param_2 & 0x3000000;
  if (uVar2 == 0x1000000) {
    uVar1 = uVar1 | 0x8040;
  }
  else {
    if (uVar2 == 0x2000000) {
      return uVar1 | 0x40;
    }
    if (uVar2 == 0x3000000) {
      return uVar1 | 0x8000;
    }
  }
  return uVar1;
}



// Library Function - Single Match
//  __control87
// 
// Library: Visual Studio 2010 Release

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort in_FPUControlWord;
  
  uVar5 = 0;
  if ((in_FPUControlWord & 1) != 0) {
    uVar5 = 0x10;
  }
  if ((in_FPUControlWord & 4) != 0) {
    uVar5 = uVar5 | 8;
  }
  if ((in_FPUControlWord & 8) != 0) {
    uVar5 = uVar5 | 4;
  }
  if ((in_FPUControlWord & 0x10) != 0) {
    uVar5 = uVar5 | 2;
  }
  if ((in_FPUControlWord & 0x20) != 0) {
    uVar5 = uVar5 | 1;
  }
  if ((in_FPUControlWord & 2) != 0) {
    uVar5 = uVar5 | 0x80000;
  }
  uVar1 = in_FPUControlWord & 0xc00;
  if ((in_FPUControlWord & 0xc00) != 0) {
    if (uVar1 == 0x400) {
      uVar5 = uVar5 | 0x100;
    }
    else if (uVar1 == 0x800) {
      uVar5 = uVar5 | 0x200;
    }
    else if (uVar1 == 0xc00) {
      uVar5 = uVar5 | 0x300;
    }
  }
  if ((in_FPUControlWord & 0x300) == 0) {
    uVar5 = uVar5 | 0x20000;
  }
  else if ((in_FPUControlWord & 0x300) == 0x200) {
    uVar5 = uVar5 | 0x10000;
  }
  if ((in_FPUControlWord & 0x1000) != 0) {
    uVar5 = uVar5 | 0x40000;
  }
  uVar2 = ~_Mask & uVar5 | _NewValue & _Mask;
  if (uVar2 != uVar5) {
    uVar5 = __hw_cw();
    uVar2 = 0;
    if ((uVar5 & 1) != 0) {
      uVar2 = 0x10;
    }
    if ((uVar5 & 4) != 0) {
      uVar2 = uVar2 | 8;
    }
    if ((uVar5 & 8) != 0) {
      uVar2 = uVar2 | 4;
    }
    if ((uVar5 & 0x10) != 0) {
      uVar2 = uVar2 | 2;
    }
    if ((uVar5 & 0x20) != 0) {
      uVar2 = uVar2 | 1;
    }
    if ((uVar5 & 2) != 0) {
      uVar2 = uVar2 | 0x80000;
    }
    uVar3 = uVar5 & 0xc00;
    if (uVar3 != 0) {
      if (uVar3 == 0x400) {
        uVar2 = uVar2 | 0x100;
      }
      else if (uVar3 == 0x800) {
        uVar2 = uVar2 | 0x200;
      }
      else if (uVar3 == 0xc00) {
        uVar2 = uVar2 | 0x300;
      }
    }
    if ((uVar5 & 0x300) == 0) {
      uVar2 = uVar2 | 0x20000;
    }
    else if ((uVar5 & 0x300) == 0x200) {
      uVar2 = uVar2 | 0x10000;
    }
    if ((uVar5 & 0x1000) != 0) {
      uVar2 = uVar2 | 0x40000;
    }
  }
  uVar5 = 0;
  if (DAT_00422a54 != 0) {
    if ((char)MXCSR < '\0') {
      uVar5 = 0x10;
    }
    if ((MXCSR & 0x200) != 0) {
      uVar5 = uVar5 | 8;
    }
    if ((MXCSR & 0x400) != 0) {
      uVar5 = uVar5 | 4;
    }
    if ((MXCSR & 0x800) != 0) {
      uVar5 = uVar5 | 2;
    }
    if ((MXCSR & 0x1000) != 0) {
      uVar5 = uVar5 | 1;
    }
    if ((MXCSR & 0x100) != 0) {
      uVar5 = uVar5 | 0x80000;
    }
    uVar3 = MXCSR & 0x6000;
    if (uVar3 != 0) {
      if (uVar3 == 0x2000) {
        uVar5 = uVar5 | 0x100;
      }
      else if (uVar3 == 0x4000) {
        uVar5 = uVar5 | 0x200;
      }
      else if (uVar3 == 0x6000) {
        uVar5 = uVar5 | 0x300;
      }
    }
    uVar4 = MXCSR & 0x8040;
    if (uVar4 == 0x40) {
      uVar5 = uVar5 | 0x2000000;
    }
    else if (uVar4 == 0x8000) {
      uVar5 = uVar5 | 0x3000000;
    }
    else if (uVar4 == 0x8040) {
      uVar5 = uVar5 | 0x1000000;
    }
    uVar4 = ~(_Mask & 0x308031f) & uVar5 | _Mask & 0x308031f & _NewValue;
    if (uVar4 != uVar5) {
      uVar5 = ___hw_cw_sse2(uVar3,uVar4);
      ___set_fpsr_sse2(uVar5);
      uVar5 = 0;
      if ((char)MXCSR < '\0') {
        uVar5 = 0x10;
      }
      if ((MXCSR & 0x200) != 0) {
        uVar5 = uVar5 | 8;
      }
      if ((MXCSR & 0x400) != 0) {
        uVar5 = uVar5 | 4;
      }
      if ((MXCSR & 0x800) != 0) {
        uVar5 = uVar5 | 2;
      }
      if ((MXCSR & 0x1000) != 0) {
        uVar5 = uVar5 | 1;
      }
      if ((MXCSR & 0x100) != 0) {
        uVar5 = uVar5 | 0x80000;
      }
      uVar3 = MXCSR & 0x6000;
      if (uVar3 != 0) {
        if (uVar3 == 0x2000) {
          uVar5 = uVar5 | 0x100;
        }
        else if (uVar3 == 0x4000) {
          uVar5 = uVar5 | 0x200;
        }
        else if (uVar3 == 0x6000) {
          uVar5 = uVar5 | 0x300;
        }
      }
      uVar3 = MXCSR & 0x8040;
      if (uVar3 == 0x40) {
        uVar5 = uVar5 | 0x2000000;
      }
      else if (uVar3 == 0x8000) {
        uVar5 = uVar5 | 0x3000000;
      }
      else if (uVar3 == 0x8040) {
        uVar5 = uVar5 | 0x1000000;
      }
    }
    uVar3 = uVar5 ^ uVar2;
    uVar2 = uVar5 | uVar2;
    if ((uVar3 & 0x8031f) != 0) {
      uVar2 = uVar2 | 0x80000000;
    }
  }
  return uVar2;
}



// Library Function - Single Match
//  ___mtold12
// 
// Library: Visual Studio 2010 Release

void __cdecl ___mtold12(char *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  short local_8;
  
  puVar4 = param_3;
  uVar7 = 0;
  local_8 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  if (param_2 != 0) {
    param_3 = (uint *)0x0;
    do {
      uVar2 = *puVar4;
      uVar9 = *puVar4;
      uVar8 = puVar4[1];
      uVar1 = puVar4[2];
      bVar3 = false;
      uVar5 = (uVar7 * 2 | uVar2 >> 0x1f) * 2 | uVar2 * 2 >> 0x1f;
      uVar2 = uVar2 * 4;
      uVar7 = ((int)param_3 * 2 | uVar7 >> 0x1f) * 2 | uVar7 * 2 >> 0x1f;
      uVar6 = uVar9 + uVar2;
      *puVar4 = uVar2;
      puVar4[1] = uVar5;
      puVar4[2] = uVar7;
      if ((uVar6 < uVar2) || (uVar6 < uVar9)) {
        bVar3 = true;
      }
      *puVar4 = uVar6;
      uVar9 = uVar5;
      if (bVar3) {
        bVar3 = false;
        uVar9 = uVar5 + 1;
        if ((uVar9 < uVar5) || (uVar9 == 0)) {
          bVar3 = true;
        }
        puVar4[1] = uVar9;
        if (bVar3) {
          uVar7 = uVar7 + 1;
          puVar4[2] = uVar7;
        }
      }
      bVar3 = false;
      uVar2 = uVar9 + uVar8;
      if ((uVar2 < uVar9) || (uVar2 < uVar8)) {
        bVar3 = true;
      }
      puVar4[1] = uVar2;
      if (bVar3) {
        uVar7 = uVar7 + 1;
        puVar4[2] = uVar7;
      }
      bVar3 = false;
      param_3 = (uint *)((uVar7 + uVar1) * 2 | uVar2 >> 0x1f);
      uVar9 = uVar6 * 2;
      uVar8 = uVar2 * 2 | uVar6 >> 0x1f;
      puVar4[2] = (uint)param_3;
      *puVar4 = uVar9;
      puVar4[1] = uVar8;
      uVar7 = uVar9 + (int)*param_1;
      if ((uVar7 < uVar9) || (uVar7 < (uint)(int)*param_1)) {
        bVar3 = true;
      }
      *puVar4 = uVar7;
      uVar7 = uVar8;
      if (bVar3) {
        uVar7 = uVar8 + 1;
        bVar3 = false;
        if ((uVar7 < uVar8) || (uVar7 == 0)) {
          bVar3 = true;
        }
        puVar4[1] = uVar7;
        if (bVar3) {
          param_3 = (uint *)((int)param_3 + 1);
          puVar4[2] = (uint)param_3;
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
      puVar4[1] = uVar7;
      puVar4[2] = (uint)param_3;
    } while (param_2 != 0);
  }
  if (puVar4[2] == 0) {
    uVar7 = puVar4[1];
    do {
      local_8 = local_8 + -0x10;
      uVar9 = uVar7 >> 0x10;
      uVar7 = uVar7 << 0x10 | *puVar4 >> 0x10;
      puVar4[1] = uVar7;
      *puVar4 = *puVar4 << 0x10;
    } while (uVar9 == 0);
    puVar4[2] = uVar9;
  }
  uVar7 = puVar4[2];
  if ((uVar7 & 0x8000) == 0) {
    uVar9 = puVar4[1];
    do {
      local_8 = local_8 + -1;
      uVar8 = uVar7 * 2;
      uVar7 = uVar8 | uVar9 >> 0x1f;
      uVar9 = uVar9 * 2 | *puVar4 >> 0x1f;
      *puVar4 = *puVar4 * 2;
      puVar4[1] = uVar9;
      puVar4[2] = uVar7;
    } while ((uVar8 & 0x8000) == 0);
  }
  *(short *)((int)puVar4 + 10) = local_8;
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___set_fpsr_sse2
// 
// Library: Visual Studio 2010 Release

void __cdecl ___set_fpsr_sse2(uint param_1)

{
  if (DAT_00422a54 != 0) {
    if (((param_1 & 0x40) == 0) || (DAT_004217b4 == 0)) {
      MXCSR = param_1 & 0xffffffbf;
    }
    else {
      MXCSR = param_1;
    }
  }
  return;
}



void Unwind_00419550(void)

{
  int unaff_EBP;
  
  std::_Mutex::~_Mutex((_Mutex *)(*(int *)(unaff_EBP + -0x10) + 4));
  return;
}



void Unwind_00419576(void)

{
  int unaff_EBP;
  
  FUN_00407d9e(*(void **)(unaff_EBP + 8));
  return;
}



void Unwind_0041959b(void)

{
  int unaff_EBP;
  
  FUN_00407109((int *)(unaff_EBP + -0x14));
  return;
}



void Unwind_004195be(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    FUN_0040596d((ios_base *)(*(int *)(unaff_EBP + -0x14) + 8));
    return;
  }
  return;
}



void Unwind_004195f5(void)

{
  int unaff_EBP;
  
  FUN_00401dd0((undefined4 *)(unaff_EBP + -0x2c));
  return;
}



void Unwind_00419622(void)

{
  int unaff_EBP;
  
  FUN_00401dd0((undefined4 *)(unaff_EBP + -0x2c));
  return;
}



void Unwind_0041964f(void)

{
  int unaff_EBP;
  
  ~basic_streambuf<>(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



void Unwind_00419672(void)

{
  int unaff_EBP;
  
  FUN_00407109((int *)(unaff_EBP + -0x10));
  return;
}



void Unwind_00419695(void)

{
  int unaff_EBP;
  
  FUN_004012a0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



void Unwind_0041969d(void)

{
  int unaff_EBP;
  
  FUN_00401e00((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x18));
  return;
}



void Unwind_004196c3(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    FUN_0040596d((ios_base *)(*(int *)(unaff_EBP + -0x14) + 0x10));
    return;
  }
  return;
}



void Unwind_00419720(void)

{
  int unaff_EBP;
  
  FUN_00407109(*(int **)(unaff_EBP + -0x10));
  return;
}



void Unwind_00419728(void)

{
  int unaff_EBP;
  
  FUN_00401e00((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 4));
  return;
}



void Unwind_00419733(void)

{
  int unaff_EBP;
  
  FUN_00401e00((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0xc));
  return;
}



void Unwind_0041973e(void)

{
  int unaff_EBP;
  
  FUN_00401e00((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x14));
  return;
}



void Unwind_00419749(void)

{
  int unaff_EBP;
  
  FUN_00401e00((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x1c));
  return;
}



void Unwind_00419790(void)

{
  int unaff_EBP;
  
  FUN_00407109(*(int **)(unaff_EBP + -0x10));
  return;
}



void Unwind_00419798(void)

{
  int unaff_EBP;
  
  FUN_00401e00((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 4));
  return;
}



void Unwind_004197a3(void)

{
  int unaff_EBP;
  
  FUN_00401e00((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0xc));
  return;
}



void Unwind_004197ae(void)

{
  int unaff_EBP;
  
  FUN_00401e00((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x14));
  return;
}



void Unwind_004197b9(void)

{
  int unaff_EBP;
  
  FUN_00401e00((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x1c));
  return;
}



void Unwind_004197e0(void)

{
  int unaff_EBP;
  
  FUN_00407d9e(*(void **)(unaff_EBP + -0x14));
  return;
}



void Unwind_004197eb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    FUN_00401120((_Locinfo *)(unaff_EBP + -0x38));
    return;
  }
  return;
}



void Unwind_00419804(void)

{
  int unaff_EBP;
  
  FUN_004012a0(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



void Unwind_00419830(void)

{
  int unaff_EBP;
  
  FUN_00407109((int *)(unaff_EBP + -0x18));
  return;
}



void Unwind_004198a0(void)

{
  int unaff_EBP;
  
  FUN_004012b0((uint *)(unaff_EBP + -0x58));
  return;
}



void Unwind_004198a8(void)

{
  int unaff_EBP;
  
  FUN_00401dd0((undefined4 *)(unaff_EBP + -0x2c));
  return;
}



void Unwind_004198e0(void)

{
  int unaff_EBP;
  
  FUN_004012b0((uint *)(unaff_EBP + -0x98));
  return;
}



void Unwind_004198eb(void)

{
  int unaff_EBP;
  
  FUN_00401dd0((undefined4 *)(unaff_EBP + -0x4c));
  return;
}



void Unwind_004198f3(void)

{
  int unaff_EBP;
  
  FUN_00401dd0((undefined4 *)(unaff_EBP + -0x30));
  return;
}



void Unwind_00419930(void)

{
  int unaff_EBP;
  
  FUN_00407d9e(*(void **)(unaff_EBP + -0x10));
  return;
}



void Unwind_00419960(void)

{
  int unaff_EBP;
  
  FUN_00407109((int *)(unaff_EBP + -0x18));
  return;
}



void Unwind_00419990(void)

{
  int unaff_EBP;
  
  FUN_004012b0((uint *)(unaff_EBP + -100));
  return;
}



void Unwind_00419998(void)

{
  FUN_00402260();
  return;
}



void Unwind_004199a0(void)

{
  FUN_00402260();
  return;
}



void Unwind_004199a8(void)

{
  FUN_00402260();
  return;
}



void Unwind_004199e0(void)

{
  int unaff_EBP;
  
  FUN_004012b0((uint *)(unaff_EBP + -0x10));
  return;
}



void Unwind_00419a30(void)

{
  FUN_00401a00();
  return;
}



void Unwind_00419a80(void)

{
  FUN_00401a00();
  return;
}



void Unwind_00419a88(void)

{
  int unaff_EBP;
  
  FUN_00402420((int *)(unaff_EBP + -0x20));
  return;
}



void Unwind_00419a92(void)

{
  FUN_00401a00();
  return;
}



void Unwind_00419ac0(void)

{
  FUN_00401a00();
  return;
}



void Unwind_00419ac8(void)

{
  int unaff_EBP;
  
  FUN_00402420((int *)(unaff_EBP + -0x2c));
  return;
}



void Unwind_00419ad2(void)

{
  int unaff_EBP;
  
  FUN_004012b0((uint *)(unaff_EBP + -0x1c));
  return;
}



void Unwind_00419ada(void)

{
  FUN_00401a00();
  return;
}



void Unwind_00419b00(void)

{
  FUN_00401a00();
  return;
}



void Unwind_00419b08(void)

{
  FUN_00401a00();
  return;
}



void Unwind_00419b30(void)

{
  FUN_00401a00();
  return;
}



void Unwind_00419b38(void)

{
  int unaff_EBP;
  
  FUN_00402420((int *)(unaff_EBP + -0x30));
  return;
}



void Unwind_00419b42(void)

{
  FUN_00401a00();
  return;
}



void Unwind_00419b70(void)

{
  FUN_00402260();
  return;
}



void Unwind_00419b78(void)

{
  FUN_00402260();
  return;
}



void Unwind_00419b80(void)

{
  int unaff_EBP;
  
  FUN_004012b0((uint *)(unaff_EBP + -0x50));
  return;
}



void FUN_00419bd4(void)

{
  std::_Init_locks::_Init_locks((_Init_locks *)&DAT_00421819);
  _atexit((_func_4879 *)&LAB_00419d13);
  return;
}


