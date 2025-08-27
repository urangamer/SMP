typedef unsigned char   undefined;

typedef unsigned char    bool;
typedef unsigned char    byte;
typedef unsigned int    dword;
float10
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

typedef struct _Facet_base _Facet_base, *P_Facet_base;

struct _Facet_base { // PlaceHolder Class Structure
};

typedef struct ios_base ios_base, *Pios_base;

struct ios_base { // PlaceHolder Class Structure
};

typedef struct bad_exception bad_exception, *Pbad_exception;

struct bad_exception { // PlaceHolder Class Structure
};

typedef struct error_category error_category, *Perror_category;

struct error_category { // PlaceHolder Class Structure
};

typedef struct _Locimp _Locimp, *P_Locimp;

struct _Locimp { // PlaceHolder Class Structure
};

typedef struct _cpinfo _cpinfo, *P_cpinfo;

typedef uint UINT;

typedef uchar BYTE;

struct _cpinfo {
    UINT MaxCharSize;
    BYTE DefaultChar[2];
    BYTE LeadByte[12];
};

typedef int BOOL;

typedef wchar_t WCHAR;

typedef WCHAR *LPWSTR;

typedef BOOL (*LOCALE_ENUMPROCW)(LPWSTR);

typedef struct _cpinfo *LPCPINFO;

typedef ulong DWORD;

typedef DWORD LCTYPE;

typedef struct _SECURITY_ATTRIBUTES _SECURITY_ATTRIBUTES, *P_SECURITY_ATTRIBUTES;

typedef void *LPVOID;

struct _SECURITY_ATTRIBUTES {
    DWORD nLength;
    LPVOID lpSecurityDescriptor;
    BOOL bInheritHandle;
};

typedef struct _WIN32_FIND_DATAW _WIN32_FIND_DATAW, *P_WIN32_FIND_DATAW;

typedef struct _FILETIME _FILETIME, *P_FILETIME;

typedef struct _FILETIME FILETIME;

struct _FILETIME {
    DWORD dwLowDateTime;
    DWORD dwHighDateTime;
};

struct _WIN32_FIND_DATAW {
    DWORD dwFileAttributes;
    FILETIME ftCreationTime;
    FILETIME ftLastAccessTime;
    FILETIME ftLastWriteTime;
    DWORD nFileSizeHigh;
    DWORD nFileSizeLow;
    DWORD dwReserved0;
    DWORD dwReserved1;
    WCHAR cFileName[260];
    WCHAR cAlternateFileName[14];
};

typedef enum _FINDEX_INFO_LEVELS {
    FindExInfoStandard=0,
    FindExInfoBasic=1,
    FindExInfoMaxInfoLevel=2
} _FINDEX_INFO_LEVELS;

typedef enum _FINDEX_INFO_LEVELS FINDEX_INFO_LEVELS;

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

typedef struct _WIN32_FIND_DATAW *LPWIN32_FIND_DATAW;

typedef enum _FINDEX_SEARCH_OPS {
    FindExSearchNameMatch=0,
    FindExSearchLimitToDirectories=1,
    FindExSearchLimitToDevices=2,
    FindExSearchMaxSearchOp=3
} _FINDEX_SEARCH_OPS;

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

typedef enum _FINDEX_SEARCH_OPS FINDEX_SEARCH_OPS;

typedef struct _SECURITY_ATTRIBUTES *LPSECURITY_ATTRIBUTES;

typedef PTOP_LEVEL_EXCEPTION_FILTER LPTOP_LEVEL_EXCEPTION_FILTER;

typedef double ULONGLONG;

typedef char CHAR;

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

typedef struct _IMAGE_SECTION_HEADER *PIMAGE_SECTION_HEADER;

typedef WCHAR *PCNZWCH;

typedef union _SLIST_HEADER _SLIST_HEADER, *P_SLIST_HEADER;

typedef struct _struct_299 _struct_299, *P_struct_299;

typedef struct _SINGLE_LIST_ENTRY _SINGLE_LIST_ENTRY, *P_SINGLE_LIST_ENTRY;

typedef struct _SINGLE_LIST_ENTRY SINGLE_LIST_ENTRY;

struct _SINGLE_LIST_ENTRY {
    struct _SINGLE_LIST_ENTRY *Next;
};

struct _struct_299 {
    SINGLE_LIST_ENTRY Next;
    WORD Depth;
    WORD Sequence;
};

union _SLIST_HEADER {
    ULONGLONG Alignment;
    struct _struct_299 s;
};

typedef WCHAR *LPWCH;

typedef WCHAR *LPCWSTR;

typedef union _SLIST_HEADER *PSLIST_HEADER;

typedef CHAR *LPCSTR;

typedef LARGE_INTEGER *PLARGE_INTEGER;

typedef CHAR *LPSTR;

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
    char pdbpath[84];
};

typedef CRITICAL_SECTION _Rmtx;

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

typedef struct _FILETIME *LPFILETIME;

typedef ulong ULONG;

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

typedef HINSTANCE HMODULE;

typedef void *LPCVOID;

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

typedef struct IMAGE_THUNK_DATA32 IMAGE_THUNK_DATA32, *PIMAGE_THUNK_DATA32;

struct IMAGE_THUNK_DATA32 {
    dword StartAddressOfRawData;
    dword EndAddressOfRawData;
    dword AddressOfIndex;
    dword AddressOfCallBacks;
    dword SizeOfZeroFill;
    dword Characteristics;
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

typedef enum IMAGE_GUARD_FLAGS {
    IMAGE_GUARD_CF_INSTRUMENTED=256,
    IMAGE_GUARD_CFW_INSTRUMENTED=512,
    IMAGE_GUARD_CF_FUNCTION_TABLE_PRESENT=1024,
    IMAGE_GUARD_SECURITY_COOKIE_UNUSED=2048,
    IMAGE_GUARD_PROTECT_DELAYLOAD_IAT=4096,
    IMAGE_GUARD_DELAYLOAD_IAT_IN_ITS_OWN_SECTION=8192,
    IMAGE_GUARD_CF_EXPORT_SUPPRESSION_INFO_PRESENT=16384,
    IMAGE_GUARD_CF_ENABLE_EXPORT_SUPPRESSION=32768,
    IMAGE_GUARD_CF_LONGJUMP_TABLE_PRESENT=65536,
    IMAGE_GUARD_RF_INSTRUMENTED=131072,
    IMAGE_GUARD_RF_ENABLE=262144,
    IMAGE_GUARD_RF_STRICT=524288,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_1=268435456,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_2=536870912,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_4=1073741824,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_8=2147483648
} IMAGE_GUARD_FLAGS;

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
    pointer32 GuardCFCCheckFunctionPointer;
    pointer32 GuardCFDispatchFunctionPointer;
    pointer32 GuardCFFunctionTable;
    dword GuardCFFunctionCount;
    enum IMAGE_GUARD_FLAGS GuardFlags;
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

typedef struct _CONSOLE_READCONSOLE_CONTROL _CONSOLE_READCONSOLE_CONTROL, *P_CONSOLE_READCONSOLE_CONTROL;

struct _CONSOLE_READCONSOLE_CONTROL {
    ULONG nLength;
    ULONG nInitialChars;
    ULONG dwCtrlWakeupMask;
    ULONG dwControlKeyState;
};

typedef struct _CONSOLE_READCONSOLE_CONTROL *PCONSOLE_READCONSOLE_CONTROL;

typedef uint uintptr_t;

typedef int mbstate_t;

typedef struct <lambda_b721fa326cdb32351d23dfa67958c160> <lambda_b721fa326cdb32351d23dfa67958c160>, *P<lambda_b721fa326cdb32351d23dfa67958c160>;

struct <lambda_b721fa326cdb32351d23dfa67958c160> { // PlaceHolder Structure
};

typedef struct EHExceptionRecord EHExceptionRecord, *PEHExceptionRecord;

struct EHExceptionRecord { // PlaceHolder Structure
};

typedef enum __acrt_lock_id {
} __acrt_lock_id;

typedef struct <lambda_42d75b0848218ec137fa420c8ba9fdf9> <lambda_42d75b0848218ec137fa420c8ba9fdf9>, *P<lambda_42d75b0848218ec137fa420c8ba9fdf9>;

struct <lambda_42d75b0848218ec137fa420c8ba9fdf9> { // PlaceHolder Structure
};

typedef struct __crt_signal_action_t __crt_signal_action_t, *P__crt_signal_action_t;

struct __crt_signal_action_t { // PlaceHolder Structure
};

typedef struct <lambda_70818de7b02deff9841e8b0962a60ed9> <lambda_70818de7b02deff9841e8b0962a60ed9>, *P<lambda_70818de7b02deff9841e8b0962a60ed9>;

struct <lambda_70818de7b02deff9841e8b0962a60ed9> { // PlaceHolder Structure
};

typedef struct <lambda_cf89b47920b5017557bfe891e78aca36> <lambda_cf89b47920b5017557bfe891e78aca36>, *P<lambda_cf89b47920b5017557bfe891e78aca36>;

struct <lambda_cf89b47920b5017557bfe891e78aca36> { // PlaceHolder Structure
};

typedef struct <lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec> <lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec>, *P<lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec>;

struct <lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec> { // PlaceHolder Structure
};

typedef struct <lambda_978dc153c237d78434369da87b74ff60> <lambda_978dc153c237d78434369da87b74ff60>, *P<lambda_978dc153c237d78434369da87b74ff60>;

struct <lambda_978dc153c237d78434369da87b74ff60> { // PlaceHolder Structure
};

typedef struct __crt_locale_data __crt_locale_data, *P__crt_locale_data;

struct __crt_locale_data { // PlaceHolder Structure
};

typedef struct <lambda_11b4f7b0d3157825a5656a18eba1ae27> <lambda_11b4f7b0d3157825a5656a18eba1ae27>, *P<lambda_11b4f7b0d3157825a5656a18eba1ae27>;

struct <lambda_11b4f7b0d3157825a5656a18eba1ae27> { // PlaceHolder Structure
};

typedef struct <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c>, *P<lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c>;

struct <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> { // PlaceHolder Structure
};

typedef struct <lambda_f51fe5fd7c79a33db34fc9310f277369> <lambda_f51fe5fd7c79a33db34fc9310f277369>, *P<lambda_f51fe5fd7c79a33db34fc9310f277369>;

struct <lambda_f51fe5fd7c79a33db34fc9310f277369> { // PlaceHolder Structure
};

typedef struct <lambda_e378711a6f6581bf7f0efd7cdf97f5d9> <lambda_e378711a6f6581bf7f0efd7cdf97f5d9>, *P<lambda_e378711a6f6581bf7f0efd7cdf97f5d9>;

struct <lambda_e378711a6f6581bf7f0efd7cdf97f5d9> { // PlaceHolder Structure
};

typedef struct <lambda_e69574bed617af4e071282c136b37893> <lambda_e69574bed617af4e071282c136b37893>, *P<lambda_e69574bed617af4e071282c136b37893>;

struct <lambda_e69574bed617af4e071282c136b37893> { // PlaceHolder Structure
};

typedef struct <lambda_d92cfe8357b99225085016881b624cb0> <lambda_d92cfe8357b99225085016881b624cb0>, *P<lambda_d92cfe8357b99225085016881b624cb0>;

struct <lambda_d92cfe8357b99225085016881b624cb0> { // PlaceHolder Structure
};

typedef struct <lambda_4a8533e2866a575feecb8298ce776b0d> <lambda_4a8533e2866a575feecb8298ce776b0d>, *P<lambda_4a8533e2866a575feecb8298ce776b0d>;

struct <lambda_4a8533e2866a575feecb8298ce776b0d> { // PlaceHolder Structure
};

typedef struct <lambda_be2b3da3f62db62e9dad5dc70221a656> <lambda_be2b3da3f62db62e9dad5dc70221a656>, *P<lambda_be2b3da3f62db62e9dad5dc70221a656>;

struct <lambda_be2b3da3f62db62e9dad5dc70221a656> { // PlaceHolder Structure
};

typedef struct __crt_lc_time_data __crt_lc_time_data, *P__crt_lc_time_data;

struct __crt_lc_time_data { // PlaceHolder Structure
};

typedef struct <lambda_293819299cbf9a7022e18b56a874bb5c> <lambda_293819299cbf9a7022e18b56a874bb5c>, *P<lambda_293819299cbf9a7022e18b56a874bb5c>;

struct <lambda_293819299cbf9a7022e18b56a874bb5c> { // PlaceHolder Structure
};

typedef struct <lambda_9cd88cf8ad10232537feb2133f08c833> <lambda_9cd88cf8ad10232537feb2133f08c833>, *P<lambda_9cd88cf8ad10232537feb2133f08c833>;

struct <lambda_9cd88cf8ad10232537feb2133f08c833> { // PlaceHolder Structure
};

typedef struct _Mbstatet _Mbstatet, *P_Mbstatet;

struct _Mbstatet { // PlaceHolder Structure
};

typedef struct <lambda_9227be29367c048ad7fd93a717dcb1a1> <lambda_9227be29367c048ad7fd93a717dcb1a1>, *P<lambda_9227be29367c048ad7fd93a717dcb1a1>;

struct <lambda_9227be29367c048ad7fd93a717dcb1a1> { // PlaceHolder Structure
};

typedef enum _crt_exit_cleanup_mode {
} _crt_exit_cleanup_mode;

typedef struct <lambda_61cee617f5178ae960314fd4d05640a0> <lambda_61cee617f5178ae960314fd4d05640a0>, *P<lambda_61cee617f5178ae960314fd4d05640a0>;

struct <lambda_61cee617f5178ae960314fd4d05640a0> { // PlaceHolder Structure
};

typedef struct <lambda_6dbb1268764f43b569ce7b67e331d33a> <lambda_6dbb1268764f43b569ce7b67e331d33a>, *P<lambda_6dbb1268764f43b569ce7b67e331d33a>;

struct <lambda_6dbb1268764f43b569ce7b67e331d33a> { // PlaceHolder Structure
};

typedef struct __crt_seh_guarded_call<void> __crt_seh_guarded_call<void>, *P__crt_seh_guarded_call<void>;

struct __crt_seh_guarded_call<void> { // PlaceHolder Structure
};

typedef struct _Init_atexit _Init_atexit, *P_Init_atexit;

struct _Init_atexit { // PlaceHolder Structure
};

typedef struct <lambda_ae55bdf541ad94d75914d381c370e64d> <lambda_ae55bdf541ad94d75914d381c370e64d>, *P<lambda_ae55bdf541ad94d75914d381c370e64d>;

struct <lambda_ae55bdf541ad94d75914d381c370e64d> { // PlaceHolder Structure
};

typedef struct _s_CatchableType _s_CatchableType, *P_s_CatchableType;

struct _s_CatchableType { // PlaceHolder Structure
};

typedef struct _nlsversioninfo _nlsversioninfo, *P_nlsversioninfo;

struct _nlsversioninfo { // PlaceHolder Structure
};

typedef enum _crt_argv_mode {
} _crt_argv_mode;

typedef struct <lambda_995298e7d72eb4c2aab26c0585b3abe5> <lambda_995298e7d72eb4c2aab26c0585b3abe5>, *P<lambda_995298e7d72eb4c2aab26c0585b3abe5>;

struct <lambda_995298e7d72eb4c2aab26c0585b3abe5> { // PlaceHolder Structure
};

typedef struct <lambda_2af78c5f5901b1372d98f9ab3177dfa6> <lambda_2af78c5f5901b1372d98f9ab3177dfa6>, *P<lambda_2af78c5f5901b1372d98f9ab3177dfa6>;

struct <lambda_2af78c5f5901b1372d98f9ab3177dfa6> { // PlaceHolder Structure
};

typedef struct __crt_stdio_stream __crt_stdio_stream, *P__crt_stdio_stream;

struct __crt_stdio_stream { // PlaceHolder Structure
};

typedef struct <lambda_6978c1fb23f02e42e1d9e99668cc68aa> <lambda_6978c1fb23f02e42e1d9e99668cc68aa>, *P<lambda_6978c1fb23f02e42e1d9e99668cc68aa>;

struct <lambda_6978c1fb23f02e42e1d9e99668cc68aa> { // PlaceHolder Structure
};

typedef struct __crt_multibyte_data __crt_multibyte_data, *P__crt_multibyte_data;

struct __crt_multibyte_data { // PlaceHolder Structure
};

typedef struct __crt_seh_guarded_call<int> __crt_seh_guarded_call<int>, *P__crt_seh_guarded_call<int>;

struct __crt_seh_guarded_call<int> { // PlaceHolder Structure
};

typedef struct <lambda_800076c951b434888f4765a74a194fcc> <lambda_800076c951b434888f4765a74a194fcc>, *P<lambda_800076c951b434888f4765a74a194fcc>;

struct <lambda_800076c951b434888f4765a74a194fcc> { // PlaceHolder Structure
};

typedef struct <lambda_6250bd4b2a391816dd638c3bf72b0bcb> <lambda_6250bd4b2a391816dd638c3bf72b0bcb>, *P<lambda_6250bd4b2a391816dd638c3bf72b0bcb>;

struct <lambda_6250bd4b2a391816dd638c3bf72b0bcb> { // PlaceHolder Structure
};

typedef struct __acrt_ptd __acrt_ptd, *P__acrt_ptd;

struct __acrt_ptd { // PlaceHolder Structure
};

typedef struct <lambda_a463b7b0560cfcaf9b17f27c6ef46564> <lambda_a463b7b0560cfcaf9b17f27c6ef46564>, *P<lambda_a463b7b0560cfcaf9b17f27c6ef46564>;

struct <lambda_a463b7b0560cfcaf9b17f27c6ef46564> { // PlaceHolder Structure
};

typedef struct __crt_seh_guarded_call<unsigned_int> __crt_seh_guarded_call<unsigned_int>, *P__crt_seh_guarded_call<unsigned_int>;

struct __crt_seh_guarded_call<unsigned_int> { // PlaceHolder Structure
};

typedef struct EHRegistrationNode EHRegistrationNode, *PEHRegistrationNode;

struct EHRegistrationNode { // PlaceHolder Structure
};

typedef struct <lambda_b51c0495177f500e782686251704ae76> <lambda_b51c0495177f500e782686251704ae76>, *P<lambda_b51c0495177f500e782686251704ae76>;

struct <lambda_b51c0495177f500e782686251704ae76> { // PlaceHolder Structure
};

typedef struct <lambda_275893d493268fdec8709772e3fcec0e> <lambda_275893d493268fdec8709772e3fcec0e>, *P<lambda_275893d493268fdec8709772e3fcec0e>;

struct <lambda_275893d493268fdec8709772e3fcec0e> { // PlaceHolder Structure
};

typedef struct <lambda_4e60a939b0d047cfe11ddc22648dfba9> <lambda_4e60a939b0d047cfe11ddc22648dfba9>, *P<lambda_4e60a939b0d047cfe11ddc22648dfba9>;

struct <lambda_4e60a939b0d047cfe11ddc22648dfba9> { // PlaceHolder Structure
};

typedef struct <lambda_ccea11b5727ccf69be64f5f5d9a08d9f> <lambda_ccea11b5727ccf69be64f5f5d9a08d9f>, *P<lambda_ccea11b5727ccf69be64f5f5d9a08d9f>;

struct <lambda_ccea11b5727ccf69be64f5f5d9a08d9f> { // PlaceHolder Structure
};

typedef enum _crt_exit_return_mode {
} _crt_exit_return_mode;

typedef struct __crt_locale_pointers __crt_locale_pointers, *P__crt_locale_pointers;

struct __crt_locale_pointers { // PlaceHolder Structure
};

typedef struct <lambda_ec61778202f4f5fc7e7711acc23c3bca> <lambda_ec61778202f4f5fc7e7711acc23c3bca>, *P<lambda_ec61778202f4f5fc7e7711acc23c3bca>;

struct <lambda_ec61778202f4f5fc7e7711acc23c3bca> { // PlaceHolder Structure
};

typedef struct _LocaleUpdate _LocaleUpdate, *P_LocaleUpdate;

struct _LocaleUpdate { // PlaceHolder Structure
};

typedef struct <lambda_b2ea41f6bbb362cd97d94c6828d90b61> <lambda_b2ea41f6bbb362cd97d94c6828d90b61>, *P<lambda_b2ea41f6bbb362cd97d94c6828d90b61>;

struct <lambda_b2ea41f6bbb362cd97d94c6828d90b61> { // PlaceHolder Structure
};

typedef struct <lambda_123407a5e2ac06da108355a851863b7a> <lambda_123407a5e2ac06da108355a851863b7a>, *P<lambda_123407a5e2ac06da108355a851863b7a>;

struct <lambda_123407a5e2ac06da108355a851863b7a> { // PlaceHolder Structure
};

typedef struct _Yarn<char> _Yarn<char>, *P_Yarn<char>;

struct _Yarn<char> { // PlaceHolder Structure
};

typedef struct fpos<struct__Mbstatet> fpos<struct__Mbstatet>, *Pfpos<struct__Mbstatet>;

struct fpos<struct__Mbstatet> { // PlaceHolder Structure
};

typedef struct _Lockit _Lockit, *P_Lockit;

struct _Lockit { // PlaceHolder Structure
};

typedef struct _Fac_node _Fac_node, *P_Fac_node;

struct _Fac_node { // PlaceHolder Structure
};

typedef struct basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>, *Pbasic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>;

struct basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> { // PlaceHolder Structure
};

typedef struct error_condition error_condition, *Perror_condition;

struct error_condition { // PlaceHolder Structure
};

typedef struct error_code error_code, *Perror_code;

struct error_code { // PlaceHolder Structure
};

typedef struct _Locinfo _Locinfo, *P_Locinfo;

struct _Locinfo { // PlaceHolder Structure
};

typedef struct _Init_locks _Init_locks, *P_Init_locks;

struct _Init_locks { // PlaceHolder Structure
};

typedef struct id id, *Pid;

struct id { // PlaceHolder Structure
};

typedef enum event {
} event;

typedef enum function_id {
} function_id;

typedef enum module_id {
} module_id;

typedef struct dual_state_global<wchar_t**> dual_state_global<wchar_t**>, *Pdual_state_global<wchar_t**>;

struct dual_state_global<wchar_t**> { // PlaceHolder Structure
};

typedef struct write_result write_result, *Pwrite_result;

struct write_result { // PlaceHolder Structure
};

typedef struct c_string_character_source<wchar_t> c_string_character_source<wchar_t>, *Pc_string_character_source<wchar_t>;

struct c_string_character_source<wchar_t> { // PlaceHolder Structure
};

typedef struct argument_list<wchar_t> argument_list<wchar_t>, *Pargument_list<wchar_t>;

struct argument_list<wchar_t> { // PlaceHolder Structure
};

typedef int (*_onexit_t)(void);

typedef void (*_purecall_handler)(void);

typedef struct lconv lconv, *Plconv;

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

typedef uint size_t;

typedef ushort wint_t;

typedef struct threadlocaleinfostruct threadlocaleinfostruct, *Pthreadlocaleinfostruct;

typedef struct threadlocaleinfostruct *pthreadlocinfo;

typedef struct localerefcount localerefcount, *Plocalerefcount;

typedef struct localerefcount locrefcount;

typedef struct __lc_time_data __lc_time_data, *P__lc_time_data;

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

typedef struct localeinfo_struct localeinfo_struct, *Plocaleinfo_struct;

typedef struct threadmbcinfostruct threadmbcinfostruct, *Pthreadmbcinfostruct;

typedef struct threadmbcinfostruct *pthreadmbcinfo;

struct threadmbcinfostruct {
    int refcount;
    int mbcodepage;
    int ismbcodepage;
    ushort mbulinfo[6];
    uchar mbctype[257];
    uchar mbcasemap[256];
    wchar_t *mblocalename;
};

struct localeinfo_struct {
    pthreadlocinfo locinfo;
    pthreadmbcinfo mbcinfo;
};

typedef int errno_t;

typedef int intptr_t;

typedef struct localeinfo_struct *_locale_t;

typedef size_t rsize_t;

typedef ushort wctype_t;



pointer[2] vftable;
undefined4 DAT_0042c070;
undefined LAB_0041d21a;
undefined DAT_0042b4b4;
void *ExceptionList;
undefined LAB_0041d240;
pointer[3] vftable;
int DAT_0042cf08;
uint DAT_0042c070;
undefined LAB_0041d260;
undefined DAT_004294d0;
undefined LAB_0041d28f;
pointer[15] vftable;
pointer[6] vftable;
undefined4 DAT_0042de78;
undefined DAT_0042de70;
undefined DAT_0042de74;
undefined DAT_0041d870;
void *ThreadLocalStoragePointer;
undefined LAB_0041d2c0;
undefined DAT_004294d4;
undefined LAB_0041d2f8;
undefined DAT_0042b574;
undefined LAB_0041d326;
undefined LAB_0041d358;
undefined LAB_0041d398;
undefined4 DAT_0042cf40;
undefined DAT_0042954c;
undefined UNK_0042954d;
undefined LAB_0041d3c0;
undefined DAT_004032df;
undefined LAB_0041d3e0;
undefined DAT_0040347e;
undefined LAB_0041d41c;
undefined DAT_00429550;
undefined DAT_0042cf4c;
undefined DAT_0042cf54;
undefined DAT_0042cf60;
undefined DAT_0042cf64;
undefined DAT_0042cf78;
undefined DAT_0042cf7c;
undefined DAT_0042cf80;
undefined DAT_00403850;
undefined4 DAT_0042d058;
undefined LAB_0041d44e;
undefined LAB_0041d476;
undefined LAB_0041d4a8;
undefined LAB_0041d4e4;
undefined LAB_0041d51c;
undefined DAT_00403d2c;
undefined LAB_0041d54e;
undefined LAB_0041d570;
undefined LAB_0041d5a6;
undefined DAT_0040408a;
uint DAT_0042cf24;
_Facet_base *DAT_0042de6c;
uint DAT_0042cf08;
undefined LAB_0041d5d8;
undefined DAT_0042b520;
undefined LAB_0041d606;
undefined LAB_0041d630;
int DAT_0042c000;
undefined DAT_0042ce48;
undefined LAB_0041d64b;
_Fac_node *DAT_0042cf14;
undefined4 *DAT_0042cf14;
undefined4 DAT_0042cf10;
_Locimp *DAT_0042cf10;
_Locimp *DAT_0042cf0c;
undefined DAT_0042cf30;
char DAT_0042cf35;
void *DAT_0042cf10;
undefined tidy_global;
undefined DAT_0042ab9c;
undefined DAT_0042abd8;
_Facet_base *DAT_0042cff0;
undefined DAT_0042cf1c;
pointer PTR_0041e3bc;
pointer[1] vftable;
pointer[10] vftable;
undefined LAB_0041d834;
undefined LAB_0041d72d;
undefined4 DAT_0042cfe8;
undefined4 DAT_0042cfec;
int DAT_0042cfe8;
int DAT_0042cfec;
pointer PTR_0041e3cc;
undefined4 DAT_0041ea58;
uint DAT_0042c008;
int DAT_0042c008;
byte DAT_0042c178;
undefined DAT_0042d108;
undefined DAT_0042d14c;
uint DAT_0042d168;
undefined UNK_0041fa40;
undefined UNK_0041fa44;
undefined DAT_0041f320;
uint DAT_0042d1f4;
int DAT_0042c070;
HANDLE DAT_0042d28c;
undefined DAT_0042d270;
int DAT_0042c064;
undefined4 _tls_index;
undefined4 DAT_0042c064;
undefined DAT_0042d294;
undefined DAT_0042d288;
undefined DAT_0042d290;
void *DAT_0042d29c;
void *StackBase;
undefined1 DAT_0042d2b8;
undefined4 DAT_0042d2a0;
uint DAT_0042d2a4;
uint DAT_0042d2a8;
undefined4 DAT_0042d2ac;
uint DAT_0042d2b0;
uint DAT_0042d2b4;
IMAGE_DOS_HEADER IMAGE_DOS_HEADER_00400000;
int DAT_0042d29c;
char DAT_0042d2b8;
uint DAT_0042d2a0;
HANDLE DAT_0042dd64;
int DAT_0042d298;
undefined DAT_0041e140;
undefined DAT_0041e17c;
undefined DAT_0041e180;
undefined DAT_0041e1a4;
undefined DAT_0042d3c0;
undefined DAT_0042d3bc;
undefined DAT_0042d3b8;
undefined DAT_0042d3b4;
undefined DAT_0042d3b0;
undefined DAT_0042d3ac;
undefined DAT_0042d3d8;
undefined DAT_0042d3cc;
undefined DAT_0042d3a8;
undefined DAT_0042d3a4;
undefined DAT_0042d3a0;
undefined DAT_0042d39c;
undefined DAT_0042d3d0;
undefined DAT_0042d3c4;
undefined4 DAT_0042d3c8;
undefined DAT_0042d3d4;
undefined DAT_0042d310;
undefined DAT_0042d2cc;
undefined DAT_0042d2c0;
undefined DAT_0042d2c4;
undefined DAT_0042d2d0;
undefined4 DAT_0042c06c;
undefined4 DAT_0042d2d4;
undefined *PTR_DAT_004213d8;
undefined DAT_0042d5dc;
undefined ___scrt_unhandled_exception_filter@4;
undefined DAT_0042ab48;
undefined DAT_0042ae0c;
undefined4 DAT_0042d5e4;
uint DAT_0042c080;
uint DAT_0042d5e8;
int DAT_0042de84;
uint DAT_0042c06c;
undefined DAT_0042d5f0;
undefined DAT_0042d5f8;
int DAT_0042c090;
undefined DAT_0042de80;
undefined DAT_0042de7c;
pointer switchdataD_00407f44;
uint DAT_0042d638;
undefined DAT_0042ae70;
undefined DAT_0042af4c;
undefined *DAT_0042d600;
undefined __CatchGuardHandler;
undefined __TranslatorGuardHandler;
pointer switchdataD_00409644;
undefined4 DAT_00421424;
undefined4 DAT_0042d614;
undefined *PTR_u_advapi32_00421444;
undefined4 DAT_0042d604;
undefined DAT_004214f4;
undefined DAT_004214fc;
undefined DAT_00421504;
undefined DAT_0042150c;
undefined DAT_00421514;
undefined DAT_0042151c;
pointer PTR____DestructExceptionObject_00421404;
undefined DAT_0042d63c;
DWORD DAT_0042c0a0;
undefined FUN_0040b89b;
int DAT_0042d67c;
undefined DAT_0042d664;
undefined DAT_0042d64c;
undefined LAB_0040bb00;
undefined LAB_0040bbf0;
undefined4 DAT_0042c0b8;
undefined4 DAT_0042c0b4;
undefined4 DAT_0042c0bc;
ulong DAT_0042c0b8;
undefined DAT_0042c1e8;
undefined DAT_0042af88;
undefined DAT_0042d6bc;
undefined4 DAT_00421c78;
undefined UNK_00421c7c;
undefined DAT_0042c0c4;
undefined DAT_0042c0c0;
undefined DAT_0042d6c0;
int DAT_0042d7f8;
undefined DAT_0042d6a8;
undefined DAT_0042c0c8;
undefined DAT_0042c1f0;
undefined4 DAT_0042db58;
undefined4 *DAT_0042d800;
int DAT_0042d7fc;
undefined DAT_0042b070;
undefined DAT_0042d804;
int DAT_0042da74;
undefined *PTR_PTR_0042c2e0;
undefined *PTR_DAT_0042c2e4;
undefined DAT_004220e8;
undefined DAT_00422368;
undefined DAT_004224e8;
int DAT_0042d5e4;
undefined DAT_0042d810;
char DAT_0042d81c;
uint DAT_0042d818;
undefined4 DAT_0042d814;
undefined DAT_0041e1b0;
undefined DAT_0041e1c0;
undefined DAT_0041e1c4;
undefined DAT_0041e1c8;
void *ProcessEnvironmentBlock;
undefined4 DAT_0042d818;
wchar_t *DAT_0042da6c;
undefined DAT_0042da70;
undefined DAT_0042da5c;
wchar_t * *DAT_0042da64;
undefined DAT_0042d820;
wchar_t * *DAT_0042da30;
int DAT_0042da2c;
undefined4 DAT_0042da30;
wchar_t * *DAT_0042da34;
int *DAT_0042da2c;
wchar_t * *DAT_0042da38;
undefined uninitialize_environment_internal<>;
undefined4 DAT_0042da2c;
pointer PTR_LAB_004226c8;
pointer PTR_u_LC_ALL_00422740;
undefined4 DAT_0042da54;
undefined DAT_0042da58;
int DAT_0042de64;
undefined4 DAT_0042da64;
undefined4 DAT_0042dd68;
undefined *PTR_PTR_0042c1d8;
undefined *PTR_DAT_0042c170;
undefined DAT_0042c220;
undefined4 DAT_0042da74;
undefined2 DAT_0042c2e8;
undefined4 DAT_0042c1e8;
undefined *PTR_u_LC_COLLATE_0042274c;
undefined *PTR_DAT_0042c1e0;
pointer PTR_FUN_00422748;
undefined4 DAT_0042da78;
int DAT_0042da78;
undefined DAT_0042da7c;
undefined4 DAT_0042c678;
undefined DAT_00422600;
undefined * *DAT_0042dd68;
pointer PTR_DAT_0042c228;
DWORD DAT_0042c1e4;
undefined DAT_0042db50;
undefined <helper_func_stdcall>;
undefined DAT_00422d50;
undefined DAT_00422d58;
undefined4 DAT_0042dad0;
undefined *PTR_u_api-ms-win-appmodel-runtime-l1-1_004228b0;
undefined4 DAT_0042da80;
undefined DAT_00422d74;
undefined DAT_00422d7c;
undefined DAT_00422d84;
undefined DAT_00422d8c;
undefined DAT_00422d94;
undefined DAT_00422d9c;
undefined DAT_00422da4;
undefined DAT_00422dc8;
undefined DAT_00422dd0;
undefined DAT_00422df4;
undefined DAT_00422dec;
undefined DAT_00422e10;
int DAT_0042db54;
int DAT_0042d800;
uint DAT_0042dd58;
undefined DAT_0042c8a0;
undefined4 DAT_0042dd5c;
undefined4 DAT_0042dd60;
int DAT_0042dd68;
uint DAT_0042c1e8;
undefined *PTR_DAT_0042c898;
undefined DAT_0042dd74;
undefined DAT_0042dd6c;
undefined DAT_0042dd70;
undefined DAT_0042dd78;
undefined *PTR_DAT_0042c174;
undefined4 DAT_00423388;
undefined UNK_0042338c;
undefined DAT_0042c2ec;
uint null;
undefined DAT_004234b0;
undefined DAT_004234bc;
undefined DAT_00426ad0;
undefined DAT_004272e0;
undefined DAT_004234f0;
undefined DAT_004272e8;
undefined DAT_00428310;
undefined UNK_00428318;
undefined DAT_00425288;
undefined DAT_004256a0;
undefined UNK_004256a8;
undefined DAT_00425eb0;
undefined DAT_004262c0;
undefined DAT_004262c8;
undefined FUN_00416bc6;
undefined DAT_0042de48;
undefined DAT_0042de4c;
undefined DAT_0042de44;
undefined DAT_0042c470;
undefined DAT_0042c578;
undefined DAT_0042de50;
undefined4 DAT_0042de5c;
char DAT_0042de60;
int DAT_0042de5c;
undefined1 DAT_0042c378;
undefined4 DAT_0042c380;
LPVOID DAT_0042da2c;
int *DAT_0042da30;
int DAT_0042dd58;
undefined *PTR_DAT_0042c194;
undefined *PTR_DAT_0042c198;
undefined *PTR_DAT_0042c19c;
undefined *PTR_DAT_0042c1a0;
undefined *PTR_DAT_0042c1a4;
undefined *PTR_DAT_0042c1a8;
undefined *PTR_DAT_0042c1ac;
undefined *PTR_DAT_0042c1c0;
undefined *PTR_DAT_0042c1c4;
undefined *PTR_DAT_0042c1c8;
undefined *PTR_DAT_0042c1cc;
undefined *PTR_DAT_0042c1d0;
undefined *PTR_DAT_0042c1d4;
pointer PTR_DAT_0042c188;
undefined *PTR_DAT_0042c188;
undefined *PTR_DAT_0042c18c;
undefined *PTR_DAT_0042c190;
undefined *PTR_DAT_0042c1b8;
undefined *PTR_DAT_0042c1bc;
undefined *PTR_DAT_00423180;
undefined _LangCountryEnumProcEx@12;
undefined _LanguageEnumProcEx@12;
undefined _CountryEnumProc@4;
undefined _LangCountryEnumProc@4;
undefined _LanguageEnumProc@4;
undefined2 DAT_00424430;
pointer PTR_DAT_00424b68;
undefined DAT_00424b6c;
undefined DAT_00424448;
undefined UNK_0042444c;
HANDLE DAT_0042c9a0;
int DAT_0042de68;
PVOID DAT_0042de88;
undefined ___acrt_invoke_user_matherr;
undefined DAT_00428bd0;
undefined UNK_00428bd8;
undefined DAT_00428c80;
undefined UNK_00428c88;
undefined DAT_00429090;
undefined UNK_00429098;
undefined __except_handler4;
uint DAT_0042d5e4;
undefined DAT_0042cf90;
undefined DAT_0042d000;
undefined4 DAT_0042d100;

undefined4 * __thiscall FUN_00401260(void *this,undefined4 param_1)

{
  undefined4 local_c;
  undefined1 local_8;
  
  local_c = param_1;
  local_8 = 1;
  *(undefined ***)this = std::exception::vftable;
  *(undefined8 *)((int)this + 4) = 0;
  ___std_exception_copy(&local_c,(undefined4 *)((int)this + 4));
  return (undefined4 *)this;
}



undefined4 * __thiscall FUN_004012a0(void *this,int param_1)

{
  *(undefined ***)this = std::exception::vftable;
  *(undefined8 *)((int)this + 4) = 0;
  ___std_exception_copy((undefined4 *)(param_1 + 4),(undefined4 *)((int)this + 4));
  return (undefined4 *)this;
}



char * __fastcall FUN_004012d0(int param_1)

{
  char *pcVar1;
  
  pcVar1 = "Unknown exception";
  if (*(char **)(param_1 + 4) != (char *)0x0) {
    pcVar1 = *(char **)(param_1 + 4);
  }
  return pcVar1;
}



undefined4 * __thiscall FUN_004012e0(void *this,byte param_1)

{
  *(undefined ***)this = std::exception::vftable;
  ___std_exception_destroy((undefined4 *)((int)this + 4));
  if ((param_1 & 1) != 0) {
    FUN_004070d5(this);
  }
  return (undefined4 *)this;
}



ulonglong __fastcall
FUN_00401310(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4,int param_5)

{
  ulonglong uVar1;
  
  if (param_5 == 0) {
    return CONCAT44(param_2,param_3);
  }
  uVar1 = FUN_004093e0(param_3,param_4,param_5 * 2);
  return uVar1;
}



undefined4 * __fastcall FUN_00401350(undefined4 *param_1)

{
  *(undefined8 *)(param_1 + 1) = 0;
  param_1[1] = "bad cast";
  *param_1 = std::bad_cast::vftable;
  return param_1;
}



_Lockit * __thiscall FUN_00401370(void *this,char *param_1)

{
  undefined **local_28;
  undefined8 local_24;
  char *local_1c;
  undefined1 local_18;
  void *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041d21a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = this;
  std::_Lockit::_Lockit((_Lockit *)this,0);
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined2 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined2 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined1 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined1 *)((int)this + 0x30) = 0;
  local_8 = 6;
  if (param_1 == (char *)0x0) {
    local_28 = std::exception::vftable;
    local_1c = "bad locale name";
    local_18 = 1;
    local_24 = 0;
    ___std_exception_copy(&local_1c,(undefined4 *)&local_24);
    local_28 = std::runtime_error::vftable;
    param_1 = (char *)__CxxThrowException_8((int *)&local_28,&DAT_0042b4b4);
  }
  std::_Locinfo::_Locinfo_ctor((_Locinfo *)this,param_1);
  ExceptionList = local_10;
  return (_Lockit *)this;
}



void __fastcall FUN_00401450(_Locinfo *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041d240;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  std::_Locinfo::_Locinfo_dtor(param_1);
  if (*(void **)(param_1 + 0x2c) != (void *)0x0) {
    FID_conflict__free(*(void **)(param_1 + 0x2c));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (*(void **)(param_1 + 0x24) != (void *)0x0) {
    FID_conflict__free(*(void **)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(void **)(param_1 + 0x1c) != (void *)0x0) {
    FID_conflict__free(*(void **)(param_1 + 0x1c));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    FID_conflict__free(*(void **)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FID_conflict__free(*(void **)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    FID_conflict__free(*(void **)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_00404647((int *)param_1);
  ExceptionList = local_10;
  return;
}



undefined4 * __thiscall FUN_00401520(void *this,int param_1)

{
  *(undefined ***)this = std::exception::vftable;
  *(undefined8 *)((int)this + 4) = 0;
  ___std_exception_copy((undefined4 *)(param_1 + 4),(undefined4 *)((int)this + 4));
  *(undefined ***)this = std::runtime_error::vftable;
  return (undefined4 *)this;
}



// Library Function - Single Match
//  public: virtual void * __thiscall std::_Facet_base::`scalar deleting destructor'(unsigned int)
// 
// Library: Visual Studio 2019 Release

void * __thiscall std::_Facet_base::_scalar_deleting_destructor_(_Facet_base *this,uint param_1)

{
  *(undefined ***)this = vftable;
  if ((param_1 & 1) != 0) {
    FUN_004070d5(this);
  }
  return this;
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
      DAT_0042cf08 = DAT_0042cf08 + 1;
      *(int *)this = DAT_0042cf08;
    }
    FUN_00404647((int *)&local_8);
  }
  return *(uint *)this;
}



void __fastcall FUN_004015d0(int param_1)

{
  LOCK();
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  UNLOCK();
  return;
}



int __fastcall FUN_004015e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  LOCK();
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  UNLOCK();
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar2 = param_1;
  }
  return iVar2;
}



void __fastcall FUN_00401600(int param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041d260;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    puVar1 = (undefined4 *)
             (**(code **)(**(int **)(param_1 + 4) + 8))(DAT_0042c070 ^ (uint)&stack0xfffffffc);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
  }
  ExceptionList = local_10;
  return;
}



undefined * __fastcall FUN_00401650(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return &DAT_004294d0;
  }
  if (*(undefined **)(iVar1 + 0x18) != (undefined *)0x0) {
    return *(undefined **)(iVar1 + 0x18);
  }
  return (undefined *)(iVar1 + 0x1c);
}



int __thiscall FUN_00401670(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 4);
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
    iVar1 = FUN_0040482e();
    if (param_1 < *(uint *)(iVar1 + 0xc)) {
      return *(int *)(*(int *)(iVar1 + 8) + param_1 * 4);
    }
    iVar2 = 0;
  }
  return iVar2;
}



undefined4 __cdecl FUN_004016b0(int *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  wchar_t *pwVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  _Ctypevec *p_Var9;
  _Cvtvec *p_Var10;
  char *pcVar11;
  _Locinfo local_88 [52];
  _Cvtvec local_54;
  _Ctypevec local_24;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041d28f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    puVar8 = (undefined4 *)operator_new(0x44);
    local_8 = 0;
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 == 0) {
      pcVar11 = "";
    }
    else {
      pcVar11 = *(char **)(iVar1 + 0x18);
      if (pcVar11 == (char *)0x0) {
        pcVar11 = (char *)(iVar1 + 0x1c);
      }
    }
    FUN_00401370(local_88,pcVar11);
    puVar8[1] = 0;
    *puVar8 = std::ctype<wchar_t>::vftable;
    p_Var9 = __Getctype(&local_24);
    psVar2 = p_Var9->_Table;
    iVar1 = p_Var9->_Delfl;
    pwVar3 = p_Var9->_LocaleName;
    puVar8[2] = p_Var9->_Page;
    puVar8[3] = psVar2;
    puVar8[4] = iVar1;
    puVar8[5] = pwVar3;
    p_Var10 = __Getcvt(&local_54);
    uVar4 = p_Var10->_Mbcurmax;
    iVar1 = p_Var10->_Isclocale;
    uVar5 = *(undefined4 *)p_Var10->_Isleadbyte;
    puVar8[6] = p_Var10->_Page;
    puVar8[7] = uVar4;
    puVar8[8] = iVar1;
    puVar8[9] = uVar5;
    uVar5 = *(undefined4 *)(p_Var10->_Isleadbyte + 8);
    uVar6 = *(undefined4 *)(p_Var10->_Isleadbyte + 0xc);
    uVar7 = *(undefined4 *)(p_Var10->_Isleadbyte + 0x10);
    puVar8[10] = *(undefined4 *)(p_Var10->_Isleadbyte + 4);
    puVar8[0xb] = uVar5;
    puVar8[0xc] = uVar6;
    puVar8[0xd] = uVar7;
    *(undefined8 *)(puVar8 + 0xe) = *(undefined8 *)(p_Var10->_Isleadbyte + 0x14);
    puVar8[0x10] = *(undefined4 *)(p_Var10->_Isleadbyte + 0x1c);
    *param_1 = (int)puVar8;
    FUN_00401450(local_88);
  }
  ExceptionList = local_10;
  return 2;
}



undefined4 __thiscall FUN_004017a0(void *this,ushort param_1,wchar_t param_2)

{
  ushort uVar1;
  undefined2 extraout_var;
  
  uVar1 = __Getwctype(param_2,(_Ctypevec *)((int)this + 8));
  return CONCAT31((int3)(CONCAT22(extraout_var,uVar1) >> 8),(param_1 & uVar1) != 0);
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
// short const *,unsigned short const *,short *)const 
//  protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
// const *,short *)const 
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __thiscall do_is(void *this,wchar_t *param_1,wchar_t *param_2,short *param_3)

{
  __Getwctypes(param_1,param_2,param_3,(_Ctypevec *)((int)this + 8));
  return;
}



undefined2 * __thiscall
FUN_004017e0(void *this,undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  char cVar1;
  
  if (param_2 != param_3) {
    do {
                    // WARNING: Load size is inaccurate
      cVar1 = (**(code **)(*this + 0x10))(param_1,*param_2);
      if (cVar1 != '\0') {
        return param_2;
      }
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  return param_2;
}



undefined2 * __thiscall
FUN_00401820(void *this,undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  char cVar1;
  
  if (param_2 != param_3) {
    do {
                    // WARNING: Load size is inaccurate
      cVar1 = (**(code **)(*this + 0x10))(param_1,*param_2);
      if (cVar1 == '\0') {
        return param_2;
      }
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  return param_2;
}



void __thiscall FUN_00401860(void *this,wchar_t param_1)

{
  __Towlower(param_1,(_Ctypevec *)((int)this + 8));
  return;
}



wchar_t * __thiscall FUN_00401880(void *this,wchar_t *param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)((int)param_2 + (1 - (int)param_1)) >> 1;
  uVar3 = 0;
  if (param_2 < param_1) {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    do {
      wVar1 = __Towlower(*param_1,(_Ctypevec *)((int)this + 8));
      *param_1 = wVar1;
      uVar3 = uVar3 + 1;
      param_1 = param_1 + 1;
    } while (uVar3 != uVar2);
  }
  return param_1;
}



void __thiscall FUN_004018d0(void *this,wchar_t param_1)

{
  __Towupper(param_1,(_Ctypevec *)((int)this + 8));
  return;
}



wchar_t * __thiscall FUN_004018f0(void *this,wchar_t *param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)((int)param_2 + (1 - (int)param_1)) >> 1;
  uVar3 = 0;
  if (param_2 < param_1) {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    do {
      wVar1 = __Towupper(*param_1,(_Ctypevec *)((int)this + 8));
      *param_1 = wVar1;
      uVar3 = uVar3 + 1;
      param_1 = param_1 + 1;
    } while (uVar3 != uVar2);
  }
  return param_1;
}



wchar_t __thiscall FUN_00401940(void *this,char param_1)

{
  int iVar1;
  mbstate_t local_10 [2];
  wchar_t local_8 [2];
  
  local_10[0] = 0;
  local_10[1] = 0;
  iVar1 = __Mbrtowc(local_8,&param_1,1,local_10,(_Cvtvec *)((int)this + 0x18));
  if (iVar1 < 0) {
    local_8[0] = L'\xffff';
  }
  return local_8[0];
}



undefined1 * __thiscall
FUN_00401990(void *this,undefined1 *param_1,undefined1 *param_2,wchar_t *param_3)

{
  int iVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  undefined1 *puVar4;
  int iVar5;
  mbstate_t local_14 [2];
  _Cvtvec *local_c;
  int local_8;
  
  iVar5 = (int)param_2 - (int)param_1;
  local_8 = 0;
  if (param_2 < param_1) {
    iVar5 = 0;
  }
  puVar4 = param_1;
  if (iVar5 != 0) {
    local_c = (_Cvtvec *)((int)this + 0x18);
    pwVar3 = param_3;
    do {
      param_2 = (undefined1 *)CONCAT31(param_2._1_3_,*puVar4);
      local_14[0] = 0;
      local_14[1] = 0;
      iVar1 = __Mbrtowc((wchar_t *)&param_1,(char *)&param_2,1,local_14,local_c);
      wVar2 = (wchar_t)param_1;
      if (iVar1 < 0) {
        wVar2 = L'\xffff';
      }
      local_8 = local_8 + 1;
      *pwVar3 = wVar2;
      puVar4 = puVar4 + 1;
      pwVar3 = pwVar3 + 1;
    } while (local_8 != iVar5);
  }
  return puVar4;
}



void __thiscall FUN_00401a20(void *this,wchar_t param_1)

{
  mbstate_t local_18 [2];
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  local_18[0] = 0;
  local_18[1] = 0;
  __Wcrtomb(local_10,param_1,local_18,(_Cvtvec *)((int)this + 0x18));
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



void __thiscall
FUN_00401a70(void *this,wchar_t *param_1,wchar_t *param_2,char param_3,char *param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  mbstate_t local_20 [2];
  _Cvtvec *local_18;
  uint local_14;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  local_14 = 0;
  uVar3 = (uint)((int)param_2 + (1 - (int)param_1)) >> 1;
  if (param_2 < param_1) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    local_18 = (_Cvtvec *)((int)this + 0x18);
    do {
      local_20[0] = 0;
      local_20[1] = 0;
      iVar1 = __Wcrtomb(local_10,*param_1,local_20,local_18);
      cVar2 = local_10[0];
      if (iVar1 != 1) {
        cVar2 = param_3;
      }
      local_14 = local_14 + 1;
      *param_4 = cVar2;
      param_1 = param_1 + 1;
      param_4 = param_4 + 1;
    } while (local_14 != uVar3);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



undefined4 * __thiscall FUN_00401b10(void *this,byte param_1)

{
  *(undefined ***)this = std::ctype<wchar_t>::vftable;
  if (*(int *)((int)this + 0x10) != 0) {
    FID_conflict__free(*(void **)((int)this + 0xc));
  }
  FID_conflict__free(*(void **)((int)this + 0x14));
  *(undefined ***)this = std::_Facet_base::vftable;
  if ((param_1 & 1) != 0) {
    FUN_004070d5(this);
  }
  return (undefined4 *)this;
}



undefined4 * __thiscall FUN_00401b60(void *this,byte param_1)

{
  *(undefined ***)this = std::error_category::vftable;
  if ((param_1 & 1) != 0) {
    FUN_004070d5(this);
  }
  return (undefined4 *)this;
}



undefined4 __thiscall FUN_00401b90(void *this,undefined4 param_1)

{
                    // WARNING: Load size is inaccurate
  (**(code **)(**(int **)((int)this + 4) + 8))(param_1,*this,0);
  return param_1;
}



void __thiscall FUN_00401bc0(void *this,undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = this;
  return;
}



// Library Function - Single Match
//  public: virtual bool __thiscall std::error_category::equivalent(int,class std::error_condition
// const &)const 
// 
// Library: Visual Studio 2019 Release

bool __thiscall
std::error_category::equivalent(error_category *this,int param_1,error_condition *param_2)

{
  int *piVar1;
  undefined1 local_c [8];
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0xc))(local_c,param_1);
  if ((*(int *)(piVar1[1] + 4) == *(int *)(*(int *)(param_2 + 4) + 4)) &&
     (*piVar1 == *(int *)param_2)) {
    return true;
  }
  return false;
}



// Library Function - Single Match
//  public: virtual bool __thiscall std::error_category::equivalent(class std::error_code const
// &,int)const 
// 
// Library: Visual Studio 2019 Release

bool __thiscall
std::error_category::equivalent(error_category *this,error_code *param_1,int param_2)

{
  if ((*(int *)(this + 4) == *(int *)(*(int *)(param_1 + 4) + 4)) && (*(int *)param_1 == param_2)) {
    return true;
  }
  return false;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __cdecl FUN_00401c50(undefined4 *param_1,undefined4 param_2)

{
                    // WARNING: Load size is inaccurate
  if (*(int *)(*ThreadLocalStoragePointer + 4) < DAT_0042de78) {
    FUN_00406d31(&DAT_0042de78);
    if (DAT_0042de78 == -1) {
      _DAT_0042de70 = std::_Iostream_error_category::vftable;
      _DAT_0042de74 = 5;
      _atexit((_func_4879 *)&DAT_0041d870);
      FUN_00406cf2(&DAT_0042de78);
    }
  }
  *param_1 = param_2;
  param_1[1] = &DAT_0042de70;
  return;
}



void __cdecl FUN_00401cc0(uint *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *extraout_ECX;
  void *extraout_ECX_00;
  uint uVar3;
  uint extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *pvVar4;
  uint extraout_ECX_04;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined8 uVar6;
  int in_stack_00000020;
  uint in_stack_00000024;
  void *local_30 [5];
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0041d2c0;
  local_10 = ExceptionList;
  local_18 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_stack_00000020 != 0) {
    FUN_00402b60(&param_4,(uint *)&DAT_004294d4,2);
  }
  puVar1 = (undefined4 *)FUN_00401b90(&param_2,local_30);
  local_8 = CONCAT31(local_8._1_3_,1);
  uVar6 = FUN_00402c90(&param_4,puVar1,0,0xffffffff);
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if (0xf < local_1c) {
    if (0xfff < local_1c + 1) {
      pvVar2 = local_30[0];
      if (((uint)local_30[0] & 0x1f) != 0) {
        FUN_0040c0e0();
        pvVar2 = extraout_ECX;
      }
      local_30[0] = *(void **)((int)pvVar2 - 4);
      if (pvVar2 <= local_30[0]) {
        local_30[0] = (void *)FUN_0040c0e0();
        pvVar2 = extraout_ECX_00;
      }
      uVar3 = (int)pvVar2 - (int)local_30[0];
      if (uVar3 < 4) {
        local_30[0] = (void *)FUN_0040c0e0();
        uVar3 = extraout_ECX_01;
      }
      if (0x23 < uVar3) {
        local_30[0] = (void *)FUN_0040c0e0();
      }
    }
    FID_conflict__free(local_30[0]);
    uVar5 = extraout_EDX;
  }
  FUN_00402600(param_1,uVar5,(uint *)&param_4);
  if (0xf < in_stack_00000024) {
    pvVar2 = param_4;
    if (0xfff < in_stack_00000024 + 1) {
      pvVar4 = param_4;
      if (((uint)param_4 & 0x1f) != 0) {
        FUN_0040c0e0();
        pvVar4 = extraout_ECX_02;
      }
      pvVar2 = *(void **)((int)pvVar4 - 4);
      if (pvVar4 <= pvVar2) {
        pvVar2 = (void *)FUN_0040c0e0();
        pvVar4 = extraout_ECX_03;
      }
      uVar3 = (int)pvVar4 - (int)pvVar2;
      if (uVar3 < 4) {
        pvVar2 = (void *)FUN_0040c0e0();
        uVar3 = extraout_ECX_04;
      }
      if (0x23 < uVar3) {
        pvVar2 = (void *)FUN_0040c0e0();
      }
    }
    FID_conflict__free(pvVar2);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)&stack0xfffffffc);
  return;
}



void __thiscall FUN_00401df0(void *this,undefined4 param_1,undefined4 param_2,uint *param_3)

{
  code *pcVar1;
  void *pvVar2;
  uint in_stack_ffffffb8;
  undefined4 *local_2c;
  undefined1 local_28;
  void *local_24 [5];
  uint local_10;
  uint local_c;
  
  local_c = DAT_0042c070 ^ (uint)&local_2c;
  pvVar2 = (void *)(in_stack_ffffffb8 & 0xffffff00);
  local_2c = (undefined4 *)this;
  FUN_00402a30(&stack0xffffffb8,param_3,0,0xffffffff);
  local_2c = (undefined4 *)FUN_00401cc0((uint *)local_24,param_1,param_2,pvVar2);
  if (0xf < (uint)local_2c[5]) {
    local_2c = (undefined4 *)*local_2c;
  }
  *(undefined ***)this = std::exception::vftable;
  *(undefined8 *)((int)this + 4) = 0;
  local_28 = 1;
  ___std_exception_copy(&local_2c,(undefined4 *)((int)this + 4));
  *(undefined ***)this = std::runtime_error::vftable;
  if (local_10 < 0x10) goto LAB_00401eb0;
  pvVar2 = local_24[0];
  if (local_10 + 1 < 0x1000) {
LAB_00401ea7:
    FID_conflict__free(pvVar2);
LAB_00401eb0:
    *(undefined4 *)((int)this + 0xc) = param_1;
    *(undefined4 *)((int)this + 0x10) = param_2;
    *(undefined ***)this = std::_System_error::vftable;
    __security_check_cookie(local_c ^ (uint)&local_2c);
    return;
  }
  if (((uint)local_24[0] & 0x1f) == 0) {
    pvVar2 = *(void **)((int)local_24[0] + -4);
    if (local_24[0] <= pvVar2) goto LAB_00401edb;
    if (3 < (uint)((int)local_24[0] - (int)pvVar2)) {
      if (0x23 < (uint)((int)local_24[0] - (int)pvVar2)) goto LAB_00401ee5;
      goto LAB_00401ea7;
    }
  }
  else {
    FUN_0040c0e0();
LAB_00401edb:
    FUN_0040c0e0();
  }
  FUN_0040c0e0();
LAB_00401ee5:
  FUN_0040c0e0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



undefined4 * __thiscall FUN_00401ef0(void *this,byte param_1)

{
  *(undefined ***)this = std::exception::vftable;
  ___std_exception_destroy((undefined4 *)((int)this + 4));
  if ((param_1 & 1) != 0) {
    FUN_004070d5(this);
  }
  return (undefined4 *)this;
}



void __thiscall FUN_00401f20(void *this,undefined4 param_1,undefined4 param_2,uint *param_3)

{
  void *_Memory;
  uint uVar1;
  uint *puVar2;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *pvVar3;
  uint extraout_ECX_01;
  void *local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041d2f8;
  local_10 = ExceptionList;
  local_18 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (void *)((uint)local_30[0] & 0xffffff00);
  if ((char)*param_3 == '\0') {
    uVar1 = 0;
  }
  else {
    puVar2 = param_3;
    do {
      uVar1 = *puVar2;
      puVar2 = (uint *)((int)puVar2 + 1);
    } while ((char)uVar1 != '\0');
    uVar1 = (int)puVar2 - ((int)param_3 + 1);
  }
  FUN_00402930(local_30,param_3,uVar1);
  local_8 = 0;
  FUN_00401df0(this,param_1,param_2,(uint *)local_30);
  if (0xf < local_1c) {
    _Memory = local_30[0];
    if (0xfff < local_1c + 1) {
      pvVar3 = local_30[0];
      if (((uint)local_30[0] & 0x1f) != 0) {
        FUN_0040c0e0();
        pvVar3 = extraout_ECX;
      }
      _Memory = *(void **)((int)pvVar3 - 4);
      if (pvVar3 <= _Memory) {
        _Memory = (void *)FUN_0040c0e0();
        pvVar3 = extraout_ECX_00;
      }
      uVar1 = (int)pvVar3 - (int)_Memory;
      if (uVar1 < 4) {
        _Memory = (void *)FUN_0040c0e0();
        uVar1 = extraout_ECX_01;
      }
      if (0x23 < uVar1) {
        _Memory = (void *)FUN_0040c0e0();
      }
    }
    FID_conflict__free(_Memory);
  }
  *(undefined ***)this = std::system_error::vftable;
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)&stack0xfffffffc);
  return;
}



undefined1 * FUN_00402010(undefined1 *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)std::_Syserror_map(param_2);
  *(undefined4 *)(param_1 + 0x14) = 0xf;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *param_1 = 0;
  if ((char)*puVar2 == '\0') {
    FUN_00402930(param_1,puVar2,0);
    return param_1;
  }
  puVar3 = puVar2;
  do {
    uVar1 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((char)uVar1 != '\0');
  FUN_00402930(param_1,puVar2,(int)puVar3 - ((int)puVar2 + 1));
  return param_1;
}



char * FUN_00402080(void)

{
  return "iostream";
}



undefined1 * FUN_00402090(undefined1 *param_1,int param_2)

{
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x14) = 0xf;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *param_1 = 0;
    FUN_00402930(param_1,(uint *)"iostream stream error",0x15);
    return param_1;
  }
  FUN_00402010(param_1,param_2);
  return param_1;
}



void __thiscall FUN_004020e0(void *this,uint param_1,char param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  undefined4 *in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 *in_stack_ffffffe8;
  undefined **in_stack_ffffffec;
  undefined **appuStack_c [2];
  
  *(uint *)((int)this + 0xc) = param_1 & 0x17;
  uVar3 = *(uint *)((int)this + 0x10) & param_1 & 0x17;
  if (uVar3 == 0) {
    return;
  }
  if (param_2 == '\0') {
    if ((uVar3 & 4) != 0) goto LAB_00402121;
    if ((uVar3 & 2) == 0) goto LAB_00402185;
  }
  else {
    __CxxThrowException_8((int *)0x0,(byte *)0x0);
LAB_00402121:
    puVar2 = (undefined4 *)FUN_00401c50(in_stack_ffffffd8,in_stack_ffffffdc);
    FUN_00401f20(&stack0xffffffec,*puVar2,puVar2[1],(uint *)"ios_base::badbit set");
    in_stack_ffffffec = std::ios_base::failure::vftable;
    __CxxThrowException_8((int *)&stack0xffffffec,&DAT_0042b574);
  }
  puVar2 = (undefined4 *)FUN_00401c50(in_stack_ffffffe0,in_stack_ffffffe4);
  FUN_00401f20(appuStack_c,*puVar2,puVar2[1],(uint *)"ios_base::failbit set");
  appuStack_c[0] = std::ios_base::failure::vftable;
  __CxxThrowException_8((int *)appuStack_c,&DAT_0042b574);
LAB_00402185:
  puVar2 = (undefined4 *)FUN_00401c50(in_stack_ffffffe8,in_stack_ffffffec);
  FUN_00401f20(&stack0xfffffffc,*puVar2,puVar2[1],(uint *)"ios_base::eofbit set");
  __CxxThrowException_8((int *)&stack0xfffffffc,&DAT_0042b574);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



int __thiscall FUN_004021c0(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0041d326;
  local_10 = ExceptionList;
  uVar2 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar1 = *(int **)(*(int *)((int)this + 0x30) + 4);
  *(int **)(param_1 + 4) = piVar1;
  (**(code **)(*piVar1 + 4))(uVar2);
  ExceptionList = local_10;
  return param_1;
}



undefined4 * __thiscall FUN_00402210(void *this,int param_1)

{
  *(undefined ***)this = std::exception::vftable;
  *(undefined8 *)((int)this + 4) = 0;
  ___std_exception_copy((undefined4 *)(param_1 + 4),(undefined4 *)((int)this + 4));
  *(undefined ***)this = std::_System_error::vftable;
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined ***)this = std::ios_base::failure::vftable;
  return (undefined4 *)this;
}



undefined4 * __thiscall FUN_00402260(void *this,int param_1)

{
  *(undefined ***)this = std::exception::vftable;
  *(undefined8 *)((int)this + 4) = 0;
  ___std_exception_copy((undefined4 *)(param_1 + 4),(undefined4 *)((int)this + 4));
  *(undefined ***)this = std::_System_error::vftable;
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined ***)this = std::system_error::vftable;
  return (undefined4 *)this;
}



undefined4 * __thiscall FUN_004022b0(void *this,int param_1)

{
  *(undefined ***)this = std::exception::vftable;
  *(undefined8 *)((int)this + 4) = 0;
  ___std_exception_copy((undefined4 *)(param_1 + 4),(undefined4 *)((int)this + 4));
  *(undefined ***)this = std::_System_error::vftable;
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  return (undefined4 *)this;
}



undefined2 * __thiscall FUN_00402300(void *this,void *param_1)

{
  uint in_stack_00000018;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0041d358;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *(undefined4 *)((int)this + 0x14) = 7;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined2 *)this = 0;
  FUN_00402780(this,(uint *)&param_1,0,0xffffffff);
  if (7 < in_stack_00000018) {
    FUN_00402d90(param_1,in_stack_00000018 + 1);
  }
  ExceptionList = local_10;
  return (undefined2 *)this;
}



// WARNING: Removing unreachable block (ram,0x00402415)

void __cdecl FUN_00402380(undefined4 param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  undefined4 extraout_ECX_01;
  int *piVar6;
  undefined2 uVar7;
  void *in_stack_ffffff78;
  void *local_5c [5];
  uint local_48;
  void *local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0041d398;
  local_10 = ExceptionList;
  local_14 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_30 = 7;
  local_34 = 0;
  local_44[0] = (void *)((uint)local_44[0] & 0xffff0000);
  local_8 = 0;
  _setlocale(0,".866");
  piVar6 = (int *)(param_2 + 4);
  if (*piVar6 == 0) {
    do {
      FUN_00403600();
      FUN_004038d0(extraout_ECX_01,local_44);
      RunCommand();
      FUN_00403980(&DAT_0042cf40);
      FUN_00403980(&DAT_0042cf40);
    } while( true );
  }
  local_18 = 7;
  local_1c = 0;
  local_2c = (void *)((uint)local_2c._2_2_ << 0x10);
  local_8._0_1_ = 1;
  do {
    puVar1 = (uint *)*piVar6;
    piVar6 = piVar6 + 1;
                    // WARNING: Ignoring partial resolution of indirect
    uVar7 = 0;
    if ((short)*puVar1 == 0) {
      uVar2 = 0;
    }
    else {
      puVar3 = puVar1;
      do {
        uVar2 = *puVar3;
        puVar3 = (uint *)((int)puVar3 + 2);
      } while ((short)uVar2 != 0);
      uVar2 = (int)puVar3 - ((int)puVar1 + 2) >> 1;
    }
    FUN_00402680(&stack0xffffff78,puVar1,uVar2);
    puVar4 = (undefined4 *)FUN_00402300(local_5c,in_stack_ffffff78);
    local_8._0_1_ = 2;
    FUN_00402fd0(&local_2c,puVar4,0,0xffffffff);
    local_8._0_1_ = 1;
    uVar5 = extraout_ECX;
    if (7 < local_48) {
      FUN_00402d90(local_5c[0],local_48 + 1);
      uVar5 = extraout_ECX_00;
    }
    FUN_00402ea0(&local_2c,uVar5,1);
  } while (*piVar6 != 0);
  RunCommand();
  if (7 < local_18) {
    FUN_00402d90(local_2c,local_18 + 1);
  }
  if (7 < local_30) {
    FUN_00402d90(local_44[0],local_30 + 1);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



void __fastcall FUN_00402530(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    FID_conflict__free((void *)*param_1);
  }
  *param_1 = 0;
  return;
}



void __fastcall FUN_00402550(undefined4 *param_1)

{
  if (7 < (uint)param_1[5]) {
    FUN_00402d90((void *)*param_1,param_1[5] + 1);
  }
  param_1[5] = 7;
  param_1[4] = 0;
  if (7 < (uint)param_1[5]) {
    *(undefined2 *)*param_1 = 0;
    return;
  }
  *(undefined2 *)param_1 = 0;
  return;
}



void __fastcall FUN_00402590(uint *param_1)

{
  void *pvVar1;
  code *pcVar2;
  void *_Memory;
  
  if (param_1[5] < 0x10) goto LAB_004025c8;
  pvVar1 = (void *)*param_1;
  _Memory = pvVar1;
  if (param_1[5] + 1 < 0x1000) {
LAB_004025bf:
    FID_conflict__free(_Memory);
LAB_004025c8:
    param_1[5] = 0xf;
    param_1[4] = 0;
    if (0xf < param_1[5]) {
      param_1 = (uint *)*param_1;
    }
    *(undefined1 *)param_1 = 0;
    return;
  }
  if (((uint)pvVar1 & 0x1f) == 0) {
    _Memory = *(void **)((int)pvVar1 - 4);
    if (pvVar1 <= _Memory) goto LAB_004025e8;
    if (3 < (uint)((int)pvVar1 - (int)_Memory)) {
      if (0x23 < (uint)((int)pvVar1 - (int)_Memory)) goto LAB_004025f2;
      goto LAB_004025bf;
    }
  }
  else {
    FUN_0040c0e0();
LAB_004025e8:
    FUN_0040c0e0();
  }
  FUN_0040c0e0();
LAB_004025f2:
  FUN_0040c0e0();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



undefined8 __fastcall FUN_00402600(uint *param_1,undefined4 param_2,uint *param_3)

{
  ulonglong uVar1;
  
  param_1[5] = 0xf;
  param_1[4] = 0;
  *(undefined1 *)param_1 = 0;
  if (param_3[5] < 0x10) {
    if (param_3[4] + 1 != 0) {
      uVar1 = FUN_00407ce0(param_1,param_3,param_3[4] + 1);
      param_2 = (undefined4)(uVar1 >> 0x20);
    }
  }
  else {
    *param_1 = *param_3;
    *param_3 = 0;
  }
  param_1[4] = param_3[4];
  param_1[5] = param_3[5];
  param_3[5] = 0xf;
  param_3[4] = 0;
  if (0xf < param_3[5]) {
    *(undefined1 *)*param_3 = 0;
    return CONCAT44(param_2,param_1);
  }
  *(undefined1 *)param_3 = 0;
  return CONCAT44(param_2,param_1);
}



uint * __thiscall FUN_00402680(void *this,uint *param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  void *pvVar3;
  uint *puVar4;
  
  if (param_1 != (uint *)0x0) {
    uVar1 = *(uint *)((int)this + 0x14);
    puVar4 = (uint *)this;
    if (7 < uVar1) {
                    // WARNING: Load size is inaccurate
      puVar4 = *this;
    }
    if (puVar4 <= param_1) {
      pvVar3 = this;
      if (7 < uVar1) {
                    // WARNING: Load size is inaccurate
        pvVar3 = *this;
      }
      if (param_1 < (uint *)((int)pvVar3 + *(int *)((int)this + 0x10) * 2)) {
        pvVar3 = this;
        if (7 < uVar1) {
                    // WARNING: Load size is inaccurate
          pvVar3 = *this;
        }
        puVar4 = FUN_00402780(this,(uint *)this,(int)param_1 - (int)pvVar3 >> 1,param_2);
        return puVar4;
      }
    }
  }
  if (0x7ffffffe < param_2) {
    FUN_00404b4e("string too long");
    pcVar2 = (code *)swi(3);
    puVar4 = (uint *)(*pcVar2)();
    return puVar4;
  }
  if (*(uint *)((int)this + 0x14) < param_2) {
    FUN_00403200(this,param_2);
    if (param_2 == 0) {
      return (uint *)this;
    }
  }
  else if (param_2 == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
      **this = 0;
      return (uint *)this;
    }
    *(undefined2 *)this = 0;
    return (uint *)this;
  }
  puVar4 = (uint *)this;
  if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
    puVar4 = *this;
  }
  if (param_2 != 0) {
    FUN_004093e0(puVar4,param_1,param_2 * 2);
  }
  *(uint *)((int)this + 0x10) = param_2;
  if (*(uint *)((int)this + 0x14) < 8) {
    *(undefined2 *)((int)this + param_2 * 2) = 0;
    return (uint *)this;
  }
                    // WARNING: Load size is inaccurate
  *(undefined2 *)(*this + param_2 * 2) = 0;
  return (uint *)this;
}



uint * __thiscall FUN_00402780(void *this,uint *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  void *pvVar4;
  
  if (param_1[4] < param_2) {
    FUN_00404b6e("invalid string position");
  }
  else {
    uVar2 = param_1[4] - param_2;
    if (uVar2 < param_3) {
      param_3 = uVar2;
    }
    if ((uint *)this != param_1) {
      if (param_3 < 0x7fffffff) {
        if (*(uint *)((int)this + 0x14) < param_3) {
          FUN_00403200(this,param_3);
          if (param_3 == 0) {
            return (uint *)this;
          }
        }
        else if (param_3 == 0) {
          *(undefined4 *)((int)this + 0x10) = 0;
          if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
            **this = 0;
            return (uint *)this;
          }
          *(undefined2 *)this = 0;
          return (uint *)this;
        }
        if (7 < param_1[5]) {
          param_1 = (uint *)*param_1;
        }
        puVar3 = (uint *)this;
        if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
          puVar3 = *this;
        }
        if (param_3 != 0) {
          FUN_004093e0(puVar3,(uint *)((int)param_1 + param_2 * 2),param_3 * 2);
        }
        *(uint *)((int)this + 0x10) = param_3;
        if (*(uint *)((int)this + 0x14) < 8) {
          *(undefined2 *)((int)this + param_3 * 2) = 0;
          return (uint *)this;
        }
                    // WARNING: Load size is inaccurate
        *(undefined2 *)(*this + param_3 * 2) = 0;
        return (uint *)this;
      }
      goto LAB_00402890;
    }
    uVar2 = param_2 + param_3;
    if (uVar2 <= *(uint *)((int)this + 0x10)) {
      *(uint *)((int)this + 0x10) = uVar2;
      pvVar4 = this;
      if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
        pvVar4 = *this;
      }
      *(undefined2 *)((int)pvVar4 + uVar2 * 2) = 0;
      FUN_00402df0(this,0,param_2);
      return (uint *)this;
    }
  }
  FUN_00404b6e("invalid string position");
LAB_00402890:
  FUN_00404b4e("string too long");
  pcVar1 = (code *)swi(3);
  puVar3 = (uint *)(*pcVar1)();
  return puVar3;
}



void __thiscall FUN_004028a0(void *this,char param_1,uint param_2)

{
  uint *puVar1;
  code *pcVar2;
  uint *_Memory;
  
  if ((param_1 == '\0') || (*(uint *)((int)this + 0x14) < 0x10)) goto LAB_004028f7;
                    // WARNING: Load size is inaccurate
  puVar1 = *this;
  if (param_2 != 0) {
    FUN_004093e0((uint *)this,puVar1,param_2);
  }
  _Memory = puVar1;
  if (*(int *)((int)this + 0x14) + 1U < 0x1000) {
LAB_004028ed:
    FID_conflict__free(_Memory);
LAB_004028f7:
    *(undefined4 *)((int)this + 0x14) = 0xf;
    *(uint *)((int)this + 0x10) = param_2;
    if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
      this = *this;
    }
    *(undefined1 *)((int)this + param_2) = 0;
    return;
  }
  if (((uint)puVar1 & 0x1f) == 0) {
    _Memory = (uint *)puVar1[-1];
    if (puVar1 <= _Memory) goto LAB_00402918;
    if (3 < (uint)((int)puVar1 - (int)_Memory)) {
      if (0x23 < (uint)((int)puVar1 - (int)_Memory)) goto LAB_00402922;
      goto LAB_004028ed;
    }
  }
  else {
    FUN_0040c0e0();
LAB_00402918:
    FUN_0040c0e0();
  }
  FUN_0040c0e0();
LAB_00402922:
  FUN_0040c0e0();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



uint * __thiscall FUN_00402930(void *this,uint *param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  uint *puVar3;
  void *pvVar4;
  
  if (param_1 != (uint *)0x0) {
    uVar1 = *(uint *)((int)this + 0x14);
    puVar3 = (uint *)this;
    if (0xf < uVar1) {
                    // WARNING: Load size is inaccurate
      puVar3 = *this;
    }
    if (puVar3 <= param_1) {
      pvVar4 = this;
      if (0xf < uVar1) {
                    // WARNING: Load size is inaccurate
        pvVar4 = *this;
      }
      if (param_1 < (uint *)(*(int *)((int)this + 0x10) + (int)pvVar4)) {
        if (0xf < uVar1) {
                    // WARNING: Load size is inaccurate
          puVar3 = FUN_00402a30(this,(uint *)this,(int)param_1 - *this,param_2);
          return puVar3;
        }
        puVar3 = FUN_00402a30(this,(uint *)this,(int)param_1 - (int)this,param_2);
        return puVar3;
      }
    }
  }
  if (param_2 == 0xffffffff) {
    FUN_00404b4e("string too long");
    pcVar2 = (code *)swi(3);
    puVar3 = (uint *)(*pcVar2)();
    return puVar3;
  }
  if (*(uint *)((int)this + 0x14) < param_2) {
    FUN_004033b0(this,param_2);
    if (param_2 == 0) {
      return (uint *)this;
    }
  }
  else if (param_2 == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
      **this = 0;
      return (uint *)this;
    }
    *(undefined1 *)this = 0;
    return (uint *)this;
  }
  puVar3 = (uint *)this;
  if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
    puVar3 = *this;
  }
  if (param_2 != 0) {
    FUN_004093e0(puVar3,param_1,param_2);
  }
  *(uint *)((int)this + 0x10) = param_2;
  if (*(uint *)((int)this + 0x14) < 0x10) {
    *(undefined1 *)((int)this + param_2) = 0;
    return (uint *)this;
  }
                    // WARNING: Load size is inaccurate
  *(undefined1 *)(*this + param_2) = 0;
  return (uint *)this;
}



uint * __thiscall FUN_00402a30(void *this,uint *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  
  if (param_1[4] < param_2) {
    FUN_00404b6e("invalid string position");
  }
  else {
    uVar2 = param_1[4] - param_2;
    if (uVar2 < param_3) {
      param_3 = uVar2;
    }
    if ((uint *)this != param_1) {
      if (param_3 != 0xffffffff) {
        if (*(uint *)((int)this + 0x14) < param_3) {
          FUN_004033b0(this,param_3);
          if (param_3 == 0) {
            return (uint *)this;
          }
        }
        else if (param_3 == 0) {
          *(undefined4 *)((int)this + 0x10) = 0;
          if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
            **this = 0;
            return (uint *)this;
          }
          *(undefined1 *)this = 0;
          return (uint *)this;
        }
        if (0xf < param_1[5]) {
          param_1 = (uint *)*param_1;
        }
        puVar3 = (uint *)this;
        if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
          puVar3 = *this;
        }
        if (param_3 != 0) {
          FUN_004093e0(puVar3,(uint *)((int)param_1 + param_2),param_3);
        }
        *(uint *)((int)this + 0x10) = param_3;
        if (*(uint *)((int)this + 0x14) < 0x10) {
          *(undefined1 *)((int)this + param_3) = 0;
          return (uint *)this;
        }
                    // WARNING: Load size is inaccurate
        *(undefined1 *)(*this + param_3) = 0;
        return (uint *)this;
      }
      goto LAB_00402b46;
    }
    uVar2 = param_2 + param_3;
    if (uVar2 <= *(uint *)((int)this + 0x10)) {
      *(uint *)((int)this + 0x10) = uVar2;
      if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
        *(undefined1 *)(*this + uVar2) = 0;
        FUN_00403160(this,0,param_2);
        return (uint *)this;
      }
      *(undefined1 *)((int)this + uVar2) = 0;
      FUN_00403160(this,0,param_2);
      return (uint *)this;
    }
  }
  FUN_00404b6e("invalid string position");
LAB_00402b46:
  FUN_00404b4e("string too long");
  pcVar1 = (code *)swi(3);
  puVar3 = (uint *)(*pcVar1)();
  return puVar3;
}



undefined8 __thiscall FUN_00402b60(void *this,uint *param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  uint *puVar3;
  void *extraout_EDX;
  void *pvVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  
  if (param_1 != (uint *)0x0) {
    uVar1 = *(uint *)((int)this + 0x14);
    puVar3 = (uint *)this;
    if (0xf < uVar1) {
                    // WARNING: Load size is inaccurate
      puVar3 = *this;
    }
    if (puVar3 <= param_1) {
      pvVar4 = this;
      if (0xf < uVar1) {
                    // WARNING: Load size is inaccurate
        pvVar4 = *this;
      }
      if (param_1 < (uint *)(*(int *)((int)this + 0x10) + (int)pvVar4)) {
        if (uVar1 < 0x10) {
          uVar5 = FUN_00402c90(this,(undefined4 *)this,(int)param_1 - (int)this,param_2);
          return uVar5;
        }
                    // WARNING: Load size is inaccurate
        uVar5 = FUN_00402c90(this,(undefined4 *)this,(int)param_1 - *this,param_2);
        return uVar5;
      }
    }
  }
  pvVar4 = *(void **)((int)this + 0x10);
  if (~(uint)pvVar4 <= param_2) {
    FUN_00404b4e("string too long");
LAB_00402c79:
    FUN_00404b4e("string too long");
    pcVar2 = (code *)swi(3);
    uVar5 = (*pcVar2)();
    return uVar5;
  }
  uVar1 = (int)pvVar4 + param_2;
  if (param_2 != 0) {
    if (uVar1 == 0xffffffff) goto LAB_00402c79;
    if (*(uint *)((int)this + 0x14) < uVar1) {
      FUN_004033b0(this,uVar1);
      pvVar4 = extraout_EDX;
      if (uVar1 == 0) goto LAB_00402c66;
    }
    else if (uVar1 == 0) {
      *(undefined4 *)((int)this + 0x10) = 0;
      if (*(uint *)((int)this + 0x14) < 0x10) {
        *(undefined1 *)this = 0;
        return CONCAT44(pvVar4,this);
      }
                    // WARNING: Load size is inaccurate
      **this = 0;
      return CONCAT44(pvVar4,this);
    }
    pvVar4 = this;
    if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
      pvVar4 = *this;
    }
    if (param_2 != 0) {
      uVar6 = FUN_004093e0((uint *)(*(int *)((int)this + 0x10) + (int)pvVar4),param_1,param_2);
      pvVar4 = (void *)(uVar6 >> 0x20);
    }
    *(uint *)((int)this + 0x10) = uVar1;
    if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
      *(undefined1 *)(*this + uVar1) = 0;
      return CONCAT44(pvVar4,this);
    }
    *(undefined1 *)((int)this + uVar1) = 0;
  }
LAB_00402c66:
  return CONCAT44(pvVar4,this);
}



undefined8 __thiscall FUN_00402c90(void *this,undefined4 *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;
  void *extraout_EDX;
  void *pvVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  if ((uint)param_1[4] < param_2) {
    FUN_00404b6e("invalid string position");
  }
  else {
    pvVar3 = *(void **)((int)this + 0x10);
    uVar2 = param_1[4] - param_2;
    if (uVar2 < param_3) {
      param_3 = uVar2;
    }
    if (param_3 < ~(uint)pvVar3) {
      uVar2 = (int)pvVar3 + param_3;
      if (param_3 == 0) {
LAB_00402d60:
        return CONCAT44(pvVar3,this);
      }
      if (uVar2 != 0xffffffff) {
        if (*(uint *)((int)this + 0x14) < uVar2) {
          FUN_004033b0(this,uVar2);
          pvVar3 = extraout_EDX;
          if (uVar2 == 0) goto LAB_00402d60;
        }
        else if (uVar2 == 0) {
          *(undefined4 *)((int)this + 0x10) = 0;
          if (*(uint *)((int)this + 0x14) < 0x10) {
            *(undefined1 *)this = 0;
            return CONCAT44(pvVar3,this);
          }
                    // WARNING: Load size is inaccurate
          **this = 0;
          return CONCAT44(pvVar3,this);
        }
        if (0xf < (uint)param_1[5]) {
          param_1 = (undefined4 *)*param_1;
        }
        pvVar3 = this;
        if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
          pvVar3 = *this;
        }
        if (param_3 != 0) {
          uVar4 = FUN_004093e0((uint *)(*(int *)((int)this + 0x10) + (int)pvVar3),
                               (uint *)(param_2 + (int)param_1),param_3);
          pvVar3 = (void *)(uVar4 >> 0x20);
        }
        *(uint *)((int)this + 0x10) = uVar2;
        if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
          *(undefined1 *)(*this + uVar2) = 0;
          return CONCAT44(pvVar3,this);
        }
        *(undefined1 *)((int)this + uVar2) = 0;
        goto LAB_00402d60;
      }
      goto LAB_00402d7d;
    }
  }
  FUN_00404b4e("string too long");
LAB_00402d7d:
  FUN_00404b4e("string too long");
  pcVar1 = (code *)swi(3);
  uVar5 = (*pcVar1)();
  return uVar5;
}



void FUN_00402d90(void *param_1,uint param_2)

{
  code *pcVar1;
  void *_Memory;
  
  if (param_2 < 0x80000000) {
    _Memory = param_1;
    if (param_2 * 2 < 0x1000) {
LAB_00402dc3:
      FID_conflict__free(_Memory);
      return;
    }
    if (((uint)param_1 & 0x1f) != 0) goto LAB_00402dd5;
    _Memory = *(void **)((int)param_1 + -4);
    if (param_1 <= _Memory) goto LAB_00402dda;
    if (3 < (uint)((int)param_1 - (int)_Memory)) {
      if ((uint)((int)param_1 - (int)_Memory) < 0x24) goto LAB_00402dc3;
      goto LAB_00402de4;
    }
  }
  else {
    FUN_0040c0e0();
LAB_00402dd5:
    FUN_0040c0e0();
LAB_00402dda:
    FUN_0040c0e0();
  }
  FUN_0040c0e0();
LAB_00402de4:
  FUN_0040c0e0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



ulonglong __thiscall FUN_00402df0(void *this,uint param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  void *pvVar4;
  int iVar5;
  ulonglong uVar6;
  
  uVar2 = *(uint *)((int)this + 0x10);
  if (uVar2 < param_1) {
    FUN_00404b6e("invalid string position");
    pcVar3 = (code *)swi(3);
    uVar6 = (*pcVar3)();
    return uVar6;
  }
  if (param_2 < uVar2 - param_1) {
    if (param_2 != 0) {
      pvVar4 = this;
      if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
        pvVar4 = *this;
      }
      iVar5 = uVar2 - param_2;
      puVar1 = (uint *)((int)pvVar4 + param_1 * 2);
      if (iVar5 - param_1 != 0) {
        uVar6 = FUN_00407ce0(puVar1,(uint *)((int)puVar1 + param_2 * 2),(iVar5 - param_1) * 2);
        param_2 = (uint)(uVar6 >> 0x20);
      }
      *(int *)((int)this + 0x10) = iVar5;
      if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
        *(undefined2 *)(*this + iVar5 * 2) = 0;
        return CONCAT44(param_2,this);
      }
      *(undefined2 *)((int)this + iVar5 * 2) = 0;
    }
    return CONCAT44(param_2,this);
  }
  *(uint *)((int)this + 0x10) = param_1;
  if (*(uint *)((int)this + 0x14) < 8) {
    *(undefined2 *)((int)this + param_1 * 2) = 0;
    return ZEXT48(this);
  }
                    // WARNING: Load size is inaccurate
  *(undefined2 *)(*this + param_1 * 2) = 0;
  return ZEXT48(this);
}



undefined8 __thiscall FUN_00402ea0(void *this,undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  undefined *puVar4;
  void *pvVar5;
  uint extraout_EDX;
  uint uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  
  uVar2 = *(uint *)((int)this + 0x14);
  puVar4 = (undefined *)this;
  if (7 < uVar2) {
                    // WARNING: Load size is inaccurate
    puVar4 = *this;
  }
  if (puVar4 < &UNK_0042954d) {
    pvVar5 = this;
    if (7 < uVar2) {
                    // WARNING: Load size is inaccurate
      pvVar5 = *this;
    }
    if (&DAT_0042954c < (undefined *)((int)pvVar5 + *(int *)((int)this + 0x10) * 2)) {
      pvVar5 = this;
      if (7 < uVar2) {
                    // WARNING: Load size is inaccurate
        pvVar5 = *this;
      }
      uVar7 = FUN_00402fd0(this,(undefined4 *)this,(int)&DAT_0042954c - (int)pvVar5 >> 1,param_2);
      return uVar7;
    }
  }
  uVar6 = *(uint *)((int)this + 0x10);
  if (~uVar6 <= param_2) {
    FUN_00404b4e("string too long");
LAB_00402fbb:
    FUN_00404b4e("string too long");
    pcVar3 = (code *)swi(3);
    uVar7 = (*pcVar3)();
    return uVar7;
  }
  uVar1 = uVar6 + param_2;
  if (param_2 != 0) {
    if (0x7ffffffe < uVar1) goto LAB_00402fbb;
    if (uVar2 < uVar1) {
      FUN_00403200(this,uVar1);
      uVar6 = extraout_EDX;
      if (uVar1 == 0) goto LAB_00402fa8;
    }
    else if (uVar1 == 0) {
      *(undefined4 *)((int)this + 0x10) = 0;
      if (uVar2 < 8) {
        *(undefined2 *)this = 0;
        return CONCAT44(uVar6,this);
      }
                    // WARNING: Load size is inaccurate
      **this = 0;
      return CONCAT44(uVar6,this);
    }
    pvVar5 = this;
    if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
      pvVar5 = *this;
    }
    if (param_2 != 0) {
      uVar8 = FUN_004093e0((uint *)((int)pvVar5 + *(int *)((int)this + 0x10) * 2),
                           (uint *)&DAT_0042954c,param_2 * 2);
      uVar6 = (uint)(uVar8 >> 0x20);
    }
    *(uint *)((int)this + 0x10) = uVar1;
    if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
      *(undefined2 *)(*this + uVar1 * 2) = 0;
      return CONCAT44(uVar6,this);
    }
    *(undefined2 *)((int)this + uVar1 * 2) = 0;
  }
LAB_00402fa8:
  return CONCAT44(uVar6,this);
}



undefined8 __thiscall FUN_00402fd0(void *this,undefined4 *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;
  void *extraout_EDX;
  void *pvVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  if ((uint)param_1[4] < param_2) {
    FUN_00404b6e("invalid string position");
  }
  else {
    pvVar3 = *(void **)((int)this + 0x10);
    uVar2 = param_1[4] - param_2;
    if (uVar2 < param_3) {
      param_3 = uVar2;
    }
    if (param_3 < ~(uint)pvVar3) {
      uVar2 = (int)pvVar3 + param_3;
      if (param_3 == 0) {
LAB_004030b0:
        return CONCAT44(pvVar3,this);
      }
      if (uVar2 < 0x7fffffff) {
        if (*(uint *)((int)this + 0x14) < uVar2) {
          FUN_00403200(this,uVar2);
          pvVar3 = extraout_EDX;
          if (uVar2 == 0) goto LAB_004030b0;
        }
        else if (uVar2 == 0) {
          *(undefined4 *)((int)this + 0x10) = 0;
          if (*(uint *)((int)this + 0x14) < 8) {
            *(undefined2 *)this = 0;
            return CONCAT44(pvVar3,this);
          }
                    // WARNING: Load size is inaccurate
          **this = 0;
          return CONCAT44(pvVar3,this);
        }
        if (7 < (uint)param_1[5]) {
          param_1 = (undefined4 *)*param_1;
        }
        pvVar3 = this;
        if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
          pvVar3 = *this;
        }
        if (param_3 != 0) {
          uVar4 = FUN_004093e0((uint *)((int)pvVar3 + *(int *)((int)this + 0x10) * 2),
                               (uint *)((int)param_1 + param_2 * 2),param_3 * 2);
          pvVar3 = (void *)(uVar4 >> 0x20);
        }
        *(uint *)((int)this + 0x10) = uVar2;
        if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
          *(undefined2 *)(*this + uVar2 * 2) = 0;
          return CONCAT44(pvVar3,this);
        }
        *(undefined2 *)((int)this + uVar2 * 2) = 0;
        goto LAB_004030b0;
      }
      goto LAB_004030cd;
    }
  }
  FUN_00404b4e("string too long");
LAB_004030cd:
  FUN_00404b4e("string too long");
  pcVar1 = (code *)swi(3);
  uVar5 = (*pcVar1)();
  return uVar5;
}



void FUN_004030e0(void)

{
  code *pcVar1;
  
  FUN_00404b4e("string too long");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



bool __thiscall FUN_004030f0(void *this,uint param_1,char param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  uint uVar3;
  
  if (param_1 == 0xffffffff) {
    FUN_00404b4e("string too long");
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return (bool)uVar2;
  }
  if (*(uint *)((int)this + 0x14) < param_1) {
    FUN_004033b0(this,param_1);
    return param_1 != 0;
  }
  if ((param_2 != '\0') && (param_1 < 0x10)) {
    uVar3 = *(uint *)((int)this + 0x10);
    if (param_1 < *(uint *)((int)this + 0x10)) {
      uVar3 = param_1;
    }
    FUN_004028a0(this,'\x01',uVar3);
    return param_1 != 0;
  }
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
      this = *this;
    }
    *(undefined1 *)this = 0;
  }
  return param_1 != 0;
}



undefined8 __thiscall FUN_00403160(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  void *pvVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar1 = *(uint *)((int)this + 0x10);
  if (uVar1 < param_1) {
    FUN_00404b6e("invalid string position");
    pcVar2 = (code *)swi(3);
    uVar6 = (*pcVar2)();
    return uVar6;
  }
  if (param_2 < uVar1 - param_1) {
    if (param_2 != 0) {
      pvVar3 = this;
      if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
        pvVar3 = *this;
      }
      iVar4 = uVar1 - param_2;
      if (iVar4 - param_1 != 0) {
        uVar5 = FUN_00407ce0((uint *)((int)pvVar3 + param_1),
                             (uint *)((int)((int)pvVar3 + param_1) + param_2),iVar4 - param_1);
        param_2 = (uint)(uVar5 >> 0x20);
      }
      *(int *)((int)this + 0x10) = iVar4;
      if (0xf < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
        *(undefined1 *)(*this + iVar4) = 0;
        return CONCAT44(param_2,this);
      }
      *(undefined1 *)((int)this + iVar4) = 0;
    }
    return CONCAT44(param_2,this);
  }
  *(uint *)((int)this + 0x10) = param_1;
  if (*(uint *)((int)this + 0x14) < 0x10) {
    *(undefined1 *)((int)this + param_1) = 0;
    return CONCAT44(param_2,this);
  }
                    // WARNING: Load size is inaccurate
  *(undefined1 *)(*this + param_1) = 0;
  return CONCAT44(param_2,this);
}



void __thiscall FUN_00403200(void *this,uint param_1)

{
  void *pvVar1;
  uint uVar2;
  uint extraout_ECX;
  uint uVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0041d3c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1 | 7;
  if (uVar4 < 0x7fffffff) {
    uVar3 = *(uint *)((int)this + 0x14);
    uVar2 = uVar3 >> 1;
    param_1 = uVar4;
    if ((uVar4 / 3 < uVar2) && (param_1 = uVar2 + uVar3, 0x7ffffffe - uVar2 < uVar3)) {
      param_1 = 0x7ffffffe;
    }
  }
  uVar4 = param_1 + 1;
  local_8 = 0;
  if (uVar4 != 0) {
    if (0x7fffffff < uVar4) {
      uVar4 = FID_conflict___scrt_throw_std_bad_alloc();
    }
    uVar4 = uVar4 * 2;
    if (uVar4 < 0x1000) {
      operator_new(uVar4);
      FUN_004032e8();
      return;
    }
    uVar3 = uVar4 + 0x23;
    if (uVar3 <= uVar4) {
      FID_conflict___scrt_throw_std_bad_alloc();
      uVar3 = extraout_ECX;
    }
    pvVar1 = operator_new(uVar3);
    *(void **)(((int)pvVar1 + 0x23U & 0xffffffe0) - 4) = pvVar1;
    FUN_004032e8();
    return;
  }
  FUN_004032e8();
  return;
}



undefined * Catch_All_004032bf(void)

{
  int iVar1;
  void *pvVar2;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  *(int *)(unaff_EBP + 8) = iVar1;
  *(BADSPACEBASE **)(unaff_EBP + -0x10) = register0x00000010;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  pvVar2 = FUN_00403550(iVar1 + 1);
  *(void **)(unaff_EBP + -0x18) = pvVar2;
  return &DAT_004032df;
}



void FUN_004032e8(void)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *unaff_EBX;
  int unaff_EBP;
  uint *unaff_ESI;
  uint unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0xc);
  if (iVar1 != 0) {
    puVar3 = unaff_ESI;
    if (7 < unaff_ESI[5]) {
      puVar3 = (uint *)*unaff_ESI;
    }
    if (iVar1 != 0) {
      FUN_004093e0(unaff_EBX,puVar3,iVar1 * 2);
    }
  }
  if (7 < unaff_ESI[5]) {
    FUN_00402d90((void *)*unaff_ESI,unaff_ESI[5] + 1);
  }
  unaff_ESI[5] = 7;
  unaff_ESI[4] = 0;
  puVar3 = unaff_ESI;
  if (7 < unaff_ESI[5]) {
    puVar3 = (uint *)*unaff_ESI;
  }
  *(undefined2 *)puVar3 = 0;
  uVar2 = *(uint *)(unaff_EBP + 0xc);
  *unaff_ESI = (uint)unaff_EBX;
  unaff_ESI[5] = unaff_EDI;
  unaff_ESI[4] = uVar2;
  if (7 < unaff_ESI[5]) {
    unaff_ESI = unaff_EBX;
  }
  *(undefined2 *)((int)unaff_ESI + uVar2 * 2) = 0;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



void Catch_All_0040336b(void)

{
  code *pcVar1;
  int unaff_EBP;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(unaff_EBP + -0x14);
  if (7 < (uint)puVar2[5]) {
    FUN_00402d90((void *)*puVar2,puVar2[5] + 1);
  }
  puVar2[5] = 7;
  puVar2[4] = 0;
  if (7 < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  *(undefined2 *)puVar2 = 0;
  __CxxThrowException_8((int *)0x0,(byte *)0x0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



void __thiscall FUN_004033b0(void *this,uint param_1)

{
  void *pvVar1;
  uint uVar2;
  uint extraout_ECX;
  uint uVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0041d3e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1 | 0xf;
  if (uVar4 != 0xffffffff) {
    uVar3 = *(uint *)((int)this + 0x14);
    uVar2 = uVar3 >> 1;
    param_1 = uVar4;
    if ((uVar4 / 3 < uVar2) && (param_1 = uVar2 + uVar3, -uVar2 - 2 < uVar3)) {
      param_1 = 0xfffffffe;
    }
  }
  uVar4 = param_1 + 1;
  local_8 = 0;
  if (uVar4 != 0) {
    if (uVar4 < 0x1000) {
      operator_new(uVar4);
      FUN_00403487();
      return;
    }
    uVar3 = param_1 + 0x24;
    if (uVar3 <= uVar4) {
      FID_conflict___scrt_throw_std_bad_alloc();
      uVar3 = extraout_ECX;
    }
    pvVar1 = operator_new(uVar3);
    *(void **)(((int)pvVar1 + 0x23U & 0xffffffe0) - 4) = pvVar1;
    FUN_00403487();
    return;
  }
  FUN_00403487();
  return;
}



undefined * Catch_All_0040345e(void)

{
  int iVar1;
  void *pvVar2;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  *(int *)(unaff_EBP + 8) = iVar1;
  *(BADSPACEBASE **)(unaff_EBP + -0x10) = register0x00000010;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  pvVar2 = FUN_004035b0(iVar1 + 1);
  *(void **)(unaff_EBP + -0x18) = pvVar2;
  return &DAT_0040347e;
}



void FUN_00403487(void)

{
  void *_Memory;
  uint *puVar1;
  void *extraout_ECX;
  void *extraout_ECX_00;
  uint uVar2;
  uint extraout_ECX_01;
  uint *unaff_EBX;
  int unaff_EBP;
  uint *unaff_ESI;
  uint unaff_EDI;
  void *pvVar3;
  
  uVar2 = *(uint *)(unaff_EBP + 0xc);
  if (uVar2 != 0) {
    puVar1 = unaff_ESI;
    if (0xf < unaff_ESI[5]) {
      puVar1 = (uint *)*unaff_ESI;
    }
    if (uVar2 != 0) {
      FUN_004093e0(unaff_EBX,puVar1,uVar2);
    }
  }
  if (0xf < unaff_ESI[5]) {
    _Memory = (void *)*unaff_ESI;
    if (0xfff < unaff_ESI[5] + 1) {
      pvVar3 = _Memory;
      if (((uint)_Memory & 0x1f) != 0) {
        FUN_0040c0e0();
        pvVar3 = extraout_ECX;
      }
      _Memory = *(void **)((int)pvVar3 - 4);
      if (pvVar3 <= _Memory) {
        _Memory = (void *)FUN_0040c0e0();
        pvVar3 = extraout_ECX_00;
      }
      uVar2 = (int)pvVar3 - (int)_Memory;
      if (uVar2 < 4) {
        _Memory = (void *)FUN_0040c0e0();
        uVar2 = extraout_ECX_01;
      }
      if (0x23 < uVar2) {
        _Memory = (void *)FUN_0040c0e0();
      }
    }
    FID_conflict__free(_Memory);
  }
  unaff_ESI[5] = 0xf;
  unaff_ESI[4] = 0;
  puVar1 = unaff_ESI;
  if (0xf < unaff_ESI[5]) {
    puVar1 = (uint *)*unaff_ESI;
  }
  *(undefined1 *)puVar1 = 0;
  uVar2 = *(uint *)(unaff_EBP + 0xc);
  *unaff_ESI = (uint)unaff_EBX;
  unaff_ESI[5] = unaff_EDI;
  unaff_ESI[4] = uVar2;
  if (0xf < unaff_ESI[5]) {
    unaff_ESI = unaff_EBX;
  }
  *(undefined1 *)((int)unaff_ESI + uVar2) = 0;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



void Catch_All_0040353a(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_004028a0(*(void **)(unaff_EBP + -0x14),'\x01',0);
  __CxxThrowException_8((int *)0x0,(byte *)0x0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



void * FUN_00403550(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  
  if (param_1 == 0) {
    return (void *)0x0;
  }
  if (param_1 < 0x80000000) {
    uVar2 = param_1 * 2;
    if (uVar2 < 0x1000) {
      pvVar3 = operator_new(uVar2);
      return pvVar3;
    }
    if (uVar2 < uVar2 + 0x23) {
      pvVar3 = operator_new(uVar2 + 0x23);
      pvVar4 = (void *)((int)pvVar3 + 0x23U & 0xffffffe0);
      *(void **)((int)pvVar4 + -4) = pvVar3;
      return pvVar4;
    }
  }
  else {
    FID_conflict___scrt_throw_std_bad_alloc();
  }
  FID_conflict___scrt_throw_std_bad_alloc();
  pcVar1 = (code *)swi(3);
  pvVar3 = (void *)(*pcVar1)();
  return pvVar3;
}



void * FUN_004035b0(uint param_1)

{
  code *pcVar1;
  void *pvVar2;
  void *pvVar3;
  
  if (param_1 == 0) {
    return (void *)0x0;
  }
  if (0xfff < param_1) {
    if (param_1 < param_1 + 0x23) {
      pvVar2 = operator_new(param_1 + 0x23);
      pvVar3 = (void *)((int)pvVar2 + 0x23U & 0xffffffe0);
      *(void **)((int)pvVar3 + -4) = pvVar2;
      return pvVar3;
    }
    FID_conflict___scrt_throw_std_bad_alloc();
    pcVar1 = (code *)swi(3);
    pvVar2 = (void *)(*pcVar1)();
    return pvVar2;
  }
  pvVar2 = operator_new(param_1);
  return pvVar2;
}



// WARNING: Restarted to delay deadcode elimination for space: ram

int * FUN_00403600(void)

{
  int iVar1;
  short *psVar2;
  bool bVar3;
  short sVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  int local_2c;
  int iStack_28;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041d41c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar7 = 0;
  iVar1 = *(int *)(DAT_0042cf40 + 4);
  iStack_28 = *(int *)(&DAT_0042cf64 + iVar1);
  uVar6 = *(uint *)(&DAT_0042cf60 + iVar1);
  if ((iStack_28 < 0) ||
     ((iStack_28 < 1 && (((uVar6 == 0 || (iStack_28 < 0)) || ((iStack_28 < 1 && (uVar6 < 3)))))))) {
    iStack_28 = 0;
    local_2c = 0;
  }
  else {
    local_2c = uVar6 - 2;
    iStack_28 = iStack_28 - (uint)(uVar6 < 2);
  }
  if (*(int **)(&DAT_0042cf78 + iVar1) != (int *)0x0) {
    (**(code **)(**(int **)(&DAT_0042cf78 + iVar1) + 4))();
  }
  local_8 = 0;
  if (((*(int *)(&DAT_0042cf4c + *(int *)(DAT_0042cf40 + 4)) == 0) &&
      (piVar5 = *(int **)(&DAT_0042cf7c + *(int *)(DAT_0042cf40 + 4)), piVar5 != (int *)0x0)) &&
     (piVar5 != &DAT_0042cf40)) {
    FUN_00403b60(piVar5);
  }
  local_8 = 1;
  if (*(int *)(&DAT_0042cf4c + *(int *)(DAT_0042cf40 + 4)) != 0) {
    piVar5 = FUN_0040385a();
    return piVar5;
  }
  local_8 = 2;
  if ((*(uint *)(&DAT_0042cf54 + *(int *)(DAT_0042cf40 + 4)) & 0x1c0) != 0x40) {
    for (; (-1 < iStack_28 && ((0 < iStack_28 || (local_2c != 0)))); local_2c = local_2c + -1) {
      piVar5 = *(int **)(&DAT_0042cf78 + *(int *)(DAT_0042cf40 + 4));
      sVar4 = *(short *)(&DAT_0042cf80 + *(int *)(DAT_0042cf40 + 4));
      if ((*(int *)piVar5[8] == 0) || (*(int *)piVar5[0xc] < 1)) {
        sVar4 = (**(code **)(*piVar5 + 0xc))(sVar4);
      }
      else {
        *(int *)piVar5[0xc] = *(int *)piVar5[0xc] + -1;
        psVar2 = *(short **)piVar5[8];
        *(short **)piVar5[8] = psVar2 + 1;
        *psVar2 = sVar4;
      }
      if (sVar4 == -1) goto LAB_004037fc;
      iStack_28 = iStack_28 + -1 + (uint)(local_2c != 0);
    }
  }
  lVar8 = (**(code **)(**(int **)(&DAT_0042cf78 + *(int *)(DAT_0042cf40 + 4)) + 0x24))
                    (&DAT_00429550,2,0);
  if (lVar8 == 2) {
    while( true ) {
      if ((iStack_28 < 0) || ((iStack_28 < 1 && (local_2c == 0)))) goto LAB_00403801;
      piVar5 = *(int **)(&DAT_0042cf78 + *(int *)(DAT_0042cf40 + 4));
      sVar4 = *(short *)(&DAT_0042cf80 + *(int *)(DAT_0042cf40 + 4));
      if ((*(int *)piVar5[8] == 0) || (*(int *)piVar5[0xc] < 1)) {
        sVar4 = (**(code **)(*piVar5 + 0xc))(sVar4);
      }
      else {
        *(int *)piVar5[0xc] = *(int *)piVar5[0xc] + -1;
        psVar2 = *(short **)piVar5[8];
        *(short **)piVar5[8] = psVar2 + 1;
        *psVar2 = sVar4;
      }
      if (sVar4 == -1) break;
      bVar3 = local_2c != 0;
      local_2c = local_2c + -1;
      iStack_28 = iStack_28 + -1 + (uint)bVar3;
    }
    uVar7 = 4;
  }
  else {
LAB_004037fc:
    uVar7 = 4;
  }
LAB_00403801:
  iVar1 = *(int *)(DAT_0042cf40 + 4);
  local_8 = 1;
  *(undefined4 *)(&DAT_0042cf60 + iVar1) = 0;
  *(undefined4 *)(&DAT_0042cf64 + iVar1) = 0;
  iVar1 = *(int *)(DAT_0042cf40 + 4);
  if (uVar7 != 0) {
    uVar6 = *(uint *)(&DAT_0042cf4c + iVar1) | uVar7 | 4;
    if (*(int *)(&DAT_0042cf78 + iVar1) != 0) {
      uVar6 = *(uint *)(&DAT_0042cf4c + iVar1) | uVar7;
    }
    FUN_004020e0((void *)((int)&DAT_0042cf40 + iVar1),uVar6,'\0');
  }
  local_8 = 4;
  bVar3 = thunk_FUN_00408ff3();
  if (!bVar3) {
    FUN_00403e90(&DAT_0042cf40);
  }
  local_8 = CONCAT31(local_8._1_3_,5);
  if (*(int **)(&DAT_0042cf78 + *(int *)(DAT_0042cf40 + 4)) != (int *)0x0) {
    (**(code **)(**(int **)(&DAT_0042cf78 + *(int *)(DAT_0042cf40 + 4)) + 8))();
  }
  ExceptionList = local_10;
  return &DAT_0042cf40;
}



undefined * Catch_All_00403826(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x14);
  FUN_004020e0((void *)(*(int *)(*piVar1 + 4) + (int)piVar1),
               *(uint *)(*(int *)(*piVar1 + 4) + 0xc + (int)piVar1) | 4,'\x01');
  return &DAT_00403850;
}



int * FUN_0040385a(void)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  void *this;
  uint uVar5;
  uint unaff_EBX;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x14);
  this = (void *)(*(int *)(*piVar1 + 4) + (int)piVar1);
  if (unaff_EBX != 0) {
    uVar5 = *(uint *)((int)this + 0xc) | unaff_EBX;
    uVar4 = uVar5 | 4;
    if (*(int *)((int)this + 0x38) != 0) {
      uVar4 = uVar5;
    }
    FUN_004020e0(this,uVar4,'\0');
  }
  *(undefined4 *)(unaff_EBP + -4) = 4;
  bVar3 = thunk_FUN_00408ff3();
  piVar2 = *(int **)(unaff_EBP + -0x28);
  if (!bVar3) {
    FUN_00403e90(piVar2);
  }
  *(undefined1 *)(unaff_EBP + -4) = 5;
  piVar2 = *(int **)(*(int *)(*piVar2 + 4) + 0x38 + (int)piVar2);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return piVar1;
}



void __fastcall FUN_004038d0(undefined4 param_1,undefined4 *param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  _Facet_base *p_Var4;
  undefined4 *puVar5;
  undefined1 local_18 [4];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041d44e;
  local_10 = ExceptionList;
  uVar2 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar3 = FUN_004021c0((void *)((int)&DAT_0042d058 + *(int *)(DAT_0042d058 + 4)),(int)local_18);
  local_8 = 0;
  p_Var4 = FUN_00404100(iVar3);
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    puVar5 = (undefined4 *)(**(code **)(*local_14 + 8))(uVar2);
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(1);
    }
  }
  local_8 = 0xffffffff;
  sVar1 = (**(code **)(*(int *)p_Var4 + 0x30))(10);
  FUN_00403f20(&DAT_0042d058,param_2,sVar1);
  ExceptionList = local_10;
  return;
}



int * __cdecl FUN_00403980(int *param_1)

{
  uint uVar1;
  int iVar2;
  _Facet_base *p_Var3;
  undefined4 *puVar4;
  undefined1 local_18 [4];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041d44e;
  local_10 = ExceptionList;
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = FUN_004021c0((void *)(*(int *)(*param_1 + 4) + (int)param_1),(int)local_18);
  local_8 = 0;
  p_Var3 = FUN_00404100(iVar2);
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(*local_14 + 8))(uVar1);
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
  }
  local_8 = 0xffffffff;
  uVar1 = (**(code **)(*(int *)p_Var3 + 0x30))(10);
  FUN_00403c20(param_1,uVar1 & 0xffff);
  FUN_00403b60(param_1);
  ExceptionList = local_10;
  return param_1;
}



undefined4 * __thiscall FUN_00403a20(void *this,int param_1)

{
  *(undefined ***)this = std::exception::vftable;
  *(undefined8 *)((int)this + 4) = 0;
  ___std_exception_copy((undefined4 *)(param_1 + 4),(undefined4 *)((int)this + 4));
  *(undefined ***)this = std::bad_cast::vftable;
  return (undefined4 *)this;
}



void __fastcall FUN_00403a60(int *param_1)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041d476;
  local_10 = ExceptionList;
  uVar3 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  bVar2 = thunk_FUN_00408ff3();
  if (!bVar2) {
    FUN_00403e90((int *)*param_1);
  }
  local_8 = 0;
  piVar1 = *(int **)(*(int *)(*(int *)*param_1 + 4) + 0x38 + *param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(uVar3);
  }
  ExceptionList = local_10;
  return;
}



undefined4 * __thiscall FUN_00403ad0(void *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041d4a8;
  local_10 = ExceptionList;
  uVar2 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(int **)this = param_1;
  piVar1 = *(int **)(*(int *)(*param_1 + 4) + 0x38 + (int)param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(uVar2);
  }
  local_8 = 0;
  if (((*(int *)(*(int *)(*param_1 + 4) + 0xc + (int)param_1) == 0) &&
      (piVar1 = *(int **)(*(int *)(*param_1 + 4) + 0x3c + (int)param_1), piVar1 != (int *)0x0)) &&
     (piVar1 != param_1)) {
    FUN_00403b60(piVar1);
  }
  *(bool *)((int)this + 4) = *(int *)(*(int *)(*param_1 + 4) + 0xc + (int)param_1) == 0;
  ExceptionList = local_10;
  return (undefined4 *)this;
}



int * __fastcall FUN_00403b60(int *param_1)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  void *this;
  int *local_18;
  char local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041d4e4;
  local_10 = ExceptionList;
  uVar3 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(*(int *)(*param_1 + 4) + 0x38 + (int)param_1) != 0) {
    FUN_00403ad0(&local_18,param_1);
    local_8 = 0;
    if (local_14 != '\0') {
      iVar4 = (**(code **)(**(int **)(*(int *)(*param_1 + 4) + 0x38 + (int)param_1) + 0x34))(uVar3);
      if (iVar4 == -1) {
        this = (void *)(*(int *)(*param_1 + 4) + (int)param_1);
        uVar3 = *(uint *)((int)this + 0xc) | 4;
        if (*(int *)((int)this + 0x38) != 0) {
          uVar3 = *(uint *)((int)this + 0xc);
        }
        FUN_004020e0(this,uVar3 | 4,'\0');
      }
    }
    local_8 = 1;
    bVar2 = thunk_FUN_00408ff3();
    if (!bVar2) {
      FUN_00403e90(local_18);
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    piVar1 = *(int **)(*(int *)(*local_18 + 4) + 0x38 + (int)local_18);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  ExceptionList = local_10;
  return param_1;
}



int * __thiscall FUN_00403c20(void *this,undefined4 param_1)

{
  int iVar1;
  short *psVar2;
  bool bVar3;
  short sVar4;
  int *piVar5;
  uint uVar6;
  void *this_00;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041d51c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
                    // WARNING: Load size is inaccurate
  piVar5 = *(int **)(*(int *)(*this + 4) + 0x38 + (int)this);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  local_8 = 0;
                    // WARNING: Load size is inaccurate
  if (((*(int *)(*(int *)(*this + 4) + 0xc + (int)this) == 0) &&
      (piVar5 = *(int **)(*(int *)(*this + 4) + 0x3c + (int)this), piVar5 != (int *)0x0)) &&
     (piVar5 != (int *)this)) {
    FUN_00403b60(piVar5);
  }
                    // WARNING: Load size is inaccurate
  local_8 = 1;
  if (*(int *)(*(int *)(*this + 4) + 0xc + (int)this) != 0) {
                    // WARNING: Load size is inaccurate
    this_00 = (void *)(*(int *)(*this + 4) + (int)this);
    FUN_004020e0(this_00,*(uint *)((int)this_00 + 0xc) | 4,'\0');
    local_8 = 4;
    bVar3 = thunk_FUN_00408ff3();
    if (!bVar3) {
      FUN_00403e90((int *)this);
    }
    local_8 = CONCAT31(local_8._1_3_,5);
                    // WARNING: Load size is inaccurate
    piVar5 = *(int **)(*(int *)(*this + 4) + 0x38 + (int)this);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))();
    }
    ExceptionList = local_10;
    return (int *)this;
  }
  local_8 = 2;
  piVar5 = *(int **)(*(int *)(*this + 4) + 0x38 + (int)this);
  if (*(int *)piVar5[8] != 0) {
    iVar1 = *(int *)piVar5[0xc];
    if (0 < iVar1) {
      *(int *)piVar5[0xc] = iVar1 + -1;
      psVar2 = *(short **)piVar5[8];
      *(short **)piVar5[8] = psVar2 + 1;
      sVar4 = (short)param_1;
      *psVar2 = sVar4;
      goto LAB_00403ceb;
    }
  }
  sVar4 = (**(code **)(*piVar5 + 0xc))(param_1);
LAB_00403ceb:
  uVar6 = 4;
  if (sVar4 != -1) {
    uVar6 = 0;
  }
  piVar5 = (int *)FUN_00403d32(uVar6);
  return piVar5;
}



undefined * Catch_All_00403d02(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x14);
  FUN_004020e0((void *)(*(int *)(*piVar1 + 4) + (int)piVar1),
               *(uint *)(*(int *)(*piVar1 + 4) + 0xc + (int)piVar1) | 4,'\x01');
  return &DAT_00403d2c;
}



void __fastcall FUN_00403d32(uint param_1)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EBP;
  int *unaff_ESI;
  void *this;
  
  *(undefined4 *)(unaff_EBP + -4) = 1;
  this = (void *)(*(int *)(*unaff_ESI + 4) + (int)unaff_ESI);
  if (param_1 != 0) {
    uVar4 = *(uint *)((int)this + 0xc) | param_1;
    uVar3 = uVar4 | 4;
    if (*(int *)((int)this + 0x38) != 0) {
      uVar3 = uVar4;
    }
    FUN_004020e0(this,uVar3,'\0');
  }
  *(undefined4 *)(unaff_EBP + -4) = 4;
  bVar2 = thunk_FUN_00408ff3();
  if (!bVar2) {
    FUN_00403e90(unaff_ESI);
  }
  *(undefined1 *)(unaff_EBP + -4) = 5;
  piVar1 = *(int **)(*(int *)(*unaff_ESI + 4) + 0x38 + (int)unaff_ESI);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



void __thiscall FUN_00403db0(void *this,undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  _Facet_base *p_Var3;
  undefined4 *puVar4;
  undefined1 local_1c [4];
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041d54e;
  local_10 = ExceptionList;
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = FUN_004021c0(this,(int)local_1c);
  local_8 = 0;
  p_Var3 = FUN_00404100(iVar2);
  local_8 = 1;
  if (local_18 != (int *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(*local_18 + 8))(uVar1);
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)p_Var3 + 0x30))(param_1);
  ExceptionList = local_10;
  return;
}



void __fastcall FUN_00403e40(int *param_1)

{
  int *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041d260;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = *(int **)(*(int *)(*(int *)*param_1 + 4) + 0x38 + *param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(DAT_0042c070 ^ (uint)&stack0xfffffffc);
  }
  ExceptionList = local_10;
  return;
}



void __fastcall FUN_00403e90(int *param_1)

{
  int iVar1;
  void *this;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0041d570;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar1 = *(int *)(*param_1 + 4);
  if ((*(int *)(iVar1 + 0xc + (int)param_1) == 0) &&
     ((*(byte *)(iVar1 + 0x14 + (int)param_1) & 2) != 0)) {
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x38 + (int)param_1) + 0x34))();
    if (iVar1 == -1) {
      this = (void *)(*(int *)(*param_1 + 4) + (int)param_1);
      uVar2 = *(uint *)((int)this + 0xc) | 4;
      if (*(int *)((int)this + 0x38) != 0) {
        uVar2 = *(uint *)((int)this + 0xc);
      }
      FUN_004020e0(this,uVar2 | 4,'\0');
    }
  }
  ExceptionList = local_10;
  return;
}



undefined4 Catch_All_00403f15(void)

{
  return 0x403f03;
}



int * __fastcall FUN_00403f20(int *param_1,undefined4 *param_2,short param_3)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *this;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041d5a6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar5 = *(int **)(*(int *)(*param_1 + 4) + 0x38 + (int)param_1);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  local_8 = 0;
  uVar3 = FUN_004043e0(param_1);
  local_8 = 1;
  if ((char)uVar3 != '\0') {
    local_8 = 2;
    param_2[4] = 0;
    puVar4 = param_2;
    if (7 < (uint)param_2[5]) {
      puVar4 = (undefined4 *)*param_2;
    }
    *(undefined2 *)puVar4 = 0;
    piVar5 = *(int **)(*(int *)(*param_1 + 4) + 0x38 + (int)param_1);
    if ((*(short **)piVar5[7] == (short *)0x0) || (*(int *)piVar5[0xb] < 1)) {
      sVar2 = (**(code **)(*piVar5 + 0x18))();
    }
    else {
      sVar2 = **(short **)piVar5[7];
    }
    while( true ) {
      if (sVar2 == -1) {
        piVar5 = (int *)FUN_00404093();
        return piVar5;
      }
      if (sVar2 == param_3) break;
      if (0x7ffffffd < (uint)param_2[4]) {
        piVar5 = (int *)FUN_00404093();
        return piVar5;
      }
      FUN_00404280(param_2,sVar2);
      sVar2 = FUN_00404340(*(int **)(*(int *)(*param_1 + 4) + 0x38 + (int)param_1));
    }
    piVar5 = *(int **)(*(int *)(*param_1 + 4) + 0x38 + (int)param_1);
    if (*(int *)piVar5[7] != 0) {
      iVar1 = *(int *)piVar5[0xb];
      if (0 < iVar1) {
        *(int *)piVar5[0xb] = iVar1 + -1;
        *(int *)piVar5[7] = *(int *)piVar5[7] + 2;
        piVar5 = (int *)FUN_00404093();
        return piVar5;
      }
    }
    (**(code **)(*piVar5 + 0x1c))();
    piVar5 = (int *)FUN_00404093();
    return piVar5;
  }
  this = (void *)(*(int *)(*param_1 + 4) + (int)param_1);
  uVar3 = *(uint *)((int)this + 0xc) | 6;
  if (*(int *)((int)this + 0x38) != 0) {
    uVar3 = *(uint *)((int)this + 0xc) | 2;
  }
  FUN_004020e0(this,uVar3,'\0');
  local_8 = 4;
  piVar5 = *(int **)(*(int *)(*param_1 + 4) + 0x38 + (int)param_1);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))();
  }
  ExceptionList = local_10;
  return param_1;
}



undefined * Catch_All_00404060(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x1c);
  FUN_004020e0((void *)(*(int *)(*piVar1 + 4) + (int)piVar1),
               *(uint *)(*(int *)(*piVar1 + 4) + 0xc + (int)piVar1) | 4,'\x01');
  return &DAT_0040408a;
}



void FUN_00404093(void)

{
  int *piVar1;
  uint uVar2;
  void *this;
  uint uVar3;
  char unaff_BL;
  int unaff_EBP;
  int *unaff_ESI;
  uint unaff_EDI;
  
  *(undefined4 *)(unaff_EBP + -4) = 1;
  if (unaff_BL == '\0') {
    unaff_EDI = unaff_EDI | 2;
  }
  this = (void *)(*(int *)(*unaff_ESI + 4) + (int)unaff_ESI);
  if (unaff_EDI != 0) {
    uVar3 = *(uint *)((int)this + 0xc) | unaff_EDI;
    uVar2 = uVar3 | 4;
    if (*(int *)((int)this + 0x38) != 0) {
      uVar2 = uVar3;
    }
    FUN_004020e0(this,uVar2,'\0');
  }
  *(undefined4 *)(unaff_EBP + -4) = 4;
  piVar1 = *(int **)(*(int *)(**(int **)(unaff_EBP + -0x2c) + 4) + 0x38 +
                    (int)*(int **)(unaff_EBP + -0x2c));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



_Facet_base * __cdecl FUN_00404100(int param_1)

{
  uint uVar1;
  _Facet_base *p_Var2;
  int iVar3;
  _Facet_base *p_Var4;
  undefined **local_2c;
  undefined8 local_28;
  _Lockit local_20 [4];
  _Lockit local_1c [4];
  _Facet_base *local_18 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041d5d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  std::_Lockit::_Lockit(local_20,0);
  p_Var2 = DAT_0042de6c;
  local_8 = 0;
  local_18[0] = DAT_0042de6c;
  if (DAT_0042cf24 == 0) {
    std::_Lockit::_Lockit(local_1c,0);
    if (DAT_0042cf24 == 0) {
      DAT_0042cf08 = DAT_0042cf08 + 1;
      DAT_0042cf24 = DAT_0042cf08;
    }
    FUN_00404647((int *)local_1c);
  }
  uVar1 = DAT_0042cf24;
  iVar3 = *(int *)(param_1 + 4);
  if (DAT_0042cf24 < *(uint *)(iVar3 + 0xc)) {
    p_Var4 = *(_Facet_base **)(*(int *)(iVar3 + 8) + DAT_0042cf24 * 4);
    if (p_Var4 != (_Facet_base *)0x0) goto LAB_00404207;
  }
  else {
    p_Var4 = (_Facet_base *)0x0;
  }
  if (*(char *)(iVar3 + 0x14) == '\0') {
LAB_004041aa:
    if (p_Var4 != (_Facet_base *)0x0) goto LAB_00404207;
  }
  else {
    iVar3 = FUN_0040482e();
    if (uVar1 < *(uint *)(iVar3 + 0xc)) {
      p_Var4 = *(_Facet_base **)(*(int *)(iVar3 + 8) + uVar1 * 4);
      goto LAB_004041aa;
    }
  }
  p_Var4 = p_Var2;
  if (p_Var2 == (_Facet_base *)0x0) {
    iVar3 = FUN_004016b0((int *)local_18,param_1);
    if (iVar3 == -1) {
      local_2c = std::bad_cast::vftable;
      local_28 = 0x4294b4;
      __CxxThrowException_8((int *)&local_2c,&DAT_0042b520);
    }
    p_Var4 = local_18[0];
    DAT_0042de6c = local_18[0];
    (**(code **)(*(int *)local_18[0] + 4))();
    std::_Facet_Register(p_Var4);
  }
LAB_00404207:
  FUN_00404647((int *)local_20);
  ExceptionList = local_10;
  return p_Var4;
}



void __fastcall FUN_00404230(int *param_1)

{
  int *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0041d606;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar1 = *(int **)(*(int *)(*(int *)*param_1 + 4) + 0x38 + *param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(DAT_0042c070 ^ (uint)&stack0xfffffffc);
  }
  ExceptionList = local_10;
  return;
}



int * __thiscall FUN_00404280(void *this,undefined2 param_1)

{
  uint uVar1;
  code *pcVar2;
  int *piVar3;
  void *pvVar4;
  
  if (~*(uint *)((int)this + 0x10) < 2) {
    FUN_00404b4e("string too long");
  }
  else {
    uVar1 = *(uint *)((int)this + 0x10) + 1;
    if (uVar1 < 0x7fffffff) {
      if (*(uint *)((int)this + 0x14) < uVar1) {
        FUN_00403200(this,uVar1);
        if (uVar1 == 0) {
          return (int *)this;
        }
      }
      else if (uVar1 == 0) {
        *(undefined4 *)((int)this + 0x10) = 0;
        if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
          **this = 0;
          return (int *)this;
        }
        *(undefined2 *)this = 0;
        return (int *)this;
      }
      pvVar4 = this;
      if (7 < *(uint *)((int)this + 0x14)) {
                    // WARNING: Load size is inaccurate
        pvVar4 = *this;
      }
      *(undefined2 *)((int)pvVar4 + *(int *)((int)this + 0x10) * 2) = param_1;
      *(uint *)((int)this + 0x10) = uVar1;
      if (*(uint *)((int)this + 0x14) < 8) {
        *(undefined2 *)((int)this + uVar1 * 2) = 0;
        return (int *)this;
      }
                    // WARNING: Load size is inaccurate
      *(undefined2 *)(*this + uVar1 * 2) = 0;
      return (int *)this;
    }
  }
  FUN_00404b4e("string too long");
  pcVar2 = (code *)swi(3);
  piVar3 = (int *)(*pcVar2)();
  return piVar3;
}



undefined2 __fastcall FUN_00404340(int *param_1)

{
  int iVar1;
  short *psVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  
  if (*(int *)param_1[7] != 0) {
    iVar1 = *(int *)param_1[0xb];
    if (1 < iVar1) {
      *(int *)param_1[0xb] = iVar1 + -1;
      puVar5 = (undefined2 *)(*(int *)param_1[7] + 2);
      *(int *)param_1[7] = (int)puVar5;
      return *puVar5;
    }
    if (*(int *)param_1[7] != 0) {
      iVar1 = *(int *)param_1[0xb];
      if (0 < iVar1) {
        *(int *)param_1[0xb] = iVar1 + -1;
        psVar2 = *(short **)param_1[7];
        *(short **)param_1[7] = psVar2 + 1;
        sVar3 = *psVar2;
        goto LAB_00404393;
      }
    }
  }
  sVar3 = (**(code **)(*param_1 + 0x1c))();
LAB_00404393:
  if (sVar3 == -1) {
    return 0xffff;
  }
  if ((*(undefined2 **)param_1[7] != (undefined2 *)0x0) && (0 < *(int *)param_1[0xb])) {
    return **(undefined2 **)param_1[7];
  }
  uVar4 = (**(code **)(*param_1 + 0x18))();
  return uVar4;
}



uint __fastcall FUN_004043e0(int *param_1)

{
  uint uVar1;
  void *this;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041d630;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this = (void *)(*(int *)(*param_1 + 4) + (int)param_1);
  if (*(int *)((int)this + 0xc) == 0) {
    if (*(int **)((int)this + 0x3c) != (int *)0x0) {
      FUN_00403b60(*(int **)((int)this + 0x3c));
    }
    this = (void *)(*(int *)(*param_1 + 4) + (int)param_1);
    if (*(int *)((int)this + 0xc) == 0) {
      ExceptionList = local_10;
      return CONCAT31((int3)((uint)*param_1 >> 8),1);
    }
  }
  uVar1 = *(uint *)((int)this + 0xc) | 6;
  if (*(int *)((int)this + 0x38) != 0) {
    uVar1 = *(uint *)((int)this + 0xc) | 2;
  }
  uVar1 = FUN_004020e0(this,uVar1,'\0');
  ExceptionList = local_10;
  return uVar1 & 0xffffff00;
}



// Library Function - Single Match
//  __Mbrtowc
// 
// Library: Visual Studio 2015 Release

int __cdecl
__Mbrtowc(wchar_t *param_1,char *param_2,size_t param_3,mbstate_t *param_4,_Cvtvec *param_5)

{
  byte *pbVar1;
  int iVar2;
  _Cvtvec *p_Var3;
  int *piVar4;
  _Cvtvec *p_Var5;
  _Cvtvec local_6c;
  byte *local_40;
  byte *local_3c;
  _Cvtvec local_34;
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  local_40 = (byte *)param_2;
  local_3c = (byte *)param_4;
  if ((param_2 != (char *)0x0) && (param_3 != 0)) {
    if (*param_2 == '\0') {
      if (param_1 != (wchar_t *)0x0) {
        *param_1 = L'\0';
      }
    }
    else {
      if (param_5 == (_Cvtvec *)0x0) {
        p_Var3 = __Getcvt(&local_6c);
        p_Var5 = &local_34;
        for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
          p_Var5->_Page = p_Var3->_Page;
          p_Var3 = (_Cvtvec *)&p_Var3->_Mbcurmax;
          p_Var5 = (_Cvtvec *)&p_Var5->_Mbcurmax;
        }
        param_5 = &local_34;
      }
      pbVar1 = local_40;
      if (param_5->_Isclocale == 0) {
        if (*(int *)local_3c == 0) {
          if ((param_5->_Isleadbyte[*local_40 >> 3] & (byte)(1 << (*local_40 & 7))) == 0) {
            iVar2 = MultiByteToWideChar(param_5->_Page,9,(LPCSTR)local_40,1,param_1,
                                        (uint)(param_1 != (wchar_t *)0x0));
            if (iVar2 != 0) goto LAB_004044ae;
          }
          else {
            if (param_3 < param_5->_Mbcurmax) {
              *local_3c = *local_40;
              goto LAB_004044ae;
            }
            if (((1 < param_5->_Mbcurmax) &&
                (iVar2 = MultiByteToWideChar(param_5->_Page,9,(LPCSTR)local_40,param_5->_Mbcurmax,
                                             param_1,(uint)(param_1 != (wchar_t *)0x0)), iVar2 != 0)
                ) || (pbVar1[1] != 0)) goto LAB_004044ae;
            local_3c[0] = 0;
            local_3c[1] = 0;
            local_3c[2] = 0;
            local_3c[3] = 0;
          }
        }
        else {
          local_3c[1] = *local_40;
          if ((1 < param_5->_Mbcurmax) &&
             (iVar2 = MultiByteToWideChar(param_5->_Page,9,(LPCSTR)local_3c,2,param_1,
                                          (uint)(param_1 != (wchar_t *)0x0)), iVar2 != 0)) {
            local_3c[0] = 0;
            local_3c[1] = 0;
            local_3c[2] = 0;
            local_3c[3] = 0;
            goto LAB_004044ae;
          }
          local_3c[0] = 0;
          local_3c[1] = 0;
          local_3c[2] = 0;
          local_3c[3] = 0;
        }
        piVar4 = __errno();
        *piVar4 = 0x2a;
      }
      else if (param_1 != (wchar_t *)0x0) {
        *param_1 = (ushort)*local_40;
      }
    }
  }
LAB_004044ae:
  iVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar2;
}



// Library Function - Single Match
//  public: __thiscall std::_Init_locks::_Init_locks(void)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

_Init_locks * __thiscall std::_Init_locks::_Init_locks(_Init_locks *this)

{
  _Rmtx *p_Var1;
  
  LOCK();
  DAT_0042c000 = DAT_0042c000 + 1;
  UNLOCK();
  if (DAT_0042c000 == 0) {
    p_Var1 = (_Rmtx *)&DAT_0042ce48;
    do {
      __Mtxinit(p_Var1);
      p_Var1 = p_Var1 + 1;
    } while ((int)p_Var1 < 0x42cf08);
  }
  return this;
}



// Library Function - Single Match
//  public: __thiscall std::_Lockit::_Lockit(int)
// 
// Library: Visual Studio 2015 Release

_Lockit * __thiscall std::_Lockit::_Lockit(_Lockit *this,int param_1)

{
  *(int *)this = param_1;
  if (param_1 == 0) {
    __lock_locales();
  }
  else if (param_1 < 8) {
    __Mtxlock((_Rmtx *)(&DAT_0042ce48 + param_1 * 0x18));
  }
  return this;
}



int FUN_00404620(void)

{
  int iVar1;
  int iVar2;
  LPCRITICAL_SECTION p_Var3;
  
  LOCK();
  iVar1 = DAT_0042c000 + -1;
  UNLOCK();
  iVar2 = DAT_0042c000;
  DAT_0042c000 = iVar1;
  if (iVar1 < 0) {
    p_Var3 = (LPCRITICAL_SECTION)&DAT_0042ce48;
    do {
      iVar2 = FUN_004064a6(p_Var3);
      p_Var3 = p_Var3 + 1;
    } while ((int)p_Var3 < 0x42cf08);
  }
  return iVar2;
}



void __fastcall FUN_00404647(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (iVar1 < 8) {
      FUN_004064d9((LPCRITICAL_SECTION)(&DAT_0042ce48 + iVar1 * 0x18));
    }
    return;
  }
  ___acrt_unlock(4);
  return;
}



// Library Function - Single Match
//  private: __thiscall std::locale::_Locimp::_Locimp(bool)
// 
// Library: Visual Studio 2015 Release

_Locimp * __thiscall std::locale::_Locimp::_Locimp(_Locimp *this,bool param_1)

{
  *(undefined4 *)(this + 4) = 1;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (_Locimp)param_1;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (_Locimp)0x0;
  _Yarn<char>::operator=((_Yarn<char> *)(this + 0x18),"*");
  return this;
}



// Library Function - Single Match
//  public: __thiscall std::_Fac_node::~_Fac_node(void)
// 
// Library: Visual Studio 2015 Release

void __thiscall std::_Fac_node::~_Fac_node(_Fac_node *this)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041d64b;
  local_10 = ExceptionList;
  uVar2 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pcVar1 = *(code **)(**(int **)(this + 4) + 8);
  guard_check_icall();
  puVar3 = (undefined4 *)(*pcVar1)(uVar2);
  if (puVar3 != (undefined4 *)0x0) {
    uVar4 = 1;
    pcVar1 = *(code **)*puVar3;
    guard_check_icall();
    (*pcVar1)(uVar4);
  }
  ExceptionList = local_10;
  return;
}



void FUN_00404708(void)

{
  _Fac_node *this;
  
  while (this = DAT_0042cf14, DAT_0042cf14 != (_Fac_node *)0x0) {
    DAT_0042cf14 = *(_Fac_node **)DAT_0042cf14;
    std::_Fac_node::~_Fac_node(this);
    FUN_004070d5(this);
  }
  return;
}



// Library Function - Single Match
//  protected: virtual __thiscall std::locale::_Locimp::~_Locimp(void)
// 
// Library: Visual Studio 2015 Release

void __thiscall std::locale::_Locimp::~_Locimp(_Locimp *this)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041d240;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  _Locimp_dtor(this);
  if (*(int *)(this + 0x18) != 0) {
    FID_conflict__free(*(void **)(this + 0x18));
  }
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = _Facet_base::vftable;
  ExceptionList = local_10;
  return;
}



// Library Function - Single Match
//  public: class std::_Yarn<char> & __thiscall std::_Yarn<char>::operator=(char const *)
// 
// Library: Visual Studio 2015 Release

_Yarn<char> * __thiscall std::_Yarn<char>::operator=(_Yarn<char> *this,char *param_1)

{
  char cVar1;
  uint *puVar2;
  char *pcVar3;
  
  if (*(char **)this != param_1) {
    if (*(int *)this != 0) {
      FID_conflict__free(*(void **)this);
    }
    *(undefined4 *)this = 0;
    if (param_1 != (char *)0x0) {
      cVar1 = *param_1;
      pcVar3 = param_1;
      while (cVar1 != '\0') {
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
      }
      puVar2 = (uint *)FUN_0040c26e((size_t)(pcVar3 + (1 - (int)param_1)));
      *(uint **)this = puVar2;
      if (puVar2 != (uint *)0x0) {
        FUN_004093e0(puVar2,(uint *)param_1,(uint)(pcVar3 + (1 - (int)param_1)));
      }
    }
  }
  return this;
}



// Library Function - Single Match
//  protected: virtual void * __thiscall std::locale::_Locimp::`scalar deleting destructor'(unsigned
// int)
// 
// Library: Visual Studio 2015 Release

void * __thiscall std::locale::_Locimp::_scalar_deleting_destructor_(_Locimp *this,uint param_1)

{
  ~_Locimp(this);
  if ((param_1 & 1) != 0) {
    FUN_004070d5(this);
  }
  return this;
}



// Library Function - Single Match
//  void __cdecl std::_Facet_Register(class std::_Facet_base *)
// 
// Library: Visual Studio 2015 Release

void __cdecl std::_Facet_Register(_Facet_base *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)operator_new(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = DAT_0042cf14;
    puVar1[1] = param_1;
  }
  DAT_0042cf14 = puVar1;
  return;
}



undefined4 FUN_0040482e(void)

{
  return DAT_0042cf10;
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  private: static class std::locale::_Locimp * __cdecl std::locale::_Init(bool)
// 
// Library: Visual Studio 2015 Release

_Locimp * __cdecl std::locale::_Init(bool param_1)

{
  code *pcVar1;
  _Locimp *p_Var2;
  _Lockit local_14 [12];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x404840;
  _Lockit::_Lockit(local_14,0);
  local_8 = 0;
  p_Var2 = DAT_0042cf10;
  if (DAT_0042cf10 == (_Locimp *)0x0) {
    p_Var2 = _Locimp::_New_Locimp(false);
    _Setgloballocale(p_Var2);
    *(undefined4 *)(p_Var2 + 0x10) = 0x3f;
    _Yarn<char>::operator=((_Yarn<char> *)(p_Var2 + 0x18),"C");
    pcVar1 = *(code **)(*(int *)p_Var2 + 4);
    DAT_0042cf0c = p_Var2;
    guard_check_icall();
    (*pcVar1)();
    _DAT_0042cf30 = DAT_0042cf0c;
  }
  if (param_1) {
    pcVar1 = *(code **)(*(int *)p_Var2 + 4);
    guard_check_icall();
    (*pcVar1)();
  }
  FUN_00404647((int *)local_14);
  return p_Var2;
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3
// Library Function - Single Match
//  private: static void __cdecl std::locale::_Locimp::_Locimp_dtor(class std::locale::_Locimp *)
// 
// Library: Visual Studio 2015 Release

void __cdecl std::locale::_Locimp::_Locimp_dtor(_Locimp *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  _Lockit local_18 [4];
  int *local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x4048ce;
  _Lockit::_Lockit(local_18,0);
  local_8 = 0;
  iVar2 = *(int *)(param_1 + 0xc);
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    local_14 = *(int **)(*(int *)(param_1 + 8) + iVar2 * 4);
    if (local_14 != (int *)0x0) {
      pcVar1 = *(code **)(*local_14 + 8);
      guard_check_icall();
      local_14 = (int *)(*pcVar1)();
      if (local_14 != (int *)0x0) {
        uVar3 = 1;
        pcVar1 = *(code **)*local_14;
        guard_check_icall();
        (*pcVar1)(uVar3);
      }
    }
  }
  FID_conflict__free(*(void **)(param_1 + 8));
  FUN_00404647((int *)local_18);
  return;
}



// Library Function - Single Match
//  public: static void __cdecl std::_Locinfo::_Locinfo_ctor(class std::_Locinfo *,char const *)
// 
// Library: Visual Studio 2015 Release

void __cdecl std::_Locinfo::_Locinfo_ctor(_Locinfo *param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = _setlocale(0,(char *)0x0);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  _Yarn<char>::operator=((_Yarn<char> *)(param_1 + 0x24),pcVar1);
  if (param_2 != (char *)0x0) {
    pcVar1 = _setlocale(0,param_2);
    if (pcVar1 != (char *)0x0) goto LAB_00404976;
  }
  pcVar1 = "*";
LAB_00404976:
  _Yarn<char>::operator=((_Yarn<char> *)(param_1 + 0x2c),pcVar1);
  return;
}



// Library Function - Single Match
//  public: static void __cdecl std::_Locinfo::_Locinfo_dtor(class std::_Locinfo *)
// 
// Library: Visual Studio 2015 Release

void __cdecl std::_Locinfo::_Locinfo_dtor(_Locinfo *param_1)

{
  _Locinfo *_Locale;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    _Locale = *(_Locinfo **)(param_1 + 0x24);
    if (_Locale == (_Locinfo *)0x0) {
      _Locale = param_1 + 0x28;
    }
    _setlocale(0,(char *)_Locale);
  }
  return;
}



// Library Function - Single Match
//  private: static class std::locale::_Locimp * __cdecl std::locale::_Locimp::_New_Locimp(bool)
// 
// Library: Visual Studio 2015 Release

_Locimp * __cdecl std::locale::_Locimp::_New_Locimp(bool param_1)

{
  _Locimp *p_Var1;
  
  p_Var1 = (_Locimp *)operator_new(0x20);
  if (p_Var1 == (_Locimp *)0x0) {
    p_Var1 = (_Locimp *)0x0;
  }
  else {
    p_Var1 = (_Locimp *)_Locimp(p_Var1,param_1);
  }
  return p_Var1;
}



// Library Function - Single Match
//  private: static void __cdecl std::locale::_Setgloballocale(void *)
// 
// Library: Visual Studio 2015 Release

void __cdecl std::locale::_Setgloballocale(void *param_1)

{
  if (DAT_0042cf35 == '\0') {
    DAT_0042cf35 = '\x01';
    _Atexit(tidy_global);
  }
  DAT_0042cf10 = param_1;
  return;
}



// Library Function - Single Match
//  __Deletegloballocale
// 
// Library: Visual Studio 2015 Release

void __cdecl __Deletegloballocale(int *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((int *)*param_1 != (int *)0x0) {
    pcVar1 = *(code **)(*(int *)*param_1 + 8);
    guard_check_icall();
    puVar2 = (undefined4 *)(*pcVar1)();
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)*puVar2;
      guard_check_icall();
      (*pcVar1)(uVar3);
    }
  }
  return;
}



// Library Function - Single Match
//  _tidy_global
// 
// Library: Visual Studio 2015 Release

void __cdecl tidy_global(void)

{
  _Lockit local_8 [4];
  
  std::_Lockit::_Lockit(local_8,0);
  __Deletegloballocale(&DAT_0042cf10);
  DAT_0042cf10 = 0;
  FUN_00404647((int *)local_8);
  return;
}



bool thunk_FUN_00408ff3(void)

{
  int iVar1;
  
  iVar1 = ___vcrt_getptd();
  return *(int *)(iVar1 + 0x18) != 0;
}



undefined4 * __thiscall FUN_00404a5b(void *this,int param_1)

{
  FUN_004012a0(this,param_1);
  *(undefined ***)this = std::bad_alloc::vftable;
  return (undefined4 *)this;
}



undefined4 * __fastcall FUN_00404a76(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[1] = "bad allocation";
  *param_1 = std::bad_alloc::vftable;
  return param_1;
}



undefined4 * __thiscall FUN_00404a8e(void *this,int param_1)

{
  FUN_004012a0(this,param_1);
  *(undefined ***)this = std::length_error::vftable;
  return (undefined4 *)this;
}



undefined4 * __thiscall FUN_00404aa9(void *this,undefined4 param_1)

{
  FUN_00401260(this,param_1);
  *(undefined ***)this = std::length_error::vftable;
  return (undefined4 *)this;
}



undefined4 * __thiscall FUN_00404aca(void *this,int param_1)

{
  FUN_004012a0(this,param_1);
  *(undefined ***)this = std::logic_error::vftable;
  return (undefined4 *)this;
}



undefined4 * __thiscall FUN_00404ae5(void *this,int param_1)

{
  FUN_004012a0(this,param_1);
  *(undefined ***)this = std::out_of_range::vftable;
  return (undefined4 *)this;
}



undefined4 * __thiscall FUN_00404b00(void *this,undefined4 param_1)

{
  FUN_00401260(this,param_1);
  *(undefined ***)this = std::out_of_range::vftable;
  return (undefined4 *)this;
}



undefined4 * __thiscall FUN_00404b21(void *this,byte param_1)

{
  *(undefined ***)this = std::exception::vftable;
  ___std_exception_destroy((undefined4 *)((int)this + 4));
  if ((param_1 & 1) != 0) {
    FUN_004070d5(this);
  }
  return (undefined4 *)this;
}



void FUN_00404b4e(undefined4 param_1)

{
  code *pcVar1;
  int local_10 [3];
  
  FUN_00404aa9(local_10,param_1);
  __CxxThrowException_8(local_10,&DAT_0042ab9c);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



void FUN_00404b6e(undefined4 param_1)

{
  code *pcVar1;
  int local_10 [3];
  
  FUN_00404b00(local_10,param_1);
  __CxxThrowException_8(local_10,&DAT_0042abd8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  bool __cdecl std::_Fgetc<unsigned short>(unsigned short &,struct _iobuf *)
//  bool __cdecl std::_Fgetc<wchar_t>(wchar_t &,struct _iobuf *)
// 
// Library: Visual Studio 2015 Release

undefined4 _Fgetc<>(wint_t *param_1,FILE *param_2)

{
  wint_t wVar1;
  
  wVar1 = _fgetwc(param_2);
  if (wVar1 == 0xffff) {
    return 0;
  }
  *param_1 = wVar1;
  return 1;
}



// Library Function - Multiple Matches With Same Base Name
//  bool __cdecl std::_Fputc<unsigned short>(unsigned short,struct _iobuf *)
//  bool __cdecl std::_Fputc<wchar_t>(wchar_t,struct _iobuf *)
// 
// Library: Visual Studio 2015 Release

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
// Library: Visual Studio 2015 Release

undefined4 __cdecl _Ungetc<>(wint_t *param_1,FILE *param_2)

{
  wint_t wVar1;
  undefined2 extraout_var;
  
  wVar1 = _ungetwc(*param_1,param_2);
  return CONCAT31((int3)(CONCAT22(extraout_var,wVar1) >> 8),wVar1 != 0xffff);
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3
// Library Function - Multiple Matches With Same Base Name
//  class std::codecvt<unsigned short,char,struct _Mbstatet> const & __cdecl std::use_facet<class
// std::codecvt<unsigned short,char,struct _Mbstatet> >(class std::locale const &)
//  class std::codecvt<wchar_t,char,struct _Mbstatet> const & __cdecl std::use_facet<class
// std::codecvt<wchar_t,char,struct _Mbstatet> >(class std::locale const &)
// 
// Library: Visual Studio 2015 Release

_Facet_base * __cdecl use_facet<>(void *param_1)

{
  code *pcVar1;
  _Facet_base *p_Var2;
  uint uVar3;
  _Facet_base *p_Var4;
  int iVar5;
  int local_24 [3];
  _Lockit local_18 [4];
  _Facet_base *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x404c03;
  std::_Lockit::_Lockit(local_18,0);
  p_Var2 = DAT_0042cff0;
  local_8 = 0;
  local_14[0] = DAT_0042cff0;
  uVar3 = std::locale::id::operator_unsigned_int((id *)&DAT_0042cf1c);
  p_Var4 = (_Facet_base *)FUN_00401670(param_1,uVar3);
  if ((p_Var4 == (_Facet_base *)0x0) && (p_Var4 = p_Var2, p_Var2 == (_Facet_base *)0x0)) {
    iVar5 = Getcat((int *)local_14,(int)param_1);
    if (iVar5 == -1) {
      FUN_00401350(local_24);
      __CxxThrowException_8(local_24,&DAT_0042b520);
    }
    p_Var4 = local_14[0];
    DAT_0042cff0 = local_14[0];
    pcVar1 = *(code **)(*(int *)local_14[0] + 4);
    guard_check_icall();
    (*pcVar1)();
    std::_Facet_Register(p_Var4);
  }
  FUN_00404647((int *)local_18);
  return p_Var4;
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3

int * __thiscall FUN_00404c94(void *this,undefined4 param_1,char param_2,int param_3)

{
  if (param_3 != 0) {
    *(undefined ***)this = &PTR_0041e3bc;
    *(undefined ***)((int)this + 8) = std::basic_ios<>::vftable;
  }
                    // WARNING: Load size is inaccurate
  *(undefined ***)((int)this + *(int *)(*this + 4)) = std::basic_ostream<>::vftable;
                    // WARNING: Load size is inaccurate
  *(int *)(*(int *)(*this + 4) + -4 + (int)this) = *(int *)(*this + 4) + -8;
                    // WARNING: Load size is inaccurate
  init((void *)(*(int *)(*this + 4) + (int)this),param_1,param_2);
  return (int *)this;
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3

undefined4 * __fastcall FUN_00404cfb(undefined4 *param_1)

{
  void *pvVar1;
  _Locimp *p_Var2;
  
  *param_1 = std::basic_streambuf<>::vftable;
  pvVar1 = operator_new(8);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    p_Var2 = std::locale::_Init(true);
    *(_Locimp **)((int)pvVar1 + 4) = p_Var2;
  }
  param_1[0xd] = pvVar1;
  Init((int)param_1);
  return param_1;
}



// Library Function - Multiple Matches With Same Base Name
//  public: __thiscall std::codecvt<unsigned short,char,struct _Mbstatet>::codecvt<unsigned
// short,char,struct _Mbstatet>(class std::_Locinfo const &,unsigned int)
//  public: __thiscall std::codecvt<wchar_t,char,struct _Mbstatet>::codecvt<wchar_t,char,struct
// _Mbstatet>(class std::_Locinfo const &,unsigned int)
// 
// Library: Visual Studio 2015 Release

undefined4 * __thiscall codecvt<>(void *this,undefined4 param_1,undefined4 param_2)

{
  _Cvtvec *p_Var1;
  int iVar2;
  uint *puVar3;
  _Cvtvec local_34;
  void *local_8;
  
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined ***)this = std::codecvt<>::vftable;
  local_8 = this;
  p_Var1 = __Getcvt(&local_34);
  puVar3 = (uint *)((int)this + 8);
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = p_Var1->_Page;
    p_Var1 = (_Cvtvec *)&p_Var1->_Mbcurmax;
    puVar3 = puVar3 + 1;
  }
  return (undefined4 *)this;
}



// Library Function - Single Match
//  public: __thiscall std::fpos<struct _Mbstatet>::fpos<struct _Mbstatet>(struct _Mbstatet,__int64)
// 
// Library: Visual Studio 2015 Release

fpos<> * __thiscall
std::fpos<>::fpos<>(fpos<> *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = param_4;
  *(undefined4 *)(this + 0xc) = param_5;
  *(undefined4 *)(this + 0x10) = param_2;
  *(undefined4 *)(this + 0x14) = param_3;
  return this;
}



// Library Function - Multiple Matches With Same Base Name
//  public: virtual __thiscall std::basic_filebuf<unsigned short,struct std::char_traits<unsigned
// short> >::~basic_filebuf<unsigned short,struct std::char_traits<unsigned short> >(void)
//  public: virtual __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::~basic_filebuf<wchar_t,struct std::char_traits<wchar_t> >(void)
// 
// Library: Visual Studio 2015 Release

void __fastcall ~basic_filebuf<>(undefined4 *param_1)

{
  uint _FileHandle;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041d240;
  local_10 = ExceptionList;
  _FileHandle = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = std::basic_filebuf<>::vftable;
  if (param_1[0x13] != 0) {
    Reset_back((int)param_1);
  }
  if (*(char *)(param_1 + 0x12) != '\0') {
    close(_FileHandle);
  }
  ~basic_streambuf<>(param_1);
  ExceptionList = local_10;
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  public: virtual __thiscall std::basic_ios<char,struct std::char_traits<char>
// >::~basic_ios<char,struct std::char_traits<char> >(void)
//  public: virtual __thiscall std::basic_ios<unsigned short,struct std::char_traits<unsigned short>
// >::~basic_ios<unsigned short,struct std::char_traits<unsigned short> >(void)
//  public: virtual __thiscall std::basic_ios<wchar_t,struct std::char_traits<wchar_t>
// >::~basic_ios<wchar_t,struct std::char_traits<wchar_t> >(void)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void __fastcall ~basic_ios<>(ios_base *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0041d834;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *(undefined ***)param_1 = std::ios_base::vftable;
  std::ios_base::_Ios_base_dtor(param_1);
  ExceptionList = local_10;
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
// Library: Visual Studio 2015 Release

void __fastcall ~basic_streambuf<>(undefined4 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0xd];
  *param_1 = std::basic_streambuf<>::vftable;
  if (pvVar1 != (void *)0x0) {
    FUN_00401600((int)pvVar1);
    FUN_004070d5(pvVar1);
  }
  return;
}



// Library Function - Multiple Matches With Different Base Names
//  public: void __thiscall std::basic_ostream<char,struct std::char_traits<char> >::`vbase
// destructor'(void)
//  public: void __thiscall std::basic_ostream<unsigned short,struct std::char_traits<unsigned
// short> >::`vbase destructor'(void)
//  public: void __thiscall std::basic_ostream<wchar_t,struct std::char_traits<wchar_t> >::`vbase
// destructor'(void)
// 
// Library: Visual Studio 2015 Release

void __fastcall FID_conflict__vbase_destructor_(int *param_1)

{
  ios_base *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0041d834;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (ios_base *)(param_1 + 2);
  *(undefined ***)(piVar1 + *(int *)(*param_1 + 4) + -8) = std::basic_ostream<>::vftable;
  *(int *)(piVar1 + *(int *)(*param_1 + 4) + -0xc) = *(int *)(*param_1 + 4) + -8;
  local_8 = 0;
  *(undefined ***)piVar1 = std::ios_base::vftable;
  std::ios_base::_Ios_base_dtor(piVar1);
  ExceptionList = local_10;
  return;
}



void __thiscall FUN_00404f19(void *this,byte param_1)

{
  FID_conflict__scalar_deleting_destructor_((void *)((int)this - *(int *)((int)this + -4)),param_1);
  return;
}



// Library Function - Multiple Matches With Different Base Names
//  public: virtual void * __thiscall std::basic_filebuf<char,struct std::char_traits<char>
// >::`scalar deleting destructor'(unsigned int)
//  public: virtual void * __thiscall std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::`scalar deleting destructor'(unsigned int)
//  public: virtual void * __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::`scalar deleting destructor'(unsigned int)
// 
// Library: Visual Studio 2015 Release

undefined4 * __thiscall FID_conflict__scalar_deleting_destructor_(void *this,byte param_1)

{
  ~basic_filebuf<>((undefined4 *)this);
  if ((param_1 & 1) != 0) {
    FUN_004070d5(this);
  }
  return (undefined4 *)this;
}



// Library Function - Multiple Matches With Different Base Names
//  public: virtual void * __thiscall std::basic_ios<char,struct std::char_traits<char> >::`scalar
// deleting destructor'(unsigned int)
//  public: virtual void * __thiscall std::basic_ios<unsigned short,struct std::char_traits<unsigned
// short> >::`scalar deleting destructor'(unsigned int)
//  public: virtual void * __thiscall std::basic_ios<wchar_t,struct std::char_traits<wchar_t>
// >::`scalar deleting destructor'(unsigned int)
// 
// Library: Visual Studio 2015 Release

ios_base * __thiscall FID_conflict__scalar_deleting_destructor_(void *this,byte param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0041d72d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *(undefined ***)this = std::ios_base::vftable;
  std::ios_base::_Ios_base_dtor((ios_base *)this);
  if ((param_1 & 1) != 0) {
    FUN_004070d5(this);
  }
  ExceptionList = local_10;
  return (ios_base *)this;
}



// Library Function - Multiple Matches With Different Base Names
//  public: virtual void * __thiscall std::basic_ostream<char,struct std::char_traits<char>
// >::`scalar deleting destructor'(unsigned int)
//  public: virtual void * __thiscall std::basic_ostream<unsigned short,struct
// std::char_traits<unsigned short> >::`scalar deleting destructor'(unsigned int)
//  public: virtual void * __thiscall std::basic_ostream<wchar_t,struct std::char_traits<wchar_t>
// >::`scalar deleting destructor'(unsigned int)
// 
// Library: Visual Studio 2015 Release

int * __thiscall FID_conflict__scalar_deleting_destructor_(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + -8);
  FID_conflict__vbase_destructor_(piVar1);
  if ((param_1 & 1) != 0) {
    FUN_004070d5(piVar1);
  }
  return piVar1;
}



undefined4 * __thiscall FUN_00404fc2(void *this,byte param_1)

{
  ~basic_streambuf<>((undefined4 *)this);
  if ((param_1 & 1) != 0) {
    FUN_004070d5(this);
  }
  return (undefined4 *)this;
}



undefined4 * __thiscall FUN_00404fe4(void *this,byte param_1)

{
  *(undefined ***)this = std::_Facet_base::vftable;
  if ((param_1 & 1) != 0) {
    FUN_004070d5(this);
  }
  return (undefined4 *)this;
}



// Library Function - Single Match
//  public: virtual void * __thiscall std::ios_base::`scalar deleting destructor'(unsigned int)
// 
// Library: Visual Studio 2015 Release

void * __thiscall std::ios_base::_scalar_deleting_destructor_(ios_base *this,uint param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0041d72d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *(undefined ***)this = vftable;
  _Ios_base_dtor(this);
  if ((param_1 & 1) != 0) {
    FUN_004070d5(this);
  }
  ExceptionList = local_10;
  return this;
}



// Library Function - Single Match
//  public: void __thiscall std::basic_string<char,struct std::char_traits<char>,class
// std::allocator<char> >::_Chassign(unsigned int,unsigned int,char)
// 
// Library: Visual Studio 2015 Release

void __thiscall
std::basic_string<>::_Chassign(basic_string<> *this,uint param_1,uint param_2,char param_3)

{
  if (param_2 == 1) {
    if (0xf < *(uint *)(this + 0x14)) {
      this = *(basic_string<> **)this;
    }
    this[param_1] = (basic_string<>)param_3;
  }
  else {
    if (0xf < *(uint *)(this + 0x14)) {
      this = *(basic_string<> **)this;
    }
    _memset(this + param_1,(int)param_3,param_2);
  }
  return;
}



// WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3
// Library Function - Multiple Matches With Same Base Name
//  protected: bool __thiscall std::basic_filebuf<unsigned short,struct std::char_traits<unsigned
// short> >::_Endwrite(void)
//  protected: bool __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::_Endwrite(void)
// 
// Library: Visual Studio 2015 Release

void __fastcall Endwrite(int *param_1)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  undefined4 ******ppppppuVar6;
  size_t _Count;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int local_30;
  undefined4 *****local_2c [4];
  int local_1c;
  uint local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0x4050ad;
  if ((param_1[0xe] != 0) && (*(char *)((int)param_1 + 0x3e) != '\0')) {
    uVar8 = 0xffff;
    pcVar1 = *(code **)(*param_1 + 0xc);
    guard_check_icall();
    sVar2 = (*pcVar1)(uVar8);
    if (sVar2 != -1) {
      local_18 = 0xf;
      local_1c = 0;
      local_2c[0] = (undefined4 *****)((uint)local_2c[0] & 0xffffff00);
      std::basic_string<>::assign((basic_string<> *)local_2c,8,'\0');
      local_8 = 0;
LAB_00405111:
      ppppppuVar6 = (undefined4 ******)local_2c[0];
      if (local_18 < 0x10) {
        ppppppuVar6 = local_2c;
      }
      piVar9 = &local_30;
      iVar3 = local_1c + (int)ppppppuVar6;
      iVar4 = *(int *)param_1[0xe];
      piVar7 = param_1 + 0x10;
      guard_check_icall();
      iVar4 = (**(code **)(iVar4 + 0x20))(piVar7,ppppppuVar6,iVar3,piVar9);
      if (iVar4 == 0) {
        *(undefined1 *)((int)param_1 + 0x3e) = 0;
      }
      else if (iVar4 != 1) goto LAB_004051ae;
      ppppppuVar6 = (undefined4 ******)local_2c[0];
      if (local_18 < 0x10) {
        ppppppuVar6 = local_2c;
      }
      _Count = local_30 - (int)ppppppuVar6;
      if (_Count != 0) {
        ppppppuVar6 = (undefined4 ******)local_2c[0];
        if (local_18 < 0x10) {
          ppppppuVar6 = local_2c;
        }
        sVar5 = _fwrite(ppppppuVar6,1,_Count,(FILE *)param_1[0x13]);
        if (_Count != sVar5) goto LAB_004051ae;
      }
      if (*(char *)((int)param_1 + 0x3e) == '\0') goto LAB_004051ae;
      if (_Count == 0) {
        std::basic_string<>::append((basic_string<> *)local_2c,8,'\0');
      }
      goto LAB_00405111;
    }
  }
LAB_004051c0:
  FUN_00407358();
  return;
LAB_004051ae:
  FUN_004028a0(local_2c,'\x01',0);
  goto LAB_004051c0;
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3
// Library Function - Multiple Matches With Same Base Name
//  public: static unsigned int __cdecl std::codecvt<unsigned short,char,struct
// _Mbstatet>::_Getcat(class std::locale::facet const * *,class std::locale const *)
//  public: static unsigned int __cdecl std::codecvt<wchar_t,char,struct _Mbstatet>::_Getcat(class
// std::locale::facet const * *,class std::locale const *)
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl Getcat(int *param_1,int param_2)

{
  char *pcVar1;
  _Lockit *p_Var2;
  undefined4 *puVar3;
  bool bVar4;
  _Locinfo local_48 [52];
  void *local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x38;
  local_8 = 0x4051d2;
  puVar3 = (undefined4 *)0x0;
  local_14 = (void *)0x0;
  if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    local_14 = operator_new(0x34);
    local_8 = 0;
    bVar4 = local_14 != (void *)0x0;
    if (bVar4) {
      pcVar1 = FUN_00401650(param_2);
      p_Var2 = FUN_00401370(local_48,pcVar1);
      puVar3 = codecvt<>(local_14,p_Var2,0);
    }
    *param_1 = (int)puVar3;
    if (bVar4) {
      FUN_00401450(local_48);
    }
  }
  return 2;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: void __thiscall std::basic_filebuf<unsigned short,struct std::char_traits<unsigned
// short> >::_Init(struct _iobuf *,enum std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::_Initfl)
//  protected: void __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::_Init(struct _iobuf *,enum std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::_Initfl)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void __thiscall Init(void *this,undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  *(bool *)((int)this + 0x48) = param_2 == 1;
  *(undefined1 *)((int)this + 0x3e) = 0;
  Init((int)this);
  *(undefined4 *)((int)this + 0x4c) = param_1;
  *(undefined4 *)((int)this + 0x40) = DAT_0042cfe8;
  uVar1 = DAT_0042cfec;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x44) = uVar1;
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: void __thiscall std::basic_streambuf<unsigned short,struct std::char_traits<unsigned
// short> >::_Init(void)
//  protected: void __thiscall std::basic_streambuf<wchar_t,struct std::char_traits<wchar_t>
// >::_Init(void)
// 
// Library: Visual Studio 2015 Release

void __fastcall Init(int param_1)

{
  *(int *)(param_1 + 0xc) = param_1 + 4;
  *(undefined4 **)(param_1 + 0x10) = (undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 0x1c) = param_1 + 0x14;
  *(int *)(param_1 + 0x20) = param_1 + 0x18;
  *(int *)(param_1 + 0x2c) = param_1 + 0x24;
  *(int *)(param_1 + 0x30) = param_1 + 0x28;
  *(undefined4 *)(param_1 + 8) = 0;
  **(undefined4 **)(param_1 + 0x20) = 0;
  **(undefined4 **)(param_1 + 0x30) = 0;
  **(undefined4 **)(param_1 + 0xc) = 0;
  **(undefined4 **)(param_1 + 0x1c) = 0;
  **(undefined4 **)(param_1 + 0x2c) = 0;
  return;
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3
// Library Function - Single Match
//  protected: void __thiscall std::ios_base::_Init(void)
// 
// Library: Visual Studio 2015 Release

void __thiscall std::ios_base::_Init(ios_base *this)

{
  void *pvVar1;
  _Locimp *p_Var2;
  
  *(undefined4 *)(this + 0x14) = 0x201;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 6;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  FUN_004020e0(this,0,'\0');
  pvVar1 = operator_new(8);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    p_Var2 = locale::_Init(true);
    *(_Locimp **)((int)pvVar1 + 4) = p_Var2;
  }
  *(void **)(this + 0x30) = pvVar1;
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: void __thiscall std::basic_filebuf<char,struct std::char_traits<char>
// >::_Initcvt(class std::codecvt<char,char,struct _Mbstatet> const *)
//  protected: void __thiscall std::basic_filebuf<unsigned short,struct std::char_traits<unsigned
// short> >::_Initcvt(class std::codecvt<unsigned short,char,struct _Mbstatet> const *)
//  protected: void __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::_Initcvt(class std::codecvt<wchar_t,char,struct _Mbstatet> const *)
// 
// Library: Visual Studio 2015 Release

void __thiscall Initcvt(void *this,int *param_1)

{
  code *pcVar1;
  char cVar2;
  
  pcVar1 = *(code **)(*param_1 + 0xc);
  guard_check_icall();
  cVar2 = (*pcVar1)();
  if (cVar2 == '\0') {
    *(int **)((int)this + 0x38) = param_1;
    Init((int)this);
  }
  else {
    *(undefined4 *)((int)this + 0x38) = 0;
  }
  return;
}



void __fastcall FUN_00405344(int param_1)

{
  if (*(int *)(param_1 + 0x4c) != 0) {
    __lock_file(*(FILE **)(param_1 + 0x4c));
  }
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  private: void __thiscall std::basic_filebuf<unsigned short,struct std::char_traits<unsigned
// short> >::_Reset_back(void)
//  private: void __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::_Reset_back(void)
// 
// Library: Visual Studio 2015 Release

void __fastcall Reset_back(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (**(int **)(param_1 + 0xc) == param_1 + 0x3c) {
    iVar1 = *(int *)(param_1 + 0x50);
    iVar2 = *(int *)(param_1 + 0x54);
    **(int **)(param_1 + 0xc) = iVar1;
    **(int **)(param_1 + 0x1c) = iVar1;
    **(int **)(param_1 + 0x2c) = iVar2 - iVar1 >> 1;
  }
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  private: void __thiscall std::basic_filebuf<unsigned short,struct std::char_traits<unsigned
// short> >::_Set_back(void)
//  private: void __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::_Set_back(void)
// 
// Library: Visual Studio 2015 Release

void __fastcall Set_back(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 + 0x3c;
  iVar2 = **(int **)(param_1 + 0xc);
  if (iVar2 != iVar1) {
    *(int *)(param_1 + 0x50) = iVar2;
    *(int *)(param_1 + 0x54) = **(int **)(param_1 + 0x1c) + **(int **)(param_1 + 0x2c) * 2;
  }
  **(int **)(param_1 + 0xc) = iVar1;
  **(int **)(param_1 + 0x1c) = iVar1;
  **(int **)(param_1 + 0x2c) = (param_1 - iVar1) + 0x3e >> 1;
  return;
}



void __fastcall FUN_004053b4(int param_1)

{
  if (*(int *)(param_1 + 0x4c) != 0) {
    __unlock_file(*(FILE **)(param_1 + 0x4c));
  }
  return;
}



// Library Function - Single Match
//  public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
// & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
// >::append(unsigned int,char)
// 
// Library: Visual Studio 2015 Release

basic_string<> * __thiscall
std::basic_string<>::append(basic_string<> *this,uint param_1,char param_2)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  basic_string<> *pbVar4;
  
  if (~*(uint *)(this + 0x10) <= param_1) {
    FUN_004030e0();
    pcVar2 = (code *)swi(3);
    pbVar4 = (basic_string<> *)(*pcVar2)();
    return pbVar4;
  }
  uVar1 = *(uint *)(this + 0x10) + param_1;
  if ((param_1 != 0) && (bVar3 = FUN_004030f0(this,uVar1,'\0'), bVar3)) {
    _Chassign(this,*(uint *)(this + 0x10),param_1,param_2);
    *(uint *)(this + 0x10) = uVar1;
    pbVar4 = this;
    if (0xf < *(uint *)(this + 0x14)) {
      pbVar4 = *(basic_string<> **)this;
    }
    pbVar4[uVar1] = (basic_string<>)0x0;
  }
  return this;
}



// Library Function - Single Match
//  public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
// & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
// >::assign(unsigned int,char)
// 
// Library: Visual Studio 2015 Release

basic_string<> * __thiscall
std::basic_string<>::assign(basic_string<> *this,uint param_1,char param_2)

{
  code *pcVar1;
  bool bVar2;
  basic_string<> *pbVar3;
  
  if (param_1 == 0xffffffff) {
    FUN_004030e0();
    pcVar1 = (code *)swi(3);
    pbVar3 = (basic_string<> *)(*pcVar1)();
    return pbVar3;
  }
  bVar2 = FUN_004030f0(this,param_1,'\0');
  if (bVar2) {
    _Chassign(this,0,param_1,param_2);
    *(uint *)(this + 0x10) = param_1;
    pbVar3 = this;
    if (0xf < *(uint *)(this + 0x14)) {
      pbVar3 = *(basic_string<> **)this;
    }
    pbVar3[param_1] = (basic_string<>)0x0;
  }
  return this;
}



// Library Function - Multiple Matches With Same Base Name
//  public: class std::basic_filebuf<unsigned short,struct std::char_traits<unsigned short> > *
// __thiscall std::basic_filebuf<unsigned short,struct std::char_traits<unsigned short>
// >::close(void)
//  public: class std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t> > * __thiscall
// std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t> >::close(void)
// 
// Library: Visual Studio 2015 Release

int __cdecl close(int _FileHandle)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  
  if (in_ECX[0x13] == 0) {
    uVar3 = 0;
  }
  else {
    cVar1 = Endwrite(in_ECX);
    iVar2 = _fclose((FILE *)in_ECX[0x13]);
    uVar3 = ~-(uint)(iVar2 != 0) & -(uint)(cVar1 != '\0') & (uint)in_ECX;
  }
  *(undefined1 *)(in_ECX + 0x12) = 0;
  *(undefined1 *)((int)in_ECX + 0x3e) = 0;
  Init((int)in_ECX);
  in_ECX[0x13] = 0;
  in_ECX[0x10] = DAT_0042cfe8;
  iVar2 = DAT_0042cfec;
  in_ECX[0xe] = 0;
  in_ECX[0x11] = iVar2;
  return uVar3;
}



undefined1 FUN_004054c9(void)

{
  return 0;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual int __thiscall std::codecvt<unsigned short,char,struct
// _Mbstatet>::do_in(struct _Mbstatet &,char const *,char const *,char const * &,unsigned short
// *,unsigned short *,unsigned short * &)const 
//  protected: virtual int __thiscall std::codecvt<wchar_t,char,struct _Mbstatet>::do_in(struct
// _Mbstatet &,char const *,char const *,char const * &,wchar_t *,wchar_t *,wchar_t * &)const 
// 
// Library: Visual Studio 2015 Release

bool __thiscall
do_in(void *this,mbstate_t *param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
     int *param_7)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  bool bVar4;
  
  *param_4 = param_2;
  *param_7 = param_5;
  bVar4 = *param_4 != param_3;
  while( true ) {
    if (*param_4 == param_3) {
      return bVar4;
    }
    if (*param_7 == param_6) {
      return bVar4;
    }
    pcVar3 = (char *)__Mbrtowc((wchar_t *)*param_7,(char *)*param_4,param_3 - *param_4,param_1,
                               (_Cvtvec *)((int)this + 8));
    if (pcVar3 == (char *)0xfffffffe) {
      *param_4 = param_3;
      return bVar4;
    }
    if (pcVar3 == (char *)0xffffffff) break;
    if ((pcVar3 == (char *)0x0) && (*(short *)*param_7 == 0)) {
      pcVar3 = (char *)*param_4;
      pcVar1 = pcVar3 + 1;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      pcVar3 = pcVar3 + (1 - (int)pcVar1);
    }
    *param_4 = *param_4 + (-(uint)(pcVar3 != (char *)0xfffffffd) & (uint)pcVar3);
    *param_7 = *param_7 + 2;
    bVar4 = false;
  }
  return true;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual int __thiscall std::codecvt<unsigned short,char,struct
// _Mbstatet>::do_length(struct _Mbstatet &,char const *,char const *,unsigned int)const 
//  protected: virtual int __thiscall std::codecvt<wchar_t,char,struct _Mbstatet>::do_length(struct
// _Mbstatet &,char const *,char const *,unsigned int)const 
// 
// Library: Visual Studio 2015 Release

uint __thiscall do_length(void *this,mbstate_t *param_1,char *param_2,char *param_3,uint param_4)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  mbstate_t local_10;
  mbstate_t local_c;
  wchar_t local_8 [2];
  
  uVar3 = 0;
  local_10 = *param_1;
  local_c = param_1[1];
  if (param_4 != 0) {
    while (param_2 != param_3) {
      pcVar2 = (char *)__Mbrtowc(local_8,param_2,(int)param_3 - (int)param_2,&local_10,
                                 (_Cvtvec *)((int)this + 8));
      if (pcVar2 == (char *)0xfffffffe) {
        return uVar3;
      }
      if (pcVar2 == (char *)0xffffffff) {
        return uVar3;
      }
      if ((pcVar2 == (char *)0x0) && (local_8[0] == L'\0')) {
        pcVar2 = param_2;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        pcVar2 = pcVar2 + (1 - (int)(param_2 + 1));
      }
      param_2 = param_2 + (-(uint)(pcVar2 != (char *)0xfffffffd) & (uint)pcVar2);
      uVar3 = uVar3 + 1;
      if (param_4 <= uVar3) {
        return uVar3;
      }
    }
  }
  return uVar3;
}



undefined4 FUN_004055f2(void)

{
  return 5;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual int __thiscall std::codecvt<unsigned short,char,struct
// _Mbstatet>::do_out(struct _Mbstatet &,unsigned short const *,unsigned short const *,unsigned
// short const * &,char *,char *,char * &)const 
//  protected: virtual int __thiscall std::codecvt<wchar_t,char,struct _Mbstatet>::do_out(struct
// _Mbstatet &,wchar_t const *,wchar_t const *,wchar_t const * &,char *,char *,char * &)const 
// 
// Library: Visual Studio 2015 Release

void __thiscall
do_out(void *this,mbstate_t *param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
      int *param_7)

{
  int iVar1;
  mbstate_t mVar2;
  mbstate_t mVar3;
  uint uVar4;
  uint local_10 [2];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  *param_4 = param_2;
  *param_7 = param_5;
  iVar1 = *param_4;
  do {
    if ((iVar1 == param_3) || (*param_7 == param_6)) goto LAB_004056c9;
    if (param_6 - *param_7 < 5) {
      mVar2 = *param_1;
      mVar3 = param_1[1];
      uVar4 = __Wcrtomb((char *)local_10,*(wchar_t *)*param_4,param_1,(_Cvtvec *)((int)this + 8));
      if ((int)uVar4 < 0) goto LAB_004056c9;
      if (param_6 - *param_7 < (int)uVar4) {
        *param_1 = mVar2;
        param_1[1] = mVar3;
LAB_004056c9:
        __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
        return;
      }
      FUN_004093e0((uint *)*param_7,local_10,uVar4);
    }
    else {
      uVar4 = __Wcrtomb((char *)*param_7,*(wchar_t *)*param_4,param_1,(_Cvtvec *)((int)this + 8));
      if ((int)uVar4 < 0) goto LAB_004056c9;
    }
    *param_4 = *param_4 + 2;
    *param_7 = *param_7 + uVar4;
    iVar1 = *param_4;
  } while( true );
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual int __thiscall std::codecvt<unsigned short,char,struct
// _Mbstatet>::do_unshift(struct _Mbstatet &,char *,char *,char * &)const 
//  protected: virtual int __thiscall std::codecvt<wchar_t,char,struct _Mbstatet>::do_unshift(struct
// _Mbstatet &,char *,char *,char * &)const 
// 
// Library: Visual Studio 2015 Release

void __thiscall do_unshift(void *this,mbstate_t *param_1,int param_2,int param_3,int *param_4)

{
  mbstate_t mVar1;
  mbstate_t mVar2;
  int iVar3;
  uint uVar4;
  uint local_10 [2];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  *param_4 = param_2;
  mVar1 = *param_1;
  mVar2 = param_1[1];
  iVar3 = __Wcrtomb((char *)local_10,L'\0',param_1,(_Cvtvec *)((int)this + 8));
  if (0 < iVar3) {
    uVar4 = iVar3 - 1;
    if (param_3 - *param_4 < (int)uVar4) {
      *param_1 = mVar1;
      param_1[1] = mVar2;
    }
    else if (0 < (int)uVar4) {
      FUN_004093e0((uint *)*param_4,local_10,uVar4);
      *param_4 = *param_4 + uVar4;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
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
// Library: Visual Studio 2015 Release

void __thiscall imbue(void *this,void *param_1)

{
  _Facet_base *p_Var1;
  
  p_Var1 = use_facet<>(param_1);
  Initcvt(this,(int *)p_Var1);
  return;
}



void FUN_0040578a(void)

{
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: void __thiscall std::basic_ios<unsigned short,struct std::char_traits<unsigned short>
// >::init(class std::basic_streambuf<unsigned short,struct std::char_traits<unsigned short> >
// *,bool)
//  protected: void __thiscall std::basic_ios<wchar_t,struct std::char_traits<wchar_t> >::init(class
// std::basic_streambuf<wchar_t,struct std::char_traits<wchar_t> > *,bool)
// 
// Library: Visual Studio 2015 Release

void __thiscall init(void *this,undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  std::ios_base::_Init((ios_base *)this);
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x38) = param_1;
  uVar1 = FUN_00403db0(this,0x20);
  *(undefined2 *)((int)this + 0x40) = uVar1;
  if (*(int *)((int)this + 0x38) == 0) {
    FUN_004020e0(this,*(uint *)((int)this + 0xc) | 4,'\0');
  }
  if (param_2 != '\0') {
    std::ios_base::_Addstd((ios_base *)this);
  }
  return;
}



// WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3
// Library Function - Multiple Matches With Same Base Name
//  protected: virtual unsigned short __thiscall std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::overflow(unsigned short)
//  protected: virtual unsigned short __thiscall std::basic_filebuf<wchar_t,struct
// std::char_traits<wchar_t> >::overflow(unsigned short)
// 
// Library: Visual Studio 2015 Release

void __thiscall overflow(void *this,wchar_t param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  undefined4 ****ppppuVar5;
  size_t _Count;
  int iVar6;
  wchar_t *pwVar7;
  undefined1 *puVar8;
  wchar_t **ppwVar9;
  int *piVar10;
  wchar_t *local_40;
  int local_3c;
  int local_38;
  void *local_34;
  wchar_t local_30;
  undefined1 auStack_2e [2];
  undefined4 ***local_2c [4];
  uint local_1c;
  uint local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  local_8 = 0x4057e3;
  local_34 = this;
  if (param_1 != L'\xffff') {
    uVar1 = **(uint **)((int)this + 0x20);
    if ((uVar1 == 0) || (piVar10 = *(int **)((int)this + 0x30), uVar1 + *piVar10 * 2 <= uVar1)) {
      if (*(int *)((int)this + 0x4c) != 0) {
        Reset_back((int)this);
        if (*(int *)((int)this + 0x38) == 0) {
          _Fputc<>(param_1,*(FILE **)((int)this + 0x4c));
        }
        else {
          _local_30 = CONCAT22(auStack_2e,param_1);
          local_18 = 0xf;
          local_1c = 0;
          local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
          std::basic_string<>::assign((basic_string<> *)local_2c,8,'\0');
          local_8 = 0;
          local_38 = (int)this + 0x40;
          while( true ) {
            ppppuVar5 = (undefined4 ****)local_2c[0];
            if (local_18 < 0x10) {
              ppppuVar5 = local_2c;
            }
            piVar10 = &local_3c;
            iVar2 = local_1c + (int)ppppuVar5;
            iVar3 = **(int **)((int)this + 0x38);
            ppwVar9 = &local_40;
            puVar8 = auStack_2e;
            pwVar7 = &local_30;
            iVar6 = local_38;
            guard_check_icall();
            iVar3 = (**(code **)(iVar3 + 0x1c))(iVar6,pwVar7,puVar8,ppwVar9,ppppuVar5,iVar2,piVar10)
            ;
            this = local_34;
            if (iVar3 < 0) goto LAB_00405966;
            if (1 < iVar3) break;
            ppppuVar5 = (undefined4 ****)local_2c[0];
            if (local_18 < 0x10) {
              ppppuVar5 = local_2c;
            }
            _Count = local_3c - (int)ppppuVar5;
            if (_Count != 0) {
              ppppuVar5 = (undefined4 ****)local_2c[0];
              if (local_18 < 0x10) {
                ppppuVar5 = local_2c;
              }
              sVar4 = _fwrite(ppppuVar5,1,_Count,*(FILE **)((int)local_34 + 0x4c));
              if (_Count != sVar4) goto LAB_00405966;
            }
            *(undefined1 *)((int)this + 0x3e) = 1;
            if (local_40 != &local_30) goto LAB_00405966;
            if (_Count == 0) {
              if (0x1f < local_1c) goto LAB_00405966;
              std::basic_string<>::append((basic_string<> *)local_2c,8,'\0');
            }
          }
          if (iVar3 == 3) {
            _Fputc<>((wchar_t)_local_30,*(FILE **)((int)local_34 + 0x4c));
          }
LAB_00405966:
          FUN_004028a0(local_2c,'\x01',0);
        }
      }
    }
    else {
      *piVar10 = *piVar10 + -1;
      pwVar7 = (wchar_t *)**(int **)((int)this + 0x20);
      **(int **)((int)this + 0x20) = (int)(pwVar7 + 1);
      *pwVar7 = param_1;
    }
  }
  FUN_00407358();
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual unsigned short __thiscall std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::pbackfail(unsigned short)
//  protected: virtual unsigned short __thiscall std::basic_filebuf<wchar_t,struct
// std::char_traits<wchar_t> >::pbackfail(unsigned short)
// 
// Library: Visual Studio 2015 Release

short __thiscall pbackfail(void *this,short param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_8;
  
  uVar1 = **(uint **)((int)this + 0x1c);
  if (((uVar1 == 0) || (uVar1 <= **(uint **)((int)this + 0xc))) ||
     ((param_1 != -1 && (*(short *)(uVar1 - 2) != param_1)))) {
    if ((*(int *)((int)this + 0x4c) != 0) && (param_1 != -1)) {
      uStack_8 = this;
      if (*(int *)((int)this + 0x38) == 0) {
        uStack_8 = (void *)CONCAT22(param_1,(short)this);
        uVar2 = _Ungetc<>((wint_t *)((int)&uStack_8 + 2),*(FILE **)((int)this + 0x4c));
        if ((char)uVar2 != '\0') {
          return param_1;
        }
      }
      if ((short *)**(int **)((int)this + 0x1c) != (short *)((int)this + 0x3c)) {
        *(short *)((int)this + 0x3c) = param_1;
        Set_back((int)this);
        return param_1;
      }
    }
    param_1 = -1;
  }
  else {
    **(int **)((int)this + 0x2c) = **(int **)((int)this + 0x2c) + 1;
    **(int **)((int)this + 0x1c) = **(int **)((int)this + 0x1c) + -2;
    if (param_1 == -1) {
      param_1 = 0;
    }
  }
  return param_1;
}



undefined4 FUN_00405a11(void)

{
  return 0xffff;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual class std::fpos<struct _Mbstatet> __thiscall std::basic_filebuf<unsigned
// short,struct std::char_traits<unsigned short> >::seekoff(__int64,int,int)
//  protected: virtual class std::fpos<struct _Mbstatet> __thiscall
// std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t> >::seekoff(__int64,int,int)
// 
// Library: Visual Studio 2015 Release

fpos<> * __thiscall seekoff(void *this,fpos<> *param_1,uint param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int unaff_EDI;
  bool bVar3;
  void *local_c;
  void *local_8;
  
  if (((**(int **)((int)this + 0x1c) == (int)this + 0x3c) && (param_4 == 1)) &&
     (*(int *)((int)this + 0x38) == 0)) {
    bVar3 = 1 < param_2;
    param_2 = param_2 - 2;
    param_3 = param_3 + -1 + (uint)bVar3;
  }
  if ((((*(int *)((int)this + 0x4c) == 0) ||
       (local_c = this, local_8 = this, cVar1 = Endwrite((int *)this), cVar1 == '\0')) ||
      (((param_2 != 0 || param_3 != 0 || (param_4 != 1)) &&
       (iVar2 = __fseeki64(*(FILE **)((int)this + 0x4c),CONCAT44(param_4,param_3),unaff_EDI),
       iVar2 != 0)))) ||
     (iVar2 = _fgetpos(*(FILE **)((int)this + 0x4c),(fpos_t *)&local_c), iVar2 != 0)) {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else {
    Reset_back((int)this);
    std::fpos<>::fpos<>(param_1,*(undefined4 *)((int)this + 0x40),*(undefined4 *)((int)this + 0x44),
                        local_c,local_8);
  }
  return param_1;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual class std::fpos<struct _Mbstatet> __thiscall std::basic_streambuf<char,struct
// std::char_traits<char> >::seekoff(__int64,int,int)
//  protected: virtual class std::fpos<struct _Mbstatet> __thiscall std::basic_streambuf<unsigned
// short,struct std::char_traits<unsigned short> >::seekoff(__int64,int,int)
//  protected: virtual class std::fpos<struct _Mbstatet> __thiscall
// std::basic_streambuf<wchar_t,struct std::char_traits<wchar_t> >::seekoff(__int64,int,int)
// 
// Library: Visual Studio 2015 Release

undefined4 * seekoff(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = 0;
  return param_1;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual class std::fpos<struct _Mbstatet> __thiscall std::basic_filebuf<unsigned
// short,struct std::char_traits<unsigned short> >::seekpos(class std::fpos<struct _Mbstatet>,int)
//  protected: virtual class std::fpos<struct _Mbstatet> __thiscall
// std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t> >::seekpos(class std::fpos<struct
// _Mbstatet>,int)
// 
// Library: Visual Studio 2015 Release

fpos<> * __thiscall
seekpos(void *this,fpos<> *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
       int param_6,int param_7)

{
  char cVar1;
  int iVar2;
  int unaff_EDI;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_4;
  local_8 = param_5;
  if ((((*(int *)((int)this + 0x4c) != 0) && (cVar1 = Endwrite((int *)this), cVar1 != '\0')) &&
      (iVar2 = _fsetpos(*(FILE **)((int)this + 0x4c),(fpos_t *)&local_c), iVar2 == 0)) &&
     (((param_2 == 0 && param_3 == 0 ||
       (iVar2 = __fseeki64(*(FILE **)((int)this + 0x4c),CONCAT44(1,param_3),unaff_EDI), iVar2 == 0))
      && (iVar2 = _fgetpos(*(FILE **)((int)this + 0x4c),(fpos_t *)&local_c), iVar2 == 0)))) {
    *(int *)((int)this + 0x40) = param_6;
    *(int *)((int)this + 0x44) = param_7;
    Reset_back((int)this);
    std::fpos<>::fpos<>(param_1,*(undefined4 *)((int)this + 0x40),*(undefined4 *)((int)this + 0x44),
                        local_c,local_8);
    return param_1;
  }
  *(undefined4 *)param_1 = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return param_1;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual class std::fpos<struct _Mbstatet> __thiscall std::basic_streambuf<char,struct
// std::char_traits<char> >::seekpos(class std::fpos<struct _Mbstatet>,int)
//  protected: virtual class std::fpos<struct _Mbstatet> __thiscall std::basic_streambuf<unsigned
// short,struct std::char_traits<unsigned short> >::seekpos(class std::fpos<struct _Mbstatet>,int)
//  protected: virtual class std::fpos<struct _Mbstatet> __thiscall
// std::basic_streambuf<wchar_t,struct std::char_traits<wchar_t> >::seekpos(class std::fpos<struct
// _Mbstatet>,int)
// 
// Library: Visual Studio 2015 Release

undefined4 * seekpos(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = 0;
  return param_1;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual class std::basic_streambuf<unsigned short,struct std::char_traits<unsigned
// short> > * __thiscall std::basic_filebuf<unsigned short,struct std::char_traits<unsigned short>
// >::setbuf(unsigned short *,__int64)
//  protected: virtual class std::basic_streambuf<wchar_t,struct std::char_traits<wchar_t> > *
// __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t> >::setbuf(wchar_t
// *,__int64)
// 
// Library: Visual Studio 2015 Release

void __cdecl setbuf(FILE *_File,char *_Buffer)

{
  int iVar1;
  void *in_ECX;
  int in_stack_0000000c;
  
  if (*(int *)((int)in_ECX + 0x4c) != 0) {
    if ((_File == (FILE *)0x0) && (_Buffer == (char *)0x0 && in_stack_0000000c == 0)) {
      iVar1 = 4;
    }
    else {
      iVar1 = 0;
    }
    iVar1 = _setvbuf(*(FILE **)((int)in_ECX + 0x4c),(char *)_File,iVar1,(int)_Buffer * 2);
    if (iVar1 == 0) {
      Init(in_ECX,*(undefined4 *)((int)in_ECX + 0x4c),1);
    }
  }
  return;
}



undefined4 __fastcall FUN_00405c3f(undefined4 param_1)

{
  return param_1;
}



undefined8 FUN_00405c44(void)

{
  return 0;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual int __thiscall std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::sync(void)
//  protected: virtual int __thiscall std::basic_filebuf<wchar_t,struct std::char_traits<wchar_t>
// >::sync(void)
// 
// Library: Visual Studio 2015 Release

undefined4 __fastcall sync(int *param_1)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = 0;
  if (param_1[0x13] != 0) {
    uVar5 = 0xffff;
    pcVar1 = *(code **)(*param_1 + 0xc);
    guard_check_icall();
    sVar2 = (*pcVar1)(uVar5);
    if (sVar2 != -1) {
      iVar3 = _fflush((FILE *)param_1[0x13]);
      if (iVar3 < 0) {
        uVar4 = 0xffffffff;
      }
    }
  }
  return uVar4;
}



undefined4 FUN_00405c8b(void)

{
  return 0;
}



// WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3
// Library Function - Multiple Matches With Same Base Name
//  protected: virtual unsigned short __thiscall std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::uflow(void)
//  protected: virtual unsigned short __thiscall std::basic_filebuf<wchar_t,struct
// std::char_traits<wchar_t> >::uflow(void)
// 
// Library: Visual Studio 2015 Release

void __fastcall uflow(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 ******ppppppuVar4;
  int iVar5;
  uint *puVar6;
  ushort *puVar7;
  undefined1 *puVar8;
  ushort **ppuVar9;
  ushort *local_3c;
  uint local_38;
  uint local_34;
  ushort local_30;
  undefined1 local_2e [2];
  undefined4 *****local_2c [4];
  uint local_1c;
  uint local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x2c;
  local_8 = 0x405c9a;
  uVar1 = **(uint **)(param_1 + 0x1c);
  if (uVar1 != 0) {
    iVar5 = **(int **)(param_1 + 0x2c);
    if (uVar1 < uVar1 + iVar5 * 2) {
      **(int **)(param_1 + 0x2c) = iVar5 + -1;
      **(int **)(param_1 + 0x1c) = **(int **)(param_1 + 0x1c) + 2;
      goto LAB_00405dfa;
    }
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    Reset_back(param_1);
    if (*(int *)(param_1 + 0x38) != 0) {
      local_18 = 0xf;
      local_1c = 0;
      local_2c[0] = (undefined4 *****)((uint)local_2c[0] & 0xffffff00);
      local_8 = 0;
LAB_00405dc5:
      while( true ) {
        iVar5 = _fgetc(*(FILE **)(param_1 + 0x4c));
        if (iVar5 == -1) {
          local_38._0_2_ = 0xffff;
          goto LAB_00405de2;
        }
        std::basic_string<>::append((basic_string<> *)local_2c,1,(char)iVar5);
        ppppppuVar4 = (undefined4 ******)local_2c[0];
        if (local_18 < 0x10) {
          ppppppuVar4 = local_2c;
        }
        ppuVar9 = &local_3c;
        puVar8 = local_2e;
        iVar2 = **(int **)(param_1 + 0x38);
        puVar7 = &local_30;
        puVar6 = &local_34;
        iVar3 = local_1c + (int)ppppppuVar4;
        iVar5 = param_1 + 0x40;
        guard_check_icall();
        iVar5 = (**(code **)(iVar2 + 0x18))(iVar5,ppppppuVar4,iVar3,puVar6,puVar7,puVar8,ppuVar9);
        if (iVar5 < 0) goto LAB_00405deb;
        if (1 < iVar5) {
          if (iVar5 == 3) goto code_r0x00405d78;
          goto LAB_00405deb;
        }
        if (local_3c != &local_30) break;
        ppppppuVar4 = (undefined4 ******)local_2c[0];
        if (local_18 < 0x10) {
          ppppppuVar4 = local_2c;
        }
        FUN_00403160(local_2c,0,local_34 - (int)ppppppuVar4);
      }
      ppppppuVar4 = (undefined4 ******)local_2c[0];
      if (local_18 < 0x10) {
        ppppppuVar4 = local_2c;
      }
      iVar5 = (local_1c - local_34) + (int)ppppppuVar4;
      local_38._0_2_ = local_30;
      while (0 < iVar5) {
        iVar5 = iVar5 + -1;
        local_30 = (ushort)local_38;
        _ungetc((int)*(char *)(iVar5 + local_34),*(FILE **)(param_1 + 0x4c));
        local_38._0_2_ = local_30;
      }
LAB_00405de2:
      local_38 = (uint)(ushort)local_38;
      goto LAB_00405deb;
    }
    local_34 = local_34 & 0xffff0000;
    _Fgetc<>(&local_34,*(undefined4 *)(param_1 + 0x4c));
  }
  goto LAB_00405dfa;
code_r0x00405d78:
  if (1 < local_1c) goto code_r0x00405d7e;
  goto LAB_00405dc5;
code_r0x00405d7e:
  ppppppuVar4 = (undefined4 ******)local_2c[0];
  if (local_18 < 0x10) {
    ppppppuVar4 = local_2c;
  }
  _memcpy_s(&local_30,2,ppppppuVar4,2);
LAB_00405deb:
  FUN_004028a0(local_2c,'\x01',0);
LAB_00405dfa:
  FUN_00407358();
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual unsigned short __thiscall std::basic_streambuf<unsigned short,struct
// std::char_traits<unsigned short> >::uflow(void)
//  protected: virtual unsigned short __thiscall std::basic_streambuf<wchar_t,struct
// std::char_traits<wchar_t> >::uflow(void)
// 
// Library: Visual Studio 2015 Release

undefined2 __fastcall uflow(int *param_1)

{
  code *pcVar1;
  undefined2 *puVar2;
  short sVar3;
  undefined2 uVar4;
  
  pcVar1 = *(code **)(*param_1 + 0x18);
  guard_check_icall();
  sVar3 = (*pcVar1)();
  uVar4 = 0xffff;
  if (sVar3 != -1) {
    *(int *)param_1[0xb] = *(int *)param_1[0xb] + -1;
    puVar2 = *(undefined2 **)param_1[7];
    *(undefined2 **)param_1[7] = puVar2 + 1;
    uVar4 = *puVar2;
  }
  return uVar4;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual unsigned short __thiscall std::basic_filebuf<unsigned short,struct
// std::char_traits<unsigned short> >::underflow(void)
//  protected: virtual unsigned short __thiscall std::basic_filebuf<wchar_t,struct
// std::char_traits<wchar_t> >::underflow(void)
// 
// Library: Visual Studio 2015 Release

ushort __fastcall underflow(int *param_1)

{
  ushort *puVar1;
  code *pcVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  
  puVar1 = *(ushort **)param_1[7];
  if ((puVar1 != (ushort *)0x0) && (puVar1 < puVar1 + *(int *)param_1[0xb])) {
    return *puVar1;
  }
  pcVar2 = *(code **)(*param_1 + 0x1c);
  guard_check_icall();
  uVar3 = (*pcVar2)();
  uVar5 = (uint)uVar3;
  uVar4 = 0xffff;
  if (uVar3 != 0xffff) {
    pcVar2 = *(code **)(*param_1 + 0x10);
    guard_check_icall();
    (*pcVar2)(uVar5);
    uVar4 = uVar3;
  }
  return uVar4;
}



undefined4 FUN_00405ec7(void)

{
  return 0xffff;
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual __int64 __thiscall std::basic_streambuf<unsigned short,struct
// std::char_traits<unsigned short> >::xsgetn(unsigned short *,__int64)
//  protected: virtual __int64 __thiscall std::basic_streambuf<wchar_t,struct
// std::char_traits<wchar_t> >::xsgetn(wchar_t *,__int64)
// 
// Library: Visual Studio 2015 Release

undefined8 __thiscall xsgetn(void *this,uint *param_1,uint param_2,int param_3)

{
  code *pcVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int local_14;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = 0;
  uVar3 = 0;
  iVar4 = 0;
  if ((-1 < param_3) && ((0 < param_3 || (param_2 != 0)))) {
    do {
      if ((uint *)**(undefined4 **)((int)this + 0x1c) == (uint *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = **(uint **)((int)this + 0x2c);
      }
      iVar4 = (int)uVar3 >> 0x1f;
      if ((iVar4 < 0) || ((-1 < (int)uVar3 || iVar4 < 0 && (uVar3 == 0)))) {
                    // WARNING: Load size is inaccurate
        pcVar1 = *(code **)(*this + 0x1c);
        guard_check_icall();
        sVar2 = (*pcVar1)();
        uVar3 = local_8;
        iVar4 = local_c;
        if (sVar2 == -1) break;
        bVar5 = 0xfffffffe < local_8;
        local_8 = local_8 + 1;
        local_c = local_c + (uint)bVar5;
        bVar5 = param_2 != 0;
        param_2 = param_2 - 1;
        param_3 = param_3 + -1 + (uint)bVar5;
        *(short *)param_1 = sVar2;
        iVar4 = 2;
      }
      else {
        local_14 = iVar4;
        if ((param_3 <= iVar4) && ((param_3 < iVar4 || (param_2 < uVar3)))) {
          uVar3 = param_2;
          local_14 = param_3;
        }
        FUN_00401310(this,iVar4,param_1,(uint *)**(undefined4 **)((int)this + 0x1c),uVar3);
        bVar5 = CARRY4(local_8,uVar3);
        local_8 = local_8 + uVar3;
        local_c = local_c + local_14 + (uint)bVar5;
        bVar5 = param_2 < uVar3;
        param_2 = param_2 - uVar3;
        param_3 = (param_3 - local_14) - (uint)bVar5;
        iVar4 = uVar3 * 2;
        **(int **)((int)this + 0x2c) = **(int **)((int)this + 0x2c) - uVar3;
        **(int **)((int)this + 0x1c) = **(int **)((int)this + 0x1c) + iVar4;
      }
      param_1 = (uint *)((int)param_1 + iVar4);
      if ((param_3 < 1) && ((uVar3 = local_8, iVar4 = local_c, param_3 < 0 || (param_2 == 0))))
      break;
    } while( true );
  }
  return CONCAT44(iVar4,uVar3);
}



// Library Function - Multiple Matches With Same Base Name
//  protected: virtual __int64 __thiscall std::basic_streambuf<unsigned short,struct
// std::char_traits<unsigned short> >::xsputn(unsigned short const *,__int64)
//  protected: virtual __int64 __thiscall std::basic_streambuf<wchar_t,struct
// std::char_traits<wchar_t> >::xsputn(wchar_t const *,__int64)
// 
// Library: Visual Studio 2015 Release

undefined8 __thiscall xsputn(void *this,uint *param_1,uint param_2,int param_3)

{
  code *pcVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int local_14;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = 0;
  uVar3 = 0;
  iVar4 = 0;
  if ((-1 < param_3) && ((0 < param_3 || (param_2 != 0)))) {
    do {
      if ((uint *)**(undefined4 **)((int)this + 0x20) == (uint *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = **(uint **)((int)this + 0x30);
      }
      iVar4 = (int)uVar3 >> 0x1f;
      if ((iVar4 < 0) || ((-1 < (int)uVar3 || iVar4 < 0 && (uVar3 == 0)))) {
                    // WARNING: Load size is inaccurate
        pcVar1 = *(code **)(*this + 0xc);
        uVar3 = (uint)(ushort)*param_1;
        guard_check_icall();
        sVar2 = (*pcVar1)(uVar3);
        uVar3 = local_8;
        iVar4 = local_c;
        if (sVar2 == -1) break;
        bVar5 = 0xfffffffe < local_8;
        local_8 = local_8 + 1;
        local_c = local_c + (uint)bVar5;
        bVar5 = param_2 != 0;
        param_2 = param_2 - 1;
        param_3 = param_3 + -1 + (uint)bVar5;
        iVar4 = 2;
      }
      else {
        local_14 = iVar4;
        if ((param_3 <= iVar4) && ((param_3 < iVar4 || (param_2 < uVar3)))) {
          uVar3 = param_2;
          local_14 = param_3;
        }
        FUN_00401310(this,iVar4,(uint *)**(undefined4 **)((int)this + 0x20),param_1,uVar3);
        iVar4 = uVar3 * 2;
        bVar5 = CARRY4(local_8,uVar3);
        local_8 = local_8 + uVar3;
        local_c = local_c + local_14 + (uint)bVar5;
        bVar5 = param_2 < uVar3;
        param_2 = param_2 - uVar3;
        param_3 = (param_3 - local_14) - (uint)bVar5;
        **(int **)((int)this + 0x30) = **(int **)((int)this + 0x30) - uVar3;
        **(int **)((int)this + 0x20) = **(int **)((int)this + 0x20) + uVar3 * 2;
      }
      param_1 = (uint *)((int)param_1 + iVar4);
      if ((param_3 < 1) && ((uVar3 = local_8, iVar4 = local_c, param_3 < 0 || (param_2 == 0))))
      break;
    } while( true );
  }
  return CONCAT44(iVar4,uVar3);
}



// Library Function - Single Match
//  _memcpy_s
// 
// Libraries: Visual Studio 2012, Visual Studio 2015, Visual Studio 2017, Visual Studio 2019

errno_t __cdecl _memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t eVar1;
  int *piVar2;
  
  if (_MaxCount == 0) {
    eVar1 = 0;
  }
  else if (_Dst == (void *)0x0) {
    piVar2 = __errno();
    eVar1 = 0x16;
    *piVar2 = 0x16;
    FUN_0040c0d0();
  }
  else if ((_Src == (void *)0x0) || (_DstSize < _MaxCount)) {
    _memset(_Dst,0,_DstSize);
    if (_Src == (void *)0x0) {
      piVar2 = __errno();
      eVar1 = 0x16;
    }
    else {
      if (_MaxCount <= _DstSize) {
        return 0x16;
      }
      piVar2 = __errno();
      eVar1 = 0x22;
    }
    *piVar2 = eVar1;
    FUN_0040c0d0();
  }
  else {
    FUN_004093e0((uint *)_Dst,(uint *)_Src,_MaxCount);
    eVar1 = 0;
  }
  return eVar1;
}



// WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3
// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3

int * __thiscall FUN_00406147(void *this,undefined4 param_1,char param_2,int param_3)

{
  if (param_3 != 0) {
    *(undefined ***)this = &PTR_0041e3cc;
    *(undefined ***)((int)this + 0x18) = std::basic_ios<>::vftable;
  }
                    // WARNING: Load size is inaccurate
  *(undefined ***)((int)this + *(int *)(*this + 4)) = std::basic_istream<>::vftable;
                    // WARNING: Load size is inaccurate
  *(int *)(*(int *)(*this + 4) + -4 + (int)this) = *(int *)(*this + 4) + -0x18;
                    // WARNING: Load size is inaccurate
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  init((void *)(*(int *)(*this + 4) + (int)this),param_1,param_2);
  return (int *)this;
}



// Library Function - Multiple Matches With Different Base Names
//  public: void __thiscall std::basic_istream<char,struct std::char_traits<char> >::`vbase
// destructor'(void)
//  public: void __thiscall std::basic_istream<unsigned short,struct std::char_traits<unsigned
// short> >::`vbase destructor'(void)
//  public: void __thiscall std::basic_istream<wchar_t,struct std::char_traits<wchar_t> >::`vbase
// destructor'(void)
// 
// Library: Visual Studio 2015 Release

void __fastcall FID_conflict__vbase_destructor_(int *param_1)

{
  ios_base *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0041d834;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (ios_base *)(param_1 + 6);
  *(undefined ***)(piVar1 + *(int *)(*param_1 + 4) + -0x18) = std::basic_istream<>::vftable;
  *(int *)(piVar1 + *(int *)(*param_1 + 4) + -0x1c) = *(int *)(*param_1 + 4) + -0x18;
  local_8 = 0;
  *(undefined ***)piVar1 = std::ios_base::vftable;
  std::ios_base::_Ios_base_dtor(piVar1);
  ExceptionList = local_10;
  return;
}



void __thiscall FUN_00406213(void *this,byte param_1)

{
  FID_conflict__scalar_deleting_destructor_((void *)((int)this - *(int *)((int)this + -4)),param_1);
  return;
}



// Library Function - Multiple Matches With Different Base Names
//  public: virtual void * __thiscall std::basic_istream<char,struct std::char_traits<char>
// >::`scalar deleting destructor'(unsigned int)
//  public: virtual void * __thiscall std::basic_istream<unsigned short,struct
// std::char_traits<unsigned short> >::`scalar deleting destructor'(unsigned int)
//  public: virtual void * __thiscall std::basic_istream<wchar_t,struct std::char_traits<wchar_t>
// >::`scalar deleting destructor'(unsigned int)
// 
// Library: Visual Studio 2015 Release

int * __thiscall FID_conflict__scalar_deleting_destructor_(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + -0x18);
  FID_conflict__vbase_destructor_(piVar1);
  if ((param_1 & 1) != 0) {
    FUN_004070d5(piVar1);
  }
  return piVar1;
}



// Library Function - Single Match
//  char const * __cdecl std::_Syserror_map(int)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

char * __cdecl std::_Syserror_map(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0041ea58;
  do {
    if (*piVar1 == param_1) {
      return (char *)piVar1[1];
    }
    piVar1 = piVar1 + 2;
  } while (piVar1 != (int *)"address family not supported");
  return "unknown error";
}



// Library Function - Single Match
//  __Getwctype
// 
// Library: Visual Studio 2015 Release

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
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

wchar_t * __cdecl __Getwctypes(wchar_t *param_1,wchar_t *param_2,short *param_3,_Ctypevec *param_4)

{
  GetStringTypeW(1,param_1,(int)param_2 - (int)param_1 >> 1,(LPWORD)param_3);
  return param_2;
}



// Library Function - Single Match
//  __Towlower
// 
// Library: Visual Studio 2015 Release

wchar_t __cdecl __Towlower(wchar_t param_1,_Ctypevec *param_2)

{
  int iVar1;
  undefined4 in_ECX;
  wchar_t local_8;
  undefined2 uStack_6;
  
  _local_8 = CONCAT22((short)((uint)in_ECX >> 0x10),param_1);
  if (param_1 != L'\xffff') {
    if ((param_2->_LocaleName == (LPCWSTR)0x0) && ((ushort)param_1 < 0x100)) {
      if ((ushort)(param_1 + L'﾿') < 0x1a) {
        param_1 = param_1 + L' ';
      }
    }
    else {
      iVar1 = ___crtLCMapStringW(param_2->_LocaleName,0x100,&param_1,1,&local_8,1);
      if (iVar1 != 0) {
        param_1 = local_8;
      }
    }
  }
  return param_1;
}



// Library Function - Single Match
//  __Getctype
// 
// Library: Visual Studio 2015 Release

_Ctypevec * __cdecl __Getctype(_Ctypevec *__return_storage_ptr__)

{
  UINT UVar1;
  short *psVar2;
  ushort *puVar3;
  wchar_t **ppwVar4;
  wchar_t *pwVar5;
  int iVar6;
  
  UVar1 = ____lc_codepage_func();
  __return_storage_ptr__->_Page = UVar1;
  psVar2 = (short *)__calloc_base(0x100,2);
  __return_storage_ptr__->_Table = psVar2;
  if (psVar2 == (short *)0x0) {
    puVar3 = ___pctype_func();
    __return_storage_ptr__->_Delfl = 0;
    __return_storage_ptr__->_Table = (short *)puVar3;
  }
  else {
    puVar3 = ___pctype_func();
    __return_storage_ptr__->_Delfl = 1;
    psVar2 = __return_storage_ptr__->_Table;
    for (iVar6 = 0x80; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined4 *)psVar2 = *(undefined4 *)puVar3;
      puVar3 = puVar3 + 2;
      psVar2 = psVar2 + 2;
    }
  }
  ppwVar4 = ____lc_locale_name_func();
  pwVar5 = ppwVar4[1];
  __return_storage_ptr__->_LocaleName = pwVar5;
  if (pwVar5 != (wchar_t *)0x0) {
    pwVar5 = __wcsdup(pwVar5);
    __return_storage_ptr__->_LocaleName = pwVar5;
  }
  return __return_storage_ptr__;
}



// Library Function - Single Match
//  __Getcvt
// 
// Library: Visual Studio 2015 Release

_Cvtvec * __cdecl __Getcvt(_Cvtvec *__return_storage_ptr__)

{
  wchar_t *pwVar1;
  UINT UVar2;
  uint uVar3;
  wchar_t **ppwVar4;
  int iVar5;
  uint _C;
  _Cvtvec *p_Var6;
  
  _C = 0;
  __return_storage_ptr__->_Page = 0;
  p_Var6 = __return_storage_ptr__;
  for (iVar5 = 10; p_Var6 = (_Cvtvec *)&p_Var6->_Mbcurmax, iVar5 != 0; iVar5 = iVar5 + -1) {
    *(uint *)p_Var6 = 0;
  }
  UVar2 = ____lc_codepage_func();
  __return_storage_ptr__->_Page = UVar2;
  uVar3 = ____mb_cur_max_func();
  __return_storage_ptr__->_Mbcurmax = uVar3;
  ppwVar4 = ____lc_locale_name_func();
  pwVar1 = ppwVar4[2];
  __return_storage_ptr__->_Isclocale = (uint)(pwVar1 == (wchar_t *)0x0);
  if ((pwVar1 == (wchar_t *)0x0) == 0) {
    do {
      iVar5 = __ismbblead(_C);
      if (iVar5 != 0) {
        __return_storage_ptr__->_Isleadbyte[(int)_C >> 3] =
             __return_storage_ptr__->_Isleadbyte[(int)_C >> 3] | (byte)(1 << (_C & 7));
      }
      _C = _C + 1;
    } while ((int)_C < 0x100);
  }
  return __return_storage_ptr__;
}



// Library Function - Single Match
//  __Wcrtomb
// 
// Library: Visual Studio 2015 Release

int __cdecl __Wcrtomb(char *param_1,wchar_t param_2,mbstate_t *param_3,_Cvtvec *param_4)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  BOOL local_8;
  
  if (param_4->_Isclocale == 0) {
    local_8 = 0;
    iVar1 = WideCharToMultiByte(param_4->_Page,0,&param_2,1,param_1,param_4->_Mbcurmax,(LPCSTR)0x0,
                                &local_8);
    if ((iVar1 != 0) && (local_8 == 0)) {
      return iVar1;
    }
  }
  else {
    local_8 = in_ECX;
    if ((ushort)param_2 < 0x100) {
      *param_1 = (char)param_2;
      return 1;
    }
  }
  piVar2 = __errno();
  *piVar2 = 0x2a;
  return -1;
}



// Library Function - Single Match
//  __Towupper
// 
// Library: Visual Studio 2015 Release

wchar_t __cdecl __Towupper(wchar_t param_1,_Ctypevec *param_2)

{
  int iVar1;
  undefined4 in_ECX;
  wchar_t local_8;
  undefined2 uStack_6;
  
  _local_8 = CONCAT22((short)((uint)in_ECX >> 0x10),param_1);
  if (param_1 != L'\xffff') {
    if ((param_2->_LocaleName == (LPCWSTR)0x0) && ((ushort)param_1 < 0x100)) {
      if ((ushort)(param_1 + L'ﾟ') < 0x1a) {
        param_1 = param_1 + L'￠';
      }
    }
    else {
      iVar1 = ___crtLCMapStringW(param_2->_LocaleName,0x200,&param_1,1,&local_8,1);
      if (iVar1 != 0) {
        param_1 = local_8;
      }
    }
  }
  return param_1;
}



void __cdecl FUN_004064a6(LPCRITICAL_SECTION param_1)

{
  DeleteCriticalSection(param_1);
  return;
}



// Library Function - Single Match
//  __Mtxinit
// 
// Library: Visual Studio 2015 Release

void __cdecl __Mtxinit(_Rmtx *param_1)

{
  ___crtInitializeCriticalSectionEx(param_1,4000,0);
  return;
}



// Library Function - Single Match
//  __Mtxlock
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl __Mtxlock(_Rmtx *param_1)

{
  EnterCriticalSection(param_1);
  return;
}



void __cdecl FUN_004064d9(LPCRITICAL_SECTION param_1)

{
  LeaveCriticalSection(param_1);
  return;
}



// Library Function - Single Match
//  public: __thiscall _Init_atexit::~_Init_atexit(void)
// 
// Library: Visual Studio 2015 Release

void __thiscall _Init_atexit::~_Init_atexit(_Init_atexit *this)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041d240;
  local_10 = ExceptionList;
  uVar2 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  while (DAT_0042c008 < 10) {
    iVar1 = DAT_0042c008 * 4;
    DAT_0042c008 = DAT_0042c008 + 1;
    pcVar3 = (code *)DecodePointer(*(PVOID *)(iVar1 + 0x42d0d8));
    if (pcVar3 != (code *)0x0) {
      guard_check_icall();
      (*pcVar3)(uVar2);
    }
  }
  ExceptionList = local_10;
  return;
}



// Library Function - Single Match
//  void __cdecl _Atexit(void (__cdecl*)(void))
// 
// Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release, Visual Studio 2017 Release

void __cdecl _Atexit(_func_void *param_1)

{
  code *pcVar1;
  PVOID pvVar2;
  int iVar3;
  BOOL BVar4;
  
  if (DAT_0042c008 != 0) {
    DAT_0042c008 = DAT_0042c008 + -1;
    pvVar2 = EncodePointer(param_1);
    *(PVOID *)(DAT_0042c008 * 4 + 0x42d0d8) = pvVar2;
    return;
  }
  iVar3 = ___acrt_get_sigabrt_handler();
  if (iVar3 != 0) {
    _raise(0x16);
  }
  if ((DAT_0042c178 & 2) != 0) {
    BVar4 = IsProcessorFeaturePresent(0x17);
    if (BVar4 != 0) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
    }
    ___acrt_call_reportfault(3,0x40000015,1);
  }
  __exit(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



undefined * FUN_00406579(void)

{
  return &DAT_0042d108;
}



// Library Function - Single Match
//  public: static void __cdecl std::ios_base::_Addstd(class std::ios_base *)
// 
// Library: Visual Studio 2015 Release

void __cdecl std::ios_base::_Addstd(ios_base *param_1)

{
  uint uVar1;
  ios_base *piVar2;
  int iVar3;
  _Lockit local_8 [4];
  
  _Lockit::_Lockit(local_8,2);
  *(undefined4 *)(param_1 + 8) = 1;
  do {
    piVar2 = *(ios_base **)(*(int *)(param_1 + 8) * 4 + 0x42d124);
    if ((piVar2 == (ios_base *)0x0) || (piVar2 == param_1)) break;
    uVar1 = *(int *)(param_1 + 8) + 1;
    *(uint *)(param_1 + 8) = uVar1;
  } while (uVar1 < 8);
  iVar3 = *(int *)(param_1 + 8);
  (&DAT_0042d14c)[iVar3] = (&DAT_0042d14c)[iVar3] + '\x01';
  *(ios_base **)(iVar3 * 4 + 0x42d124) = param_1;
  FUN_00404647((int *)local_8);
  return;
}



// Library Function - Single Match
//  private: void __thiscall std::ios_base::_Callfns(enum std::ios_base::event)
// 
// Library: Visual Studio 2015 Release

void __thiscall std::ios_base::_Callfns(ios_base *this,event param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  event eVar3;
  ios_base *piVar4;
  undefined4 uVar5;
  
  for (puVar1 = *(undefined4 **)(this + 0x2c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    uVar5 = puVar1[1];
    pcVar2 = (code *)puVar1[2];
    eVar3 = param_1;
    piVar4 = this;
    guard_check_icall();
    (*pcVar2)(eVar3,piVar4,uVar5);
  }
  return;
}



// Library Function - Single Match
//  private: static void __cdecl std::ios_base::_Ios_base_dtor(class std::ios_base *)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void __cdecl std::ios_base::_Ios_base_dtor(ios_base *param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 == 0) ||
     ((&DAT_0042d14c)[iVar1] = (&DAT_0042d14c)[iVar1] + -1, (char)(&DAT_0042d14c)[iVar1] < '\x01'))
  {
    _Tidy(param_1);
    pvVar2 = *(void **)(param_1 + 0x30);
    if (pvVar2 != (void *)0x0) {
      FUN_00401600((int)pvVar2);
      FUN_004070d5(pvVar2);
    }
  }
  return;
}



// Library Function - Single Match
//  private: void __thiscall std::ios_base::_Tidy(void)
// 
// Library: Visual Studio 2015 Release

void __thiscall std::ios_base::_Tidy(ios_base *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  _Callfns(this,0);
  puVar2 = *(undefined4 **)(this + 0x28);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_004070d5(puVar2);
    puVar2 = puVar1;
  }
  *(undefined4 *)(this + 0x28) = 0;
  puVar2 = *(undefined4 **)(this + 0x2c);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_004070d5(puVar2);
    puVar2 = puVar1;
  }
  *(undefined4 *)(this + 0x2c) = 0;
  return;
}



// Library Function - Single Match
//  ___crtLCMapStringW
// 
// Library: Visual Studio 2015 Release

int __cdecl
___crtLCMapStringW(LPCWSTR _LocaleName,DWORD _DWMapFlag,LPCWSTR _LpSrcStr,int _CchSrc,
                  LPWSTR _LpDestStr,int _CchDest)

{
  uint uVar1;
  int iVar2;
  uint cchSrc;
  
  cchSrc = _CchSrc;
  if (0 < _CchSrc) {
    uVar1 = FUN_0040e169(_LpSrcStr,_CchSrc);
    cchSrc = uVar1 + 1;
    if (_CchSrc <= (int)uVar1) {
      cchSrc = uVar1;
    }
  }
  iVar2 = ___crtLCMapStringEx(_LocaleName,_DWMapFlag,_LpSrcStr,cchSrc,_LpDestStr,_CchDest);
  return iVar2;
}



// Library Function - Single Match
//  __freea_crt
// 
// Library: Visual Studio 2015 Release

void __cdecl __freea_crt(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + -8) == 0xdddd)) {
    FID_conflict__free((int *)(param_1 + -8));
  }
  return;
}



// Library Function - Single Match
//  ___crtInitializeCriticalSectionEx
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl
___crtInitializeCriticalSectionEx(LPCRITICAL_SECTION param_1,DWORD param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = (code *)(DAT_0042d168 ^ DAT_0042c070);
  if (pcVar2 == (code *)0x0) {
    InitializeCriticalSectionAndSpinCount(param_1,param_2);
    uVar1 = 1;
  }
  else {
    guard_check_icall();
    uVar1 = (*pcVar2)(param_1,param_2,param_3);
  }
  return uVar1;
}



// Library Function - Single Match
//  _GetTableIndexFromLocaleName
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl _GetTableIndexFromLocaleName(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = 0xe3;
  do {
    iVar3 = (iVar2 + iVar4) / 2;
    iVar1 = ___wcsnicmp_ascii(param_1,*(ushort **)(&UNK_0041fa40 + iVar3 * 8),0x55);
    if (iVar1 == 0) {
      return *(undefined4 *)(&UNK_0041fa44 + iVar3 * 8);
    }
    if (iVar1 < 0) {
      iVar2 = iVar3 + -1;
    }
    else {
      iVar4 = iVar3 + 1;
    }
  } while (iVar4 <= iVar2);
  return 0xffffffff;
}



// Library Function - Single Match
//  ___crtDownlevelLocaleNameToLCID
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl ___crtDownlevelLocaleNameToLCID(int param_1)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = _GetTableIndexFromLocaleName(param_1);
    if ((-1 < (int)uVar1) && (uVar1 < 0xe4)) {
      return *(undefined4 *)(&DAT_0041f320 + uVar1 * 8);
    }
  }
  return 0;
}



// Library Function - Single Match
//  ___crtLCMapStringEx
// 
// Library: Visual Studio 2015 Release

int __cdecl
___crtLCMapStringEx(LPCWSTR lpLocaleName,DWORD dwMapFlags,LPCWSTR lpSrcStr,int cchSrc,
                   LPWSTR lpDestStr,int cchDest)

{
  int iVar1;
  LCID Locale;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  pcVar2 = (code *)(DAT_0042d1f4 ^ DAT_0042c070);
  if (pcVar2 == (code *)0x0) {
    Locale = ___crtDownlevelLocaleNameToLCID((int)lpLocaleName);
    iVar1 = LCMapStringW(Locale,dwMapFlags,lpSrcStr,cchSrc,lpDestStr,cchDest);
  }
  else {
    uVar5 = 0;
    uVar4 = 0;
    uVar3 = 0;
    guard_check_icall();
    iVar1 = (*pcVar2)(lpLocaleName,dwMapFlags,lpSrcStr,cchSrc,lpDestStr,cchDest,uVar3,uVar4,uVar5);
  }
  return iVar1;
}



// Library Function - Single Match
//  ___wcsnicmp_ascii
// 
// Library: Visual Studio 2015 Release

int __cdecl ___wcsnicmp_ascii(int param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  
  iVar2 = 0;
  if (param_3 != 0) {
    iVar2 = param_1 - (int)param_2;
    do {
      uVar3 = *(ushort *)(iVar2 + (int)param_2);
      if ((0x40 < uVar3) && (uVar3 < 0x5b)) {
        uVar3 = uVar3 + 0x20;
      }
      uVar1 = *param_2;
      if ((0x40 < uVar1) && (uVar1 < 0x5b)) {
        uVar1 = uVar1 + 0x20;
      }
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (((param_3 != 0) && (uVar3 != 0)) && (uVar3 == uVar1));
    iVar2 = (uint)uVar3 - (uint)uVar1;
  }
  return iVar2;
}



// Library Function - Single Match
//  @__security_check_cookie@4
// 
// Library: Visual Studio 2015 Release
// __fastcall __security_check_cookie,4

void __fastcall __security_check_cookie(int param_1)

{
  if (param_1 == DAT_0042c070) {
    return;
  }
                    // WARNING: Subroutine does not return
  ___report_gsfailure();
}



void FUN_00406cd6(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0042d270);
  if (DAT_0042d28c != (HANDLE)0x0) {
    CloseHandle(DAT_0042d28c);
  }
  return;
}



void FUN_00406cf2(int *param_1)

{
  FUN_00406d77();
  DAT_0042c064 = DAT_0042c064 + 1;
  *param_1 = DAT_0042c064;
  *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = DAT_0042c064;
  FUN_00406dc4();
  __Init_thread_notify();
  return;
}



void FUN_00406d31(int *param_1)

{
  FUN_00406d77();
  do {
    if (*param_1 == 0) {
      *param_1 = -1;
LAB_00406d70:
      FUN_00406dc4();
      return;
    }
    if (*param_1 != -1) {
      *(undefined4 *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = DAT_0042c064;
      goto LAB_00406d70;
    }
    __Init_thread_wait(100);
  } while( true );
}



void FUN_00406d77(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0042d270);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __Init_thread_notify
// 
// Library: Visual Studio 2015 Release

void __Init_thread_notify(void)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  
  if (DAT_0042d28c == (HANDLE)0x0) {
    uVar2 = DAT_0042c070 ^ _DAT_0042d294;
    bVar1 = (byte)DAT_0042c070 & 0x1f;
    puVar3 = &DAT_0042d288;
    guard_check_icall();
    (*(code *)(uVar2 >> bVar1 | uVar2 << 0x20 - bVar1))(puVar3);
    return;
  }
  SetEvent(DAT_0042d28c);
  ResetEvent(DAT_0042d28c);
  return;
}



void FUN_00406dc4(void)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0042d270);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __Init_thread_wait
// 
// Library: Visual Studio 2015 Release

bool __cdecl __Init_thread_wait(DWORD param_1)

{
  int iVar1;
  DWORD DVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  undefined *puVar6;
  undefined *puVar7;
  
  if (DAT_0042d28c == (HANDLE)0x0) {
    uVar4 = DAT_0042c070 ^ _DAT_0042d290;
    bVar3 = (byte)DAT_0042c070 & 0x1f;
    puVar7 = &DAT_0042d270;
    puVar6 = &DAT_0042d288;
    guard_check_icall();
    iVar1 = (*(code *)(uVar4 >> bVar3 | uVar4 << 0x20 - bVar3))(puVar6,puVar7,param_1);
    bVar5 = iVar1 != 0;
  }
  else {
    FUN_00406dc4();
    DVar2 = WaitForSingleObjectEx(DAT_0042d28c,param_1,0);
    FUN_00406d77();
    bVar5 = DVar2 == 0;
  }
  return bVar5;
}



// Library Function - Single Match
//  void * __cdecl operator new(unsigned int)
// 
// Library: Visual Studio 2015 Release

void * __cdecl operator_new(uint param_1)

{
  int iVar1;
  void *pvVar2;
  
  while( true ) {
    pvVar2 = (void *)FUN_0040c26e(param_1);
    if (pvVar2 != (void *)0x0) break;
    iVar1 = __callnewh(param_1);
    if (iVar1 == 0) {
      if (param_1 == 0xffffffff) {
        FID_conflict___scrt_throw_std_bad_alloc();
      }
      else {
        FID_conflict___scrt_throw_std_bad_alloc();
      }
    }
  }
  return pvVar2;
}



// Library Function - Single Match
//  struct _IMAGE_SECTION_HEADER * __cdecl find_pe_section(unsigned char * const,unsigned int)
// 
// Library: Visual Studio 2015 Release

_IMAGE_SECTION_HEADER * __cdecl find_pe_section(uchar *param_1,uint param_2)

{
  int iVar1;
  _IMAGE_SECTION_HEADER *p_Var2;
  _IMAGE_SECTION_HEADER *p_Var3;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  p_Var2 = (_IMAGE_SECTION_HEADER *)
           (param_1 + (uint)*(ushort *)(param_1 + iVar1 + 0x14) + iVar1 + 0x18);
  p_Var3 = p_Var2 + *(ushort *)(param_1 + iVar1 + 6);
  while( true ) {
    if (p_Var2 == p_Var3) {
      return (_IMAGE_SECTION_HEADER *)0x0;
    }
    if ((p_Var2->VirtualAddress <= param_2) &&
       (param_2 < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) break;
    p_Var2 = p_Var2 + 1;
  }
  return p_Var2;
}



// Library Function - Single Match
//  ___scrt_acquire_startup_lock
// 
// Library: Visual Studio 2015 Release

int ___scrt_acquire_startup_lock(void)

{
  void *pvVar1;
  bool bVar2;
  uint3 extraout_var;
  void *pvVar3;
  uint3 uVar4;
  
  bVar2 = ___scrt_is_ucrt_dll_in_use();
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return (uint)extraout_var << 8;
  }
  while( true ) {
    pvVar3 = (void *)0x0;
    LOCK();
    pvVar1 = StackBase;
    if (DAT_0042d29c != (void *)0x0) {
      pvVar3 = DAT_0042d29c;
      pvVar1 = DAT_0042d29c;
    }
    DAT_0042d29c = pvVar1;
    UNLOCK();
    uVar4 = (uint3)((uint)pvVar3 >> 8);
    if (pvVar3 == (void *)0x0) break;
    if (StackBase == pvVar3) {
      return CONCAT31(uVar4,1);
    }
  }
  return (uint)uVar4 << 8;
}



// Library Function - Single Match
//  ___scrt_initialize_crt
// 
// Library: Visual Studio 2015 Release

uint __cdecl ___scrt_initialize_crt(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    DAT_0042d2b8 = 1;
  }
  ___isa_available_init();
  uVar1 = ___vcrt_initialize();
  if ((char)uVar1 != '\0') {
    uVar2 = ___acrt_initialize();
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar1 = ___vcrt_uninitialize('\0');
  }
  return uVar1 & 0xffffff00;
}



// Library Function - Single Match
//  ___scrt_initialize_onexit_tables
// 
// Library: Visual Studio 2015 Release

uint __cdecl ___scrt_initialize_onexit_tables(int param_1)

{
  code *pcVar1;
  byte bVar2;
  bool bVar3;
  undefined3 extraout_var;
  uint uVar4;
  int iVar5;
  
  if ((param_1 != 0) && (param_1 != 1)) {
    ___scrt_fastfail();
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  bVar3 = ___scrt_is_ucrt_dll_in_use();
  if ((CONCAT31(extraout_var,bVar3) == 0) || (param_1 != 0)) {
    bVar2 = 0x20 - ((byte)DAT_0042c070 & 0x1f) & 0x1f;
    DAT_0042d2a0 = (0xffffffffU >> bVar2 | -1 << 0x20 - bVar2) ^ DAT_0042c070;
    uVar4 = CONCAT31((int3)(DAT_0042d2a0 >> 8),1);
    DAT_0042d2a4 = DAT_0042d2a0;
    DAT_0042d2a8 = DAT_0042d2a0;
    DAT_0042d2ac = DAT_0042d2a0;
    DAT_0042d2b0 = DAT_0042d2a0;
    DAT_0042d2b4 = DAT_0042d2a0;
  }
  else {
    uVar4 = __initialize_onexit_table(&DAT_0042d2a0);
    if (uVar4 == 0) {
      iVar5 = __initialize_onexit_table(&DAT_0042d2ac);
      uVar4 = CONCAT31((int3)((uint)-iVar5 >> 8),'\x01' - (iVar5 != 0));
    }
    else {
      uVar4 = uVar4 & 0xffffff00;
    }
  }
  return uVar4;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___scrt_is_nonwritable_in_current_image
// 
// Library: Visual Studio 2015 Release

uint __cdecl ___scrt_is_nonwritable_in_current_image(int param_1)

{
  _IMAGE_SECTION_HEADER *p_Var1;
  uint uVar2;
  
  p_Var1 = find_pe_section((uchar *)&IMAGE_DOS_HEADER_00400000,param_1 - 0x400000);
  if ((p_Var1 == (_IMAGE_SECTION_HEADER *)0x0) || ((int)p_Var1->Characteristics < 0)) {
    uVar2 = (uint)p_Var1 & 0xffffff00;
  }
  else {
    uVar2 = CONCAT31((int3)((uint)p_Var1 >> 8),1);
  }
  return uVar2;
}



// Library Function - Single Match
//  ___scrt_release_startup_lock
// 
// Library: Visual Studio 2015 Release

int __cdecl ___scrt_release_startup_lock(char param_1)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  bVar2 = ___scrt_is_ucrt_dll_in_use();
  iVar1 = DAT_0042d29c;
  iVar3 = CONCAT31(extraout_var,bVar2);
  if ((iVar3 != 0) && (param_1 == '\0')) {
    LOCK();
    DAT_0042d29c = 0;
    UNLOCK();
    iVar3 = iVar1;
  }
  return iVar3;
}



// Library Function - Single Match
//  ___scrt_uninitialize_crt
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl ___scrt_uninitialize_crt(char param_1,char param_2)

{
  undefined4 in_EAX;
  
  if ((DAT_0042d2b8 == '\0') || (param_2 == '\0')) {
    ___acrt_uninitialize();
    in_EAX = ___vcrt_uninitialize(param_1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// Library Function - Single Match
//  __onexit
// 
// Library: Visual Studio 2015 Release

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = (byte)DAT_0042c070 & 0x1f;
  if (((DAT_0042c070 ^ DAT_0042d2a0) >> bVar2 | (DAT_0042c070 ^ DAT_0042d2a0) << 0x20 - bVar2) ==
      0xffffffff) {
    iVar1 = __crt_atexit();
  }
  else {
    iVar1 = __register_onexit_function();
  }
  return (_onexit_t)(~-(uint)(iVar1 != 0) & (uint)_Func);
}



// Library Function - Single Match
//  _atexit
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}



void __cdecl FID_conflict__free(void *_Memory)

{
  BOOL BVar1;
  int *piVar2;
  DWORD DVar3;
  int iVar4;
  
  if (_Memory != (void *)0x0) {
    BVar1 = HeapFree(DAT_0042dd64,0,_Memory);
    if (BVar1 == 0) {
      piVar2 = __errno();
      DVar3 = GetLastError();
      iVar4 = FID_conflict____acrt_errno_from_os_error(DVar3);
      *piVar2 = iVar4;
    }
  }
  return;
}



void __cdecl FUN_004070d5(void *param_1)

{
  FID_conflict__free(param_1);
  return;
}



undefined4 * __thiscall FUN_004070e3(void *this,byte param_1)

{
  *(undefined ***)this = type_info::vftable;
  if ((param_1 & 1) != 0) {
    FUN_004070d5(this);
  }
  return (undefined4 *)this;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  int __cdecl __scrt_common_main_seh(void)
// 
// Library: Visual Studio 2015 Release

int __cdecl __scrt_common_main_seh(void)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar3 = ___scrt_initialize_crt(1);
  if ((char)uVar3 != '\0') goto LAB_004071e3;
  do {
    ___scrt_fastfail();
LAB_004071e3:
    bVar2 = false;
    uVar3 = ___scrt_acquire_startup_lock();
  } while (DAT_0042d298 == 1);
  if (DAT_0042d298 == 0) {
    DAT_0042d298 = 1;
    iVar4 = __initterm_e((undefined4 *)&DAT_0041e180,(undefined4 *)&DAT_0041e1a4);
    if (iVar4 != 0) {
      return 0xff;
    }
    __initterm((undefined4 *)&DAT_0041e140,(undefined4 *)&DAT_0041e17c);
    DAT_0042d298 = 2;
  }
  else {
    bVar2 = true;
  }
  ___scrt_release_startup_lock((char)uVar3);
  piVar5 = (int *)FUN_00407bcc();
  if ((*piVar5 != 0) &&
     (uVar3 = ___scrt_is_nonwritable_in_current_image((int)piVar5), (char)uVar3 != '\0')) {
    uVar10 = 0;
    uVar9 = 2;
    uVar3 = 0;
    pcVar1 = (code *)*piVar5;
    guard_check_icall();
    (*pcVar1)(uVar3,uVar9,uVar10);
  }
  puVar6 = (uint *)FUN_00407bd2();
  if ((*puVar6 != 0) &&
     (uVar3 = ___scrt_is_nonwritable_in_current_image((int)puVar6), (char)uVar3 != '\0')) {
    __register_thread_local_exe_atexit_callback(*puVar6);
  }
  piVar5 = FUN_0040f581();
  puVar7 = (undefined4 *)FUN_0040f57b();
  FID_conflict___get_initial_narrow_environment();
  iVar4 = FUN_00402380(*puVar7,*piVar5);
  uVar8 = ___scrt_is_managed_app();
  if ((char)uVar8 != '\0') {
    if (!bVar2) {
      __cexit();
    }
    ___scrt_uninitialize_crt('\x01','\0');
    return iVar4;
  }
                    // WARNING: Subroutine does not return
  _exit(iVar4);
}



void entry(void)

{
  ___security_init_cookie();
  __scrt_common_main_seh();
  return;
}



void __cdecl guard_check_icall(void)

{
  return;
}



// WARNING: This is an inlined function
// Library Function - Single Match
//  __EH_epilog3
// 
// Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019

void __EH_epilog3(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-3];
  *unaff_EBP = unaff_retaddr;
  return;
}



// WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3

void FUN_00407358(void)

{
  uint unaff_EBP;
  
  __security_check_cookie(*(uint *)(unaff_EBP - 0x10) ^ unaff_EBP);
  return;
}



// WARNING: This is an inlined function
// WARNING: Unable to track spacebase fully for stack
// WARNING: Variable defined which should be unmapped: param_1
// Library Function - Single Match
//  __EH_prolog3
// 
// Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019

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
  *(uint *)((int)auStack_1c + iVar1 + 4) = DAT_0042c070 ^ (uint)&param_1;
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
// Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019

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
  *(uint *)((int)auStack_1c + iVar1 + 4) = DAT_0042c070 ^ (uint)&param_1;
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
// Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019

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
  *(uint *)((int)auStack_1c + iVar1 + 4) = DAT_0042c070 ^ (uint)&param_1;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



// WARNING: This is an inlined function
// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// Library Function - Single Match
//  __alloca_probe_16
// 
// Library: Visual Studio 2015 Release

uint __alloca_probe_16(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 0xf;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}



// WARNING: This is an inlined function
// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

uint __alloca_probe_8(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 7;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}



// Library Function - Single Match
//  ___raise_securityfailure
// 
// Library: Visual Studio 2015 Release

void __cdecl ___raise_securityfailure(_EXCEPTION_POINTERS *param_1)

{
  HANDLE hProcess;
  UINT uExitCode;
  
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter(param_1);
  uExitCode = 0xc0000409;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___report_gsfailure
// 
// Library: Visual Studio 2015 Release

void __cdecl ___report_gsfailure(void)

{
  code *pcVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX;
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
  byte bVar4;
  byte bVar5;
  byte in_AF;
  byte bVar6;
  byte bVar7;
  byte in_TF;
  byte in_IF;
  byte bVar8;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar9;
  undefined4 unaff_retaddr;
  
  uVar2 = IsProcessorFeaturePresent(0x17);
  uVar9 = CONCAT44(extraout_EDX,uVar2);
  bVar4 = 0;
  bVar8 = 0;
  bVar7 = (int)uVar2 < 0;
  bVar6 = uVar2 == 0;
  bVar5 = (POPCOUNT(uVar2 & 0xff) & 1U) == 0;
  uVar3 = extraout_ECX;
  if (!(bool)bVar6) {
    pcVar1 = (code *)swi(0x29);
    uVar9 = (*pcVar1)();
    uVar3 = extraout_ECX_00;
  }
  _DAT_0042d3b8 = (undefined4)((ulonglong)uVar9 >> 0x20);
  _DAT_0042d3c0 = (undefined4)uVar9;
  _DAT_0042d3d0 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar8 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(bVar7 & 1) * 0x80 | (uint)(bVar6 & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(bVar5 & 1) * 4 | (uint)(bVar4 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  _DAT_0042d3d4 = &stack0x00000004;
  _DAT_0042d310 = 0x10001;
  _DAT_0042d2c0 = 0xc0000409;
  _DAT_0042d2c4 = 1;
  _DAT_0042d2d0 = 1;
  DAT_0042d2d4 = 2;
  _DAT_0042d2cc = unaff_retaddr;
  _DAT_0042d39c = in_GS;
  _DAT_0042d3a0 = in_FS;
  _DAT_0042d3a4 = in_ES;
  _DAT_0042d3a8 = in_DS;
  _DAT_0042d3ac = unaff_EDI;
  _DAT_0042d3b0 = unaff_ESI;
  _DAT_0042d3b4 = unaff_EBX;
  _DAT_0042d3bc = uVar3;
  _DAT_0042d3c4 = unaff_EBP;
  DAT_0042d3c8 = unaff_retaddr;
  _DAT_0042d3cc = in_CS;
  _DAT_0042d3d8 = in_SS;
  ___raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_004213d8);
  return;
}



// Library Function - Single Match
//  ___report_rangecheckfailure
// 
// Library: Visual Studio 2015 Release

void ___report_rangecheckfailure(void)

{
  ___report_securityfailure(8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___report_securityfailure
// 
// Library: Visual Studio 2015 Release

void __cdecl ___report_securityfailure(undefined4 param_1)

{
  code *pcVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX;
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
  byte bVar4;
  byte bVar5;
  byte in_AF;
  byte bVar6;
  byte bVar7;
  byte in_TF;
  byte in_IF;
  byte bVar8;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar9;
  undefined4 unaff_retaddr;
  
  uVar2 = IsProcessorFeaturePresent(0x17);
  uVar9 = CONCAT44(extraout_EDX,uVar2);
  bVar4 = 0;
  bVar8 = 0;
  bVar7 = (int)uVar2 < 0;
  bVar6 = uVar2 == 0;
  bVar5 = (POPCOUNT(uVar2 & 0xff) & 1U) == 0;
  uVar3 = extraout_ECX;
  if (!(bool)bVar6) {
    pcVar1 = (code *)swi(0x29);
    uVar9 = (*pcVar1)();
    uVar3 = extraout_ECX_00;
  }
  _DAT_0042d3b8 = (undefined4)((ulonglong)uVar9 >> 0x20);
  _DAT_0042d3c0 = (undefined4)uVar9;
  _DAT_0042d3d0 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar8 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(bVar7 & 1) * 0x80 | (uint)(bVar6 & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(bVar5 & 1) * 4 | (uint)(bVar4 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  _DAT_0042d3d4 = &param_1;
  _DAT_0042d2c0 = 0xc0000409;
  _DAT_0042d2c4 = 1;
  _DAT_0042d2d0 = 1;
  DAT_0042d2d4 = param_1;
  _DAT_0042d2cc = unaff_retaddr;
  _DAT_0042d39c = in_GS;
  _DAT_0042d3a0 = in_FS;
  _DAT_0042d3a4 = in_ES;
  _DAT_0042d3a8 = in_DS;
  _DAT_0042d3ac = unaff_EDI;
  _DAT_0042d3b0 = unaff_ESI;
  _DAT_0042d3b4 = unaff_EBX;
  _DAT_0042d3bc = uVar3;
  _DAT_0042d3c4 = unaff_EBP;
  DAT_0042d3c8 = unaff_retaddr;
  _DAT_0042d3cc = in_CS;
  _DAT_0042d3d8 = in_SS;
  ___raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_004213d8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___scrt_fastfail
// 
// Library: Visual Studio 2015 Release

void ___scrt_fastfail(void)

{
  code *pcVar1;
  BOOL BVar2;
  LONG LVar3;
  undefined4 local_328 [39];
  EXCEPTION_RECORD local_5c;
  _EXCEPTION_POINTERS local_c;
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)();
  }
  _DAT_0042d5dc = 0;
  _memset(local_328,0,0x2cc);
  local_328[0] = 0x10001;
  _memset(&local_5c,0,0x50);
  local_5c.ExceptionCode = 0x40000015;
  local_5c.ExceptionFlags = 1;
  BVar2 = IsDebuggerPresent();
  local_c.ExceptionRecord = &local_5c;
  local_c.ContextRecord = (PCONTEXT)local_328;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar3 = UnhandledExceptionFilter(&local_c);
  if (LVar3 == 0) {
    _DAT_0042d5dc = _DAT_0042d5dc & -(uint)(BVar2 == 1);
  }
  return;
}



void FUN_00407802(void)

{
  SetUnhandledExceptionFilter(___scrt_unhandled_exception_filter_4);
  return;
}



// Library Function - Single Match
//  ___scrt_unhandled_exception_filter@4
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

undefined4 ___scrt_unhandled_exception_filter_4(int *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) &&
     ((iVar2 = piVar1[5], iVar2 == 0x19930520 ||
      (((iVar2 == 0x19930521 || (iVar2 == 0x19930522)) || (iVar2 == 0x1994000)))))) {
    terminate();
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return uVar4;
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_0040784f(void)

{
  _DAT_0042d5dc = 0;
  return;
}



undefined4 * __thiscall FUN_00407857(void *this,int param_1)

{
  FUN_004012a0(this,param_1);
  *(undefined ***)this = std::bad_array_new_length::vftable;
  return (undefined4 *)this;
}



undefined4 * __fastcall FUN_00407872(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[1] = "bad array new length";
  *param_1 = std::bad_array_new_length::vftable;
  return param_1;
}



// Library Function - Multiple Matches With Different Base Names
//  void __cdecl __scrt_throw_std_bad_alloc(void)
//  void __cdecl __scrt_throw_std_bad_array_new_length(void)
// 
// Library: Visual Studio 2015 Release

void FID_conflict___scrt_throw_std_bad_alloc(void)

{
  code *pcVar1;
  int local_10 [3];
  
  FUN_00404a76(local_10);
  __CxxThrowException_8(local_10,&DAT_0042ab48);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// Library Function - Multiple Matches With Different Base Names
//  void __cdecl __scrt_throw_std_bad_alloc(void)
//  void __cdecl __scrt_throw_std_bad_array_new_length(void)
// 
// Library: Visual Studio 2015 Release

void FID_conflict___scrt_throw_std_bad_alloc(void)

{
  code *pcVar1;
  int local_10 [3];
  
  FUN_00407872(local_10);
  __CxxThrowException_8(local_10,&DAT_0042ae0c);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// WARNING: Removing unreachable block (ram,0x00407905)
// WARNING: Removing unreachable block (ram,0x004079b5)
// WARNING: Removing unreachable block (ram,0x0040793f)
// Library Function - Single Match
//  ___isa_available_init
// 
// Library: Visual Studio 2015 Release

undefined4 ___isa_available_init(void)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  BOOL BVar5;
  uint uVar6;
  uint uVar7;
  uint in_XCR0;
  uint local_14;
  
  DAT_0042d5e4 = 0;
  DAT_0042c080 = DAT_0042c080 | 1;
  BVar5 = IsProcessorFeaturePresent(10);
  uVar4 = DAT_0042c080;
  if (BVar5 != 0) {
    local_14 = 0;
    DAT_0042c080 = DAT_0042c080 | 2;
    DAT_0042d5e4 = 1;
    piVar1 = (int *)cpuid_basic_info(0);
    puVar2 = (uint *)cpuid_Version_info(1);
    uVar7 = puVar2[3];
    if (((piVar1[2] == 0x49656e69 && piVar1[3] == 0x6c65746e) && piVar1[1] == 0x756e6547) &&
       (((((uVar6 = *puVar2 & 0xfff3ff0, uVar6 == 0x106c0 || (uVar6 == 0x20660)) ||
          (uVar6 == 0x20670)) || ((uVar6 == 0x30650 || (uVar6 == 0x30660)))) || (uVar6 == 0x30670)))
       ) {
      DAT_0042d5e8 = DAT_0042d5e8 | 1;
    }
    if (6 < *piVar1) {
      iVar3 = cpuid_Extended_Feature_Enumeration_info(7);
      local_14 = *(uint *)(iVar3 + 4);
      if ((local_14 & 0x200) != 0) {
        DAT_0042d5e8 = DAT_0042d5e8 | 2;
      }
    }
    if ((uVar7 & 0x100000) != 0) {
      DAT_0042c080 = uVar4 | 6;
      DAT_0042d5e4 = 2;
      if ((((uVar7 & 0x8000000) != 0) && ((uVar7 & 0x10000000) != 0)) && ((in_XCR0 & 6) == 6)) {
        DAT_0042c080 = uVar4 | 0xe;
        DAT_0042d5e4 = 3;
        if ((local_14 & 0x20) != 0) {
          DAT_0042c080 = uVar4 | 0x2e;
          DAT_0042d5e4 = 5;
        }
      }
    }
  }
  return 0;
}



undefined4 FUN_00407a5e(void)

{
  return 1;
}



// Library Function - Single Match
//  ___scrt_is_ucrt_dll_in_use
// 
// Library: Visual Studio 2015 Release

bool ___scrt_is_ucrt_dll_in_use(void)

{
  return DAT_0042de84 != 0;
}



// WARNING: This is an inlined function
// WARNING: Unable to track spacebase fully for stack
// WARNING: Variable defined which should be unmapped: param_2
// Library Function - Single Match
//  __SEH_prolog4
// 
// Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019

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
  *(uint *)((int)auStack_1c + iVar1 + 4) = DAT_0042c070 ^ (uint)&param_2;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



// WARNING: This is an inlined function
// Library Function - Single Match
//  __SEH_epilog4
// 
// Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019

void __SEH_epilog4(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}



// Library Function - Single Match
//  ___security_init_cookie
// 
// Library: Visual Studio 2015 Release

void __cdecl ___security_init_cookie(void)

{
  DWORD DVar1;
  LARGE_INTEGER local_18;
  _FILETIME local_10;
  uint local_8;
  
  local_10.dwLowDateTime = 0;
  local_10.dwHighDateTime = 0;
  if ((DAT_0042c070 == 0xbb40e64e) || ((DAT_0042c070 & 0xffff0000) == 0)) {
    GetSystemTimeAsFileTime(&local_10);
    local_8 = local_10.dwHighDateTime ^ local_10.dwLowDateTime;
    DVar1 = GetCurrentThreadId();
    local_8 = local_8 ^ DVar1;
    DVar1 = GetCurrentProcessId();
    local_8 = local_8 ^ DVar1;
    QueryPerformanceCounter(&local_18);
    DAT_0042c070 = local_18.s.HighPart ^ local_18.s.LowPart ^ local_8 ^ (uint)&local_8;
    if (DAT_0042c070 == 0xbb40e64e) {
      DAT_0042c070 = 0xbb40e64f;
    }
    else if ((DAT_0042c070 & 0xffff0000) == 0) {
      DAT_0042c070 = DAT_0042c070 | (DAT_0042c070 | 0x4711) << 0x10;
    }
    DAT_0042c06c = ~DAT_0042c070;
  }
  else {
    DAT_0042c06c = ~DAT_0042c070;
  }
  return;
}



undefined4 FUN_00407b67(void)

{
  return 0x4000;
}



void FUN_00407b6d(void)

{
  InitializeSListHead((PSLIST_HEADER)&DAT_0042d5f0);
  return;
}



undefined1 FUN_00407b79(void)

{
  return 1;
}



void FUN_00407b7c(void)

{
  code *pcVar1;
  errno_t eVar2;
  
  eVar2 = __controlfp_s((uint *)0x0,0x10000,0x30000);
  if (eVar2 == 0) {
    return;
  }
  ___scrt_fastfail();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



undefined * FUN_00407b9d(void)

{
  return &DAT_0042d5f8;
}



void FUN_00407ba3(void)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00406579();
  *puVar1 = *puVar1 | 4;
  puVar1[1] = puVar1[1];
  puVar1 = (uint *)FUN_00407b9d();
  *puVar1 = *puVar1 | 2;
  puVar1[1] = puVar1[1];
  return;
}



bool FUN_00407bc0(void)

{
  return DAT_0042c090 == 0;
}



undefined * FUN_00407bcc(void)

{
  return &DAT_0042de80;
}



undefined * FUN_00407bd2(void)

{
  return &DAT_0042de7c;
}



// WARNING: Removing unreachable block (ram,0x00407be8)
// WARNING: Removing unreachable block (ram,0x00407be9)
// WARNING: Removing unreachable block (ram,0x00407bef)
// WARNING: Removing unreachable block (ram,0x00407bf8)
// WARNING: Removing unreachable block (ram,0x00407bff)

void FUN_00407bd8(void)

{
  return;
}



// WARNING: Removing unreachable block (ram,0x00407c13)
// WARNING: Removing unreachable block (ram,0x00407c14)
// WARNING: Removing unreachable block (ram,0x00407c1a)
// WARNING: Removing unreachable block (ram,0x00407c23)
// WARNING: Removing unreachable block (ram,0x00407c2a)

void FUN_00407c03(void)

{
  return;
}



// guard_check_icall

void __cdecl guard_check_icall(void)

{
  return;
}



// WARNING: This is an inlined function
// Library Function - Single Match
//  __alloca_probe
// 
// Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019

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
//  ___std_exception_copy
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___std_exception_copy(undefined4 *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char cVar2;
  char *_Dst;
  char *pcVar3;
  char *_Memory;
  
  if ((*(char *)(param_1 + 1) == '\0') || (pcVar3 = (char *)*param_1, pcVar3 == (char *)0x0)) {
    *param_2 = *param_1;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  else {
    pcVar1 = pcVar3 + 1;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    _Dst = (char *)FUN_0040c26e((size_t)(pcVar3 + (1 - (int)pcVar1)));
    _Memory = _Dst;
    if (_Dst != (char *)0x0) {
      _strcpy_s(_Dst,(rsize_t)(pcVar3 + (1 - (int)pcVar1)),(char *)*param_1);
      _Memory = (char *)0x0;
      *param_2 = _Dst;
      *(undefined1 *)(param_2 + 1) = 1;
    }
    FID_conflict__free(_Memory);
  }
  return;
}



// Library Function - Single Match
//  ___std_exception_destroy
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___std_exception_destroy(undefined4 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    FID_conflict__free((void *)*param_1);
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}



ulonglong __cdecl FUN_00407ce0(uint *param_1,uint *param_2,uint param_3)

{
  undefined8 uVar1;
  uint uVar2;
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
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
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
  uint *puVar48;
  undefined4 *puVar49;
  undefined4 *puVar50;
  uint *puVar51;
  undefined4 *puVar52;
  undefined4 *puVar53;
  uint uVar54;
  ulonglong uVar55;
  
  if ((param_2 < param_1) && (param_1 < (uint *)(param_3 + (int)param_2))) {
    puVar49 = (undefined4 *)(param_3 + (int)param_2);
    puVar52 = (undefined4 *)(param_3 + (int)param_1);
    uVar46 = param_3;
    uVar47 = param_3;
    if (0x1f < param_3) {
      if ((DAT_0042c080 >> 1 & 1) == 0) {
        if (((uint)puVar52 & 3) != 0) {
          uVar47 = (uint)puVar52 & 3;
          param_3 = param_3 - uVar47;
          do {
            *(undefined1 *)((int)puVar52 - 1) = *(undefined1 *)((int)puVar49 + -1);
            puVar49 = (undefined4 *)((int)puVar49 + -1);
            puVar52 = (undefined4 *)((int)puVar52 - 1);
            uVar47 = uVar47 - 1;
          } while (uVar47 != 0);
        }
        uVar46 = param_3;
        if (0x1f < param_3) {
          uVar46 = param_3 >> 2;
          while( true ) {
            if (uVar46 == 0) break;
            uVar46 = uVar46 - 1;
            puVar52[-1] = puVar49[-1];
            puVar49 = puVar49 + -1;
            puVar52 = puVar52 + -1;
          }
          switch(param_3 & 3) {
          case 0:
            return CONCAT44(param_3,param_1) & 0x3ffffffff;
          case 1:
            *(undefined1 *)((int)puVar52 - 1) = *(undefined1 *)((int)puVar49 + -1);
            return CONCAT44(param_3,param_1) & 0x3ffffffff;
          case 2:
            *(undefined1 *)((int)puVar52 - 1) = *(undefined1 *)((int)puVar49 + -1);
            *(undefined1 *)((int)puVar52 - 2) = *(undefined1 *)((int)puVar49 + -2);
            return CONCAT44(param_3,param_1) & 0x3ffffffff;
          case 3:
            *(undefined1 *)((int)puVar52 - 1) = *(undefined1 *)((int)puVar49 + -1);
            *(undefined1 *)((int)puVar52 - 2) = *(undefined1 *)((int)puVar49 + -2);
            *(undefined1 *)((int)puVar52 - 3) = *(undefined1 *)((int)puVar49 + -3);
            return CONCAT44(param_3,param_1) & 0x3ffffffff;
          }
        }
      }
      else {
        while (puVar50 = puVar49, puVar53 = puVar52, ((uint)puVar52 & 0xf) != 0) {
          puVar49 = (undefined4 *)((int)puVar49 + -1);
          puVar52 = (undefined4 *)((int)puVar52 + -1);
          *(undefined1 *)puVar52 = *(undefined1 *)puVar49;
          uVar46 = uVar46 - 1;
        }
        do {
          puVar49 = puVar50;
          puVar52 = puVar53;
          if (uVar46 < 0x80) break;
          puVar49 = puVar50 + -0x20;
          puVar52 = puVar53 + -0x20;
          uVar3 = puVar50[-0x1f];
          uVar4 = puVar50[-0x1e];
          uVar5 = puVar50[-0x1d];
          uVar6 = puVar50[-0x1c];
          uVar7 = puVar50[-0x1b];
          uVar8 = puVar50[-0x1a];
          uVar9 = puVar50[-0x19];
          uVar10 = puVar50[-0x18];
          uVar11 = puVar50[-0x17];
          uVar12 = puVar50[-0x16];
          uVar13 = puVar50[-0x15];
          uVar14 = puVar50[-0x14];
          uVar15 = puVar50[-0x13];
          uVar16 = puVar50[-0x12];
          uVar17 = puVar50[-0x11];
          uVar18 = puVar50[-0x10];
          uVar19 = puVar50[-0xf];
          uVar20 = puVar50[-0xe];
          uVar21 = puVar50[-0xd];
          uVar22 = puVar50[-0xc];
          uVar23 = puVar50[-0xb];
          uVar24 = puVar50[-10];
          uVar25 = puVar50[-9];
          uVar26 = puVar50[-8];
          uVar27 = puVar50[-7];
          uVar28 = puVar50[-6];
          uVar29 = puVar50[-5];
          uVar30 = puVar50[-4];
          uVar31 = puVar50[-3];
          uVar32 = puVar50[-2];
          uVar33 = puVar50[-1];
          *puVar52 = *puVar49;
          puVar53[-0x1f] = uVar3;
          puVar53[-0x1e] = uVar4;
          puVar53[-0x1d] = uVar5;
          puVar53[-0x1c] = uVar6;
          puVar53[-0x1b] = uVar7;
          puVar53[-0x1a] = uVar8;
          puVar53[-0x19] = uVar9;
          puVar53[-0x18] = uVar10;
          puVar53[-0x17] = uVar11;
          puVar53[-0x16] = uVar12;
          puVar53[-0x15] = uVar13;
          puVar53[-0x14] = uVar14;
          puVar53[-0x13] = uVar15;
          puVar53[-0x12] = uVar16;
          puVar53[-0x11] = uVar17;
          puVar53[-0x10] = uVar18;
          puVar53[-0xf] = uVar19;
          puVar53[-0xe] = uVar20;
          puVar53[-0xd] = uVar21;
          puVar53[-0xc] = uVar22;
          puVar53[-0xb] = uVar23;
          puVar53[-10] = uVar24;
          puVar53[-9] = uVar25;
          puVar53[-8] = uVar26;
          puVar53[-7] = uVar27;
          puVar53[-6] = uVar28;
          puVar53[-5] = uVar29;
          puVar53[-4] = uVar30;
          puVar53[-3] = uVar31;
          puVar53[-2] = uVar32;
          puVar53[-1] = uVar33;
          uVar46 = uVar46 - 0x80;
          puVar50 = puVar49;
          puVar53 = puVar52;
        } while ((uVar46 & 0xffffff80) != 0);
        puVar50 = puVar49;
        puVar53 = puVar52;
        if (0x1f < uVar46) {
          do {
            puVar49 = puVar50 + -8;
            puVar52 = puVar53 + -8;
            uVar3 = puVar50[-7];
            uVar4 = puVar50[-6];
            uVar5 = puVar50[-5];
            uVar6 = puVar50[-4];
            uVar7 = puVar50[-3];
            uVar8 = puVar50[-2];
            uVar9 = puVar50[-1];
            *puVar52 = *puVar49;
            puVar53[-7] = uVar3;
            puVar53[-6] = uVar4;
            puVar53[-5] = uVar5;
            puVar53[-4] = uVar6;
            puVar53[-3] = uVar7;
            puVar53[-2] = uVar8;
            puVar53[-1] = uVar9;
            uVar46 = uVar46 - 0x20;
            puVar50 = puVar49;
            puVar53 = puVar52;
          } while ((uVar46 & 0xffffffe0) != 0);
        }
      }
    }
    for (; (uVar46 & 0xfffffffc) != 0; uVar46 = uVar46 - 4) {
      puVar52 = puVar52 + -1;
      puVar49 = puVar49 + -1;
      *puVar52 = *puVar49;
    }
    for (; uVar46 != 0; uVar46 = uVar46 - 1) {
      puVar52 = (undefined4 *)((int)puVar52 - 1);
      puVar49 = (undefined4 *)((int)puVar49 + -1);
      *(undefined1 *)puVar52 = *(undefined1 *)puVar49;
    }
    return CONCAT44(uVar47,param_1);
  }
  uVar46 = param_3;
  puVar51 = param_1;
  if (0x1f < param_3) {
    if (param_3 < 0x80) {
      if ((DAT_0042c080 >> 1 & 1) != 0) {
LAB_004081ad:
        if (uVar46 == 0) goto LAB_00408210;
        for (param_3 = uVar46 >> 5; param_3 != 0; param_3 = param_3 - 1) {
          uVar47 = param_2[1];
          uVar54 = param_2[2];
          uVar2 = param_2[3];
          uVar34 = param_2[4];
          uVar35 = param_2[5];
          uVar36 = param_2[6];
          uVar37 = param_2[7];
          *puVar51 = *param_2;
          puVar51[1] = uVar47;
          puVar51[2] = uVar54;
          puVar51[3] = uVar2;
          puVar51[4] = uVar34;
          puVar51[5] = uVar35;
          puVar51[6] = uVar36;
          puVar51[7] = uVar37;
          param_2 = param_2 + 8;
          puVar51 = puVar51 + 8;
        }
        goto LAB_004081db;
      }
LAB_00407f07:
      uVar46 = (uint)param_1 & 3;
      while (uVar46 != 0) {
        *(char *)puVar51 = (char)*param_2;
        param_3 = param_3 - 1;
        param_2 = (uint *)((int)param_2 + 1);
        puVar51 = (uint *)((int)puVar51 + 1);
        uVar46 = (uint)puVar51 & 3;
      }
    }
    else {
      if ((DAT_0042d5e8 >> 1 & 1) != 0) {
        for (; uVar46 != 0; uVar46 = uVar46 - 1) {
          *(char *)puVar51 = (char)*param_2;
          param_2 = (uint *)((int)param_2 + 1);
          puVar51 = (uint *)((int)puVar51 + 1);
        }
        return CONCAT44(param_3,param_1);
      }
      if (((((uint)param_1 ^ (uint)param_2) & 0xf) == 0) && ((DAT_0042c080 >> 1 & 1) != 0)) {
        if (((uint)param_2 & 0xf) != 0) {
          uVar47 = 0x10 - ((uint)param_2 & 0xf);
          param_3 = param_3 - uVar47;
          for (uVar46 = uVar47 & 3; uVar46 != 0; uVar46 = uVar46 - 1) {
            *(char *)puVar51 = (char)*param_2;
            param_2 = (uint *)((int)param_2 + 1);
            puVar51 = (uint *)((int)puVar51 + 1);
          }
          for (uVar47 = uVar47 >> 2; uVar47 != 0; uVar47 = uVar47 - 1) {
            *puVar51 = *param_2;
            param_2 = param_2 + 1;
            puVar51 = puVar51 + 1;
          }
        }
        uVar46 = param_3 & 0x7f;
        for (param_3 = param_3 >> 7; param_3 != 0; param_3 = param_3 - 1) {
          uVar47 = param_2[1];
          uVar54 = param_2[2];
          uVar2 = param_2[3];
          uVar34 = param_2[4];
          uVar35 = param_2[5];
          uVar36 = param_2[6];
          uVar37 = param_2[7];
          uVar38 = param_2[8];
          uVar39 = param_2[9];
          uVar40 = param_2[10];
          uVar41 = param_2[0xb];
          uVar42 = param_2[0xc];
          uVar43 = param_2[0xd];
          uVar44 = param_2[0xe];
          uVar45 = param_2[0xf];
          *puVar51 = *param_2;
          puVar51[1] = uVar47;
          puVar51[2] = uVar54;
          puVar51[3] = uVar2;
          puVar51[4] = uVar34;
          puVar51[5] = uVar35;
          puVar51[6] = uVar36;
          puVar51[7] = uVar37;
          puVar51[8] = uVar38;
          puVar51[9] = uVar39;
          puVar51[10] = uVar40;
          puVar51[0xb] = uVar41;
          puVar51[0xc] = uVar42;
          puVar51[0xd] = uVar43;
          puVar51[0xe] = uVar44;
          puVar51[0xf] = uVar45;
          uVar47 = param_2[0x11];
          uVar54 = param_2[0x12];
          uVar2 = param_2[0x13];
          uVar34 = param_2[0x14];
          uVar35 = param_2[0x15];
          uVar36 = param_2[0x16];
          uVar37 = param_2[0x17];
          uVar38 = param_2[0x18];
          uVar39 = param_2[0x19];
          uVar40 = param_2[0x1a];
          uVar41 = param_2[0x1b];
          uVar42 = param_2[0x1c];
          uVar43 = param_2[0x1d];
          uVar44 = param_2[0x1e];
          uVar45 = param_2[0x1f];
          puVar51[0x10] = param_2[0x10];
          puVar51[0x11] = uVar47;
          puVar51[0x12] = uVar54;
          puVar51[0x13] = uVar2;
          puVar51[0x14] = uVar34;
          puVar51[0x15] = uVar35;
          puVar51[0x16] = uVar36;
          puVar51[0x17] = uVar37;
          puVar51[0x18] = uVar38;
          puVar51[0x19] = uVar39;
          puVar51[0x1a] = uVar40;
          puVar51[0x1b] = uVar41;
          puVar51[0x1c] = uVar42;
          puVar51[0x1d] = uVar43;
          puVar51[0x1e] = uVar44;
          puVar51[0x1f] = uVar45;
          param_2 = param_2 + 0x20;
          puVar51 = puVar51 + 0x20;
        }
        goto LAB_004081ad;
      }
      if (((DAT_0042d5e8 & 1) == 0) || (((uint)param_1 & 3) != 0)) goto LAB_00407f07;
      if (((uint)param_2 & 3) == 0) {
        if (((uint)param_1 >> 2 & 1) != 0) {
          uVar46 = *param_2;
          param_3 = param_3 - 4;
          param_2 = param_2 + 1;
          *param_1 = uVar46;
          param_1 = param_1 + 1;
        }
        if (((uint)param_1 >> 3 & 1) != 0) {
          uVar1 = *(undefined8 *)param_2;
          param_3 = param_3 - 8;
          param_2 = param_2 + 2;
          *(undefined8 *)param_1 = uVar1;
          param_1 = param_1 + 2;
        }
        if (((uint)param_2 & 7) == 0) {
          puVar51 = param_2 + -2;
          uVar46 = *param_2;
          uVar47 = param_2[1];
          do {
            puVar48 = puVar51;
            uVar34 = puVar48[8];
            uVar35 = puVar48[9];
            param_3 = param_3 - 0x30;
            uVar36 = puVar48[6];
            uVar37 = puVar48[7];
            uVar38 = puVar48[8];
            uVar39 = puVar48[9];
            uVar54 = puVar48[0xe];
            uVar2 = puVar48[0xf];
            uVar40 = puVar48[10];
            uVar41 = puVar48[0xb];
            uVar42 = puVar48[0xc];
            uVar43 = puVar48[0xd];
            param_1[2] = uVar46;
            param_1[3] = uVar47;
            param_1[4] = uVar34;
            param_1[5] = uVar35;
            param_1[6] = uVar36;
            param_1[7] = uVar37;
            param_1[8] = uVar38;
            param_1[9] = uVar39;
            param_1[10] = uVar40;
            param_1[0xb] = uVar41;
            param_1[0xc] = uVar42;
            param_1[0xd] = uVar43;
            param_1 = param_1 + 0xc;
            puVar51 = puVar48 + 0xc;
            uVar46 = uVar54;
            uVar47 = uVar2;
          } while (0x2f < (int)param_3);
          puVar48 = puVar48 + 0xe;
        }
        else if (((uint)param_2 >> 3 & 1) == 0) {
          puVar51 = param_2 + -1;
          uVar46 = *param_2;
          uVar47 = param_2[1];
          uVar54 = param_2[2];
          do {
            puVar48 = puVar51;
            uVar36 = puVar48[8];
            param_3 = param_3 - 0x30;
            uVar37 = puVar48[5];
            uVar38 = puVar48[6];
            uVar39 = puVar48[7];
            uVar40 = puVar48[8];
            uVar2 = puVar48[0xd];
            uVar34 = puVar48[0xe];
            uVar35 = puVar48[0xf];
            uVar41 = puVar48[9];
            uVar42 = puVar48[10];
            uVar43 = puVar48[0xb];
            uVar44 = puVar48[0xc];
            param_1[1] = uVar46;
            param_1[2] = uVar47;
            param_1[3] = uVar54;
            param_1[4] = uVar36;
            param_1[5] = uVar37;
            param_1[6] = uVar38;
            param_1[7] = uVar39;
            param_1[8] = uVar40;
            param_1[9] = uVar41;
            param_1[10] = uVar42;
            param_1[0xb] = uVar43;
            param_1[0xc] = uVar44;
            param_1 = param_1 + 0xc;
            puVar51 = puVar48 + 0xc;
            uVar46 = uVar2;
            uVar47 = uVar34;
            uVar54 = uVar35;
          } while (0x2f < (int)param_3);
          puVar48 = puVar48 + 0xd;
        }
        else {
          puVar51 = param_2 + -3;
          uVar46 = *param_2;
          do {
            puVar48 = puVar51;
            uVar54 = puVar48[8];
            uVar2 = puVar48[9];
            uVar34 = puVar48[10];
            param_3 = param_3 - 0x30;
            uVar35 = puVar48[7];
            uVar36 = puVar48[8];
            uVar37 = puVar48[9];
            uVar38 = puVar48[10];
            uVar47 = puVar48[0xf];
            uVar39 = puVar48[0xb];
            uVar40 = puVar48[0xc];
            uVar41 = puVar48[0xd];
            uVar42 = puVar48[0xe];
            param_1[3] = uVar46;
            param_1[4] = uVar54;
            param_1[5] = uVar2;
            param_1[6] = uVar34;
            param_1[7] = uVar35;
            param_1[8] = uVar36;
            param_1[9] = uVar37;
            param_1[10] = uVar38;
            param_1[0xb] = uVar39;
            param_1[0xc] = uVar40;
            param_1[0xd] = uVar41;
            param_1[0xe] = uVar42;
            param_1 = param_1 + 0xc;
            puVar51 = puVar48 + 0xc;
            uVar46 = uVar47;
          } while (0x2f < (int)param_3);
          puVar48 = puVar48 + 0xf;
        }
        for (; 0xf < (int)param_3; param_3 = param_3 - 0x10) {
          uVar46 = *puVar48;
          uVar47 = puVar48[1];
          uVar54 = puVar48[2];
          uVar2 = puVar48[3];
          puVar48 = puVar48 + 4;
          *param_1 = uVar46;
          param_1[1] = uVar47;
          param_1[2] = uVar54;
          param_1[3] = uVar2;
          param_1 = param_1 + 4;
        }
        if ((param_3 >> 2 & 1) != 0) {
          uVar46 = *puVar48;
          param_3 = param_3 - 4;
          puVar48 = puVar48 + 1;
          *param_1 = uVar46;
          param_1 = param_1 + 1;
        }
        if ((param_3 >> 3 & 1) != 0) {
          param_3 = param_3 - 8;
          *(undefined8 *)param_1 = *(undefined8 *)puVar48;
        }
                    // WARNING: Could not recover jumptable at 0x00407f05. Too many branches
                    // WARNING: Treating indirect jump as call
        uVar55 = (*(code *)(&switchD_00407f35::switchdataD_00407f44)[param_3])();
        return uVar55;
      }
    }
    uVar46 = param_3;
    if (0x1f < param_3) {
      for (uVar46 = param_3 >> 2; uVar46 != 0; uVar46 = uVar46 - 1) {
        *puVar51 = *param_2;
        param_2 = param_2 + 1;
        puVar51 = puVar51 + 1;
      }
      switch(param_3 & 3) {
      case 0:
        return CONCAT44(param_3,param_1) & 0x3ffffffff;
      case 1:
        *(char *)puVar51 = (char)*param_2;
        return CONCAT44(param_3,param_1) & 0x3ffffffff;
      case 2:
        *(char *)puVar51 = (char)*param_2;
        *(undefined1 *)((int)puVar51 + 1) = *(undefined1 *)((int)param_2 + 1);
        return CONCAT44(param_3,param_1) & 0x3ffffffff;
      case 3:
        *(char *)puVar51 = (char)*param_2;
        *(undefined1 *)((int)puVar51 + 1) = *(undefined1 *)((int)param_2 + 1);
        *(undefined1 *)((int)puVar51 + 2) = *(undefined1 *)((int)param_2 + 2);
        return CONCAT44(param_3,param_1) & 0x3ffffffff;
      }
    }
  }
LAB_004081db:
  if ((uVar46 & 0x1f) != 0) {
    for (uVar47 = (uVar46 & 0x1f) >> 2; uVar47 != 0; uVar47 = uVar47 - 1) {
      param_3 = *param_2;
      *puVar51 = param_3;
      puVar51 = puVar51 + 1;
      param_2 = param_2 + 1;
    }
    for (uVar46 = uVar46 & 3; uVar46 != 0; uVar46 = uVar46 - 1) {
      *(char *)puVar51 = (char)*param_2;
      param_2 = (uint *)((int)param_2 + 1);
      puVar51 = (uint *)((int)puVar51 + 1);
    }
  }
LAB_00408210:
  return CONCAT44(param_3,param_1);
}



// Library Function - Single Match
//  __get_purecall_handler
// 
// Library: Visual Studio 2015 Release

_purecall_handler __cdecl __get_purecall_handler(void)

{
  byte bVar1;
  
  LOCK();
  if (DAT_0042d638 == 0) {
    DAT_0042d638 = 0;
  }
  UNLOCK();
  bVar1 = (byte)DAT_0042c070 & 0x1f;
  return (_purecall_handler)
         ((DAT_0042d638 ^ DAT_0042c070) >> bVar1 | (DAT_0042d638 ^ DAT_0042c070) << 0x20 - bVar1);
}



// Library Function - Single Match
//  __purecall
// 
// Library: Visual Studio 2015 Release

void __purecall(void)

{
  _purecall_handler p_Var1;
  
  p_Var1 = __get_purecall_handler();
  if (p_Var1 != (_purecall_handler)0x0) {
    guard_check_icall();
    (*p_Var1)();
  }
                    // WARNING: Subroutine does not return
  _abort();
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___DestructExceptionObject
// 
// Library: Visual Studio 2015 Release

void __cdecl ___DestructExceptionObject(int *param_1)

{
  byte *pbVar1;
  code *pcVar2;
  int *piVar3;
  
  if ((((param_1 != (int *)0x0) && (*param_1 == -0x1f928c9d)) && (param_1[4] == 3)) &&
     ((((param_1[5] == 0x19930520 || (param_1[5] == 0x19930521)) || (param_1[5] == 0x19930522)) &&
      (pbVar1 = (byte *)param_1[7], pbVar1 != (byte *)0x0)))) {
    if (*(undefined **)(pbVar1 + 4) == (undefined *)0x0) {
      if (((*pbVar1 & 0x10) != 0) && (piVar3 = *(int **)param_1[6], piVar3 != (int *)0x0)) {
        pcVar2 = *(code **)(*piVar3 + 8);
        guard_check_icall();
        (*pcVar2)(piVar3);
      }
    }
    else {
      FID_conflict__CallMemberFunction2(param_1[6],*(undefined **)(pbVar1 + 4));
    }
  }
  return;
}



undefined4 * __thiscall FUN_00408322(void *this,int param_1)

{
  FUN_004012a0(this,param_1);
  *(undefined ***)this = std::bad_exception::vftable;
  return (undefined4 *)this;
}



// Library Function - Single Match
//  public: __thiscall std::bad_exception::bad_exception(void)
// 
// Library: Visual Studio 2015 Release

bad_exception * __thiscall std::bad_exception::bad_exception(bad_exception *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(char **)(this + 4) = "bad exception";
  *(undefined ***)this = vftable;
  return this;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
// _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)
// 
// Library: Visual Studio 2015 Release

void * __cdecl
CallCatchBlock(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
              _s_FuncInfo *param_4,void *param_5,int param_6,ulong param_7)

{
  int iVar1;
  undefined4 local_4c [2];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_30;
  void *local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0042ae70;
  uStack_c = 0x408361;
  local_20 = param_5;
  local_40 = 0;
  local_30 = *(undefined4 *)(param_2 + -4);
  local_34 = __CreateFrameInfo(local_4c,*(undefined4 *)(param_1 + 0x18));
  iVar1 = ___vcrt_getptd();
  local_38 = *(undefined4 *)(iVar1 + 0x10);
  iVar1 = ___vcrt_getptd();
  local_3c = *(undefined4 *)(iVar1 + 0x14);
  iVar1 = ___vcrt_getptd();
  *(EHExceptionRecord **)(iVar1 + 0x10) = param_1;
  iVar1 = ___vcrt_getptd();
  *(_CONTEXT **)(iVar1 + 0x14) = param_3;
  local_44 = 1;
  local_8 = (undefined *)0x1;
  local_20 = _CallCatchBlock2(param_2,param_4,param_5,param_6,param_7);
  local_8 = (undefined *)0xfffffffe;
  local_44 = 0;
  FUN_00408490();
  return param_2;
}



void FUN_00408490(void)

{
  int iVar1;
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_EBX + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
  __FindAndUnlinkFrame(*(int *)(unaff_EBP + -0x30));
  iVar1 = ___vcrt_getptd();
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(unaff_EBP + -0x34);
  iVar1 = ___vcrt_getptd();
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(unaff_EBP + -0x38);
  if (((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) &&
       ((unaff_EDI[5] == 0x19930520 ||
        ((unaff_EDI[5] == 0x19930521 || (unaff_EDI[5] == 0x19930522)))))) &&
      (*(int *)(unaff_EBP + -0x3c) == 0)) &&
     ((*(int *)(unaff_EBP + -0x1c) != 0 &&
      (iVar1 = __IsExceptionObjectToBeDestroyed(unaff_EDI[6]), iVar1 != 0)))) {
    ___DestructExceptionObject(unaff_EDI);
  }
  return;
}



// WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3

void FUN_00408511(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = ___vcrt_getptd();
  if (*(int *)(iVar2 + 0x1c) == 0) {
    unexpected();
    iVar2 = ___vcrt_getptd();
    *(undefined4 *)(iVar2 + 0x1c) = param_1;
    __CxxThrowException_8((int *)0x0,(byte *)0x0);
  }
  terminate();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



void Catch_All_00408531(void)

{
  code *pcVar1;
  int iVar2;
  int unaff_EBP;
  
  iVar2 = ___vcrt_getptd();
  *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(unaff_EBP + 8);
  __CxxThrowException_8((int *)0x0,(byte *)0x0);
  terminate();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// Library Function - Single Match
//  void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
// *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const
// *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *,unsigned char)
// 
// Library: Visual Studio 2015 Release

void __cdecl
CatchIt(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
       _s_FuncInfo *param_5,_s_HandlerType *param_6,_s_CatchableType *param_7,
       _s_TryBlockMapEntry *param_8,int param_9,EHRegistrationNode *param_10,uchar param_11)

{
  void *pvVar1;
  
  if (param_7 != (_s_CatchableType *)0x0) {
    ___BuildCatchObject((int)param_1,(uint *)param_2,&param_6->adjectives,(byte *)param_7);
  }
  if (param_10 == (EHRegistrationNode *)0x0) {
    param_10 = param_2;
  }
  _UnwindNestedFrames(param_10,param_1);
  ___FrameUnwindToState((int)param_2,param_4,(int)param_5,param_8->tryLow);
  *(__ehstate_t *)(param_2 + 8) = param_8->tryHigh + 1;
  pvVar1 = CallCatchBlock(param_1,param_2,param_3,param_5,param_6->addressOfHandler,param_9,0x100);
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,param_2);
  }
  return;
}



// Library Function - Single Match
//  int __cdecl ExFilterRethrow(struct _EXCEPTION_POINTERS *)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

int __cdecl ExFilterRethrow(_EXCEPTION_POINTERS *param_1)

{
  PEXCEPTION_RECORD pEVar1;
  int iVar2;
  
  pEVar1 = param_1->ExceptionRecord;
  if ((((pEVar1->ExceptionCode == 0xe06d7363) && (pEVar1->NumberParameters == 3)) &&
      ((pEVar1->ExceptionInformation[0] == 0x19930520 ||
       ((pEVar1->ExceptionInformation[0] == 0x19930521 ||
        (pEVar1->ExceptionInformation[0] == 0x19930522)))))) &&
     (pEVar1->ExceptionInformation[2] == 0)) {
    iVar2 = ___vcrt_getptd();
    *(undefined4 *)(iVar2 + 0x20) = 1;
    return 1;
  }
  return 0;
}



// Library Function - Single Match
//  void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
// *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)
// 
// Library: Visual Studio 2015 Release

void __cdecl
FindHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
           _s_FuncInfo *param_5,uchar param_6,int param_7,EHRegistrationNode *param_8)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uchar uVar4;
  int iVar5;
  _s_TryBlockMapEntry *p_Var6;
  EHExceptionRecord *unaff_ESI;
  EHRegistrationNode *pEVar7;
  bad_exception local_48 [12];
  _s_TryBlockMapEntry *local_3c;
  int local_38;
  int *local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  _s_ESTypeList *local_24;
  int local_20;
  uint local_1c;
  _s_HandlerType *local_18;
  int *local_14;
  _CONTEXT *local_10;
  int local_c;
  char local_5;
  
  local_2c = local_2c & 0xffffff00;
  local_5 = '\0';
  if (param_5->maxState < 0x81) {
    local_c = (int)(char)param_2[8];
  }
  else {
    local_c = *(int *)(param_2 + 8);
  }
  if ((local_c < -1) || (param_5->maxState <= local_c)) {
LAB_00408933:
    terminate();
LAB_00408938:
    ___DestructExceptionObject((int *)unaff_ESI);
    std::bad_exception::bad_exception(local_48);
    unaff_ESI = (EHExceptionRecord *)&DAT_0042af4c;
    __CxxThrowException_8((int *)local_48,&DAT_0042af4c);
  }
  else {
    unaff_ESI = param_1;
    if (*(int *)param_1 != -0x1f928c9d) {
LAB_004088ff:
      if (param_5->nTryBlocks != 0) {
        if (param_6 != '\0') goto LAB_00408933;
        FindHandlerForForeignException
                  (unaff_ESI,param_2,param_3,param_4,param_5,local_c,param_7,param_8);
      }
      goto LAB_00408921;
    }
    if ((*(int *)(param_1 + 0x10) != 3) ||
       ((((*(int *)(param_1 + 0x14) != 0x19930520 && (*(int *)(param_1 + 0x14) != 0x19930521)) &&
         (*(int *)(param_1 + 0x14) != 0x19930522)) || (*(int *)(param_1 + 0x1c) != 0)))) {
      local_10 = param_3;
      goto LAB_00408743;
    }
    iVar5 = ___vcrt_getptd();
    if (*(int *)(iVar5 + 0x10) == 0) {
      return;
    }
    iVar5 = ___vcrt_getptd();
    unaff_ESI = *(EHExceptionRecord **)(iVar5 + 0x10);
    iVar5 = ___vcrt_getptd();
    local_2c = CONCAT31(local_2c._1_3_,1);
    local_10 = *(_CONTEXT **)(iVar5 + 0x14);
    if ((unaff_ESI == (EHExceptionRecord *)0x0) ||
       ((((*(int *)unaff_ESI == -0x1f928c9d && (*(int *)(unaff_ESI + 0x10) == 3)) &&
         ((*(int *)(unaff_ESI + 0x14) == 0x19930520 ||
          ((*(int *)(unaff_ESI + 0x14) == 0x19930521 || (*(int *)(unaff_ESI + 0x14) == 0x19930522)))
          ))) && (*(int *)(unaff_ESI + 0x1c) == 0)))) goto LAB_00408933;
    iVar5 = ___vcrt_getptd();
    if (*(int *)(iVar5 + 0x1c) != 0) {
      iVar5 = ___vcrt_getptd();
      local_24 = *(_s_ESTypeList **)(iVar5 + 0x1c);
      iVar5 = ___vcrt_getptd();
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      uVar4 = IsInExceptionSpec(unaff_ESI,local_24);
      if (uVar4 != '\0') goto LAB_00408743;
      uVar4 = Is_bad_exception_allowed(local_24);
      if (uVar4 == '\0') goto LAB_00408933;
      goto LAB_00408938;
    }
LAB_00408743:
    param_3 = local_10;
    if (((*(int *)unaff_ESI != -0x1f928c9d) || (*(int *)(unaff_ESI + 0x10) != 3)) ||
       ((*(int *)(unaff_ESI + 0x14) != 0x19930520 &&
        ((*(int *)(unaff_ESI + 0x14) != 0x19930521 && (*(int *)(unaff_ESI + 0x14) != 0x19930522)))))
       ) goto LAB_004088ff;
    if ((param_5->nTryBlocks != 0) &&
       (p_Var6 = _GetRangeOfTrysToCheck(param_5,param_7,local_c,&local_1c,&local_30),
       local_1c < local_30)) {
      local_24 = (_s_ESTypeList *)&p_Var6->pHandlerArray;
      iVar5 = local_c;
      do {
        local_3c = (_s_TryBlockMapEntry *)((int)local_24 + -0x10);
        if ((((_s_TryBlockMapEntry *)((int)local_24 + -0x10))->tryLow <= iVar5) &&
           (iVar5 <= ((_s_TryBlockMapEntry *)((int)local_24 + -0x10))->tryHigh)) {
          local_18 = *(_s_HandlerType **)local_24;
          local_20 = *(int *)((int)local_24 + -4);
          if (0 < local_20) {
            local_38 = **(int **)(*(int *)(unaff_ESI + 0x1c) + 0xc);
            local_34 = *(int **)(*(int *)(unaff_ESI + 0x1c) + 0xc) + 1;
            piVar2 = local_34;
            iVar3 = local_38;
            do {
              while (local_28 = iVar3, local_14 = piVar2, 0 < local_28) {
                iVar5 = ___TypeMatch((byte *)local_18,(byte *)*local_14,*(byte **)(unaff_ESI + 0x1c)
                                    );
                if (iVar5 != 0) {
                  local_5 = '\x01';
                  CatchIt(unaff_ESI,param_2,local_10,param_4,param_5,local_18,
                          (_s_CatchableType *)*local_14,local_3c,param_7,param_8,(uchar)local_2c);
                  iVar5 = local_c;
                  goto LAB_00408873;
                }
                piVar2 = local_14 + 1;
                iVar3 = local_28 + -1;
              }
              local_20 = local_20 + -1;
              local_18 = local_18 + 1;
              iVar5 = local_c;
              piVar2 = local_34;
              iVar3 = local_38;
            } while (0 < local_20);
          }
        }
LAB_00408873:
        local_1c = local_1c + 1;
        local_24 = (_s_ESTypeList *)((int)local_24 + 0x14);
      } while (local_1c < local_30);
    }
    if (param_6 != '\0') {
      ___DestructExceptionObject((int *)unaff_ESI);
    }
    if (((local_5 != '\0') || ((param_5->magicNumber_and_bbtFlags & 0x1fffffff) < 0x19930521)) ||
       ((param_5->pESTypeList == (ESTypeList *)0x0 &&
        (((param_5->EHFlags & 4) == 0 || (param_7 != 0)))))) {
LAB_00408921:
      iVar5 = ___vcrt_getptd();
      if (*(int *)(iVar5 + 0x1c) == 0) {
        return;
      }
      goto LAB_00408933;
    }
    if ((param_5->EHFlags & 4) != 0) goto LAB_00408933;
    uVar4 = IsInExceptionSpec(unaff_ESI,param_5->pESTypeList);
    if (uVar4 != '\0') goto LAB_00408921;
    ___vcrt_getptd();
    ___vcrt_getptd();
    iVar5 = ___vcrt_getptd();
    *(EHExceptionRecord **)(iVar5 + 0x10) = unaff_ESI;
    iVar5 = ___vcrt_getptd();
    *(_CONTEXT **)(iVar5 + 0x14) = local_10;
    pEVar7 = param_2;
    if (param_8 == (EHRegistrationNode *)0x0) goto LAB_0040895b;
  }
  pEVar7 = param_8;
LAB_0040895b:
  _UnwindNestedFrames(pEVar7,unaff_ESI);
  ___FrameUnwindToState((int)param_2,param_4,(int)param_5,-1);
  FUN_00408511(param_5->pESTypeList);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// Library Function - Single Match
//  void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode
// *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)
// 
// Library: Visual Studio 2015 Release

void __cdecl
FindHandlerForForeignException
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  code *pcVar1;
  int iVar2;
  PVOID pvVar3;
  _s_TryBlockMapEntry *p_Var4;
  uint uVar5;
  int *piVar6;
  uint local_c;
  uint local_8;
  
  if (*(int *)param_1 != -0x7ffffffd) {
    iVar2 = ___vcrt_getptd();
    if (*(int *)(iVar2 + 8) != 0) {
      pvVar3 = EncodePointer((PVOID)0x0);
      iVar2 = ___vcrt_getptd();
      if ((((*(PVOID *)(iVar2 + 8) != pvVar3) && (*(int *)param_1 != -0x1fbcb0b3)) &&
          (*(int *)param_1 != -0x1fbcbcae)) &&
         (iVar2 = _CallSETranslator(param_1,param_2,param_3,param_4,param_5,param_7,param_8),
         iVar2 != 0)) {
        return;
      }
    }
    if (param_5->nTryBlocks == 0) {
      terminate();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    p_Var4 = _GetRangeOfTrysToCheck(param_5,param_7,param_6,&local_c,&local_8);
    if (local_c < local_8) {
      piVar6 = &p_Var4->nCatches;
      uVar5 = local_8;
      do {
        if ((((((_s_TryBlockMapEntry *)(piVar6 + -3))->tryLow <= param_6) && (param_6 <= piVar6[-2])
             ) && ((iVar2 = *piVar6,
                   ((HandlerType *)piVar6[1])[iVar2 + -1].pType == (TypeDescriptor *)0x0 ||
                   (uVar5 = local_8,
                   *(char *)&((HandlerType *)piVar6[1])[iVar2 + -1].pType[1].pVFTable == '\0')))) &&
           ((((HandlerType *)piVar6[1])[iVar2 + -1].adjectives & 0x40) == 0)) {
          CatchIt(param_1,param_2,param_3,param_4,param_5,(HandlerType *)piVar6[1] + iVar2 + -1,
                  (_s_CatchableType *)0x0,(_s_TryBlockMapEntry *)(piVar6 + -3),param_7,param_8,
                  '\x01');
          uVar5 = local_8;
        }
        local_c = local_c + 1;
        piVar6 = piVar6 + 5;
      } while (local_c < uVar5);
    }
  }
  return;
}



// Library Function - Single Match
//  unsigned char __cdecl IsInExceptionSpec(struct EHExceptionRecord *,struct _s_ESTypeList const *)
// 
// Library: Visual Studio 2015 Release

uchar __cdecl IsInExceptionSpec(EHExceptionRecord *param_1,_s_ESTypeList *param_2)

{
  int *piVar1;
  int iVar2;
  HandlerType *pHVar3;
  code *pcVar4;
  uchar uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int local_c;
  int local_8;
  
  if (param_2 == (_s_ESTypeList *)0x0) {
    terminate();
    pcVar4 = (code *)swi(3);
    uVar5 = (*pcVar4)();
    return uVar5;
  }
  iVar8 = param_2->nCount;
  uVar5 = '\0';
  if (0 < iVar8) {
    local_8 = 0;
    piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
    iVar2 = *piVar1;
    uVar5 = '\0';
    do {
      if (0 < iVar2) {
        pHVar3 = param_2->pTypeArray;
        local_c = iVar2;
        piVar7 = piVar1;
        do {
          piVar7 = piVar7 + 1;
          iVar6 = ___TypeMatch((byte *)((int)&pHVar3->adjectives + local_8),(byte *)*piVar7,
                               *(byte **)(param_1 + 0x1c));
          if (iVar6 != 0) {
            uVar5 = '\x01';
            break;
          }
          local_c = local_c + -1;
        } while (0 < local_c);
      }
      local_8 = local_8 + 0x10;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return uVar5;
}



// Library Function - Single Match
//  unsigned char __cdecl Is_bad_exception_allowed(struct _s_ESTypeList const *)
// 
// Library: Visual Studio 2015 Release

uchar __cdecl Is_bad_exception_allowed(_s_ESTypeList *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_1->nCount) {
    iVar2 = 0;
    do {
      uVar1 = ___std_type_info_compare
                        (*(int *)((int)&param_1->pTypeArray->pType + iVar2) + 4,0x42cc44);
      if (uVar1 == 0) {
        return '\x01';
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar3 < param_1->nCount);
  }
  return '\0';
}



// Library Function - Multiple Matches With Different Base Names
//  void __stdcall _CallMemberFunction1(void * const,void * const,void * const)
//  void __stdcall _CallMemberFunction2(void * const,void * const,void * const,int)
// 
// Library: Visual Studio 2015 Release

void FID_conflict__CallMemberFunction2(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    // WARNING: Could not recover jumptable at 0x00408b73. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



// Library Function - Single Match
//  ___AdjustPointer
// 
// Library: Visual Studio 2015 Release

int __cdecl ___AdjustPointer(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2[1];
  iVar2 = *param_2 + param_1;
  if (-1 < iVar1) {
    iVar2 = iVar2 + *(int *)(*(int *)(iVar1 + param_1) + param_2[2]) + iVar1;
  }
  return iVar2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___BuildCatchObject
// 
// Library: Visual Studio 2015 Release

void __cdecl ___BuildCatchObject(int param_1,uint *param_2,uint *param_3,byte *param_4)

{
  char cVar1;
  undefined3 extraout_var;
  uint *puVar2;
  
  puVar2 = param_2;
  if (-1 < (int)*param_3) {
    puVar2 = (uint *)((int)param_2 + param_3[2] + 0xc);
  }
  cVar1 = ___BuildCatchObjectHelper(param_1,param_2,param_3,param_4);
  if (CONCAT31(extraout_var,cVar1) == 1) {
    ___AdjustPointer(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
    FID_conflict__CallMemberFunction2(puVar2,*(undefined **)(param_4 + 0x18));
  }
  else if (CONCAT31(extraout_var,cVar1) == 2) {
    ___AdjustPointer(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
    FID_conflict__CallMemberFunction2(puVar2,*(undefined **)(param_4 + 0x18));
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___BuildCatchObjectHelper
// 
// Library: Visual Studio 2015 Release

char __cdecl ___BuildCatchObjectHelper(int param_1,uint *param_2,uint *param_3,byte *param_4)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint extraout_ECX;
  
  pcVar1 = DAT_0042d600;
  if (((param_3[1] != 0) && (*(char *)(param_3[1] + 8) != '\0')) &&
     ((param_3[2] != 0 || ((int)*param_3 < 0)))) {
    uVar2 = *param_3;
    if (-1 < (int)uVar2) {
      param_2 = (uint *)((int)param_2 + param_3[2] + 0xc);
    }
    if (-1 < (char)uVar2) goto LAB_00408c99;
    if ((*param_4 & 0x10) == 0) goto LAB_00408c99;
    if (DAT_0042d600 == (code *)0x0) goto LAB_00408c99;
    guard_check_icall();
    uVar2 = (*pcVar1)();
    while ((uVar2 == 0 || (param_2 == (uint *)0x0))) {
      while( true ) {
        terminate();
        uVar2 = extraout_ECX;
LAB_00408c99:
        if ((uVar2 & 8) != 0) break;
        if ((*param_4 & 1) == 0) {
          if (*(int *)(param_4 + 0x18) == 0) {
            if ((*(int *)(param_1 + 0x18) != 0) && (param_2 != (uint *)0x0)) {
              uVar2 = *(uint *)(param_4 + 0x14);
              puVar3 = (uint *)___AdjustPointer(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
              FUN_00407ce0(param_2,puVar3,uVar2);
              return '\0';
            }
          }
          else if ((*(int *)(param_1 + 0x18) != 0) && (param_2 != (uint *)0x0)) {
            return ((*param_4 & 4) != 0) + '\x01';
          }
        }
        else if ((*(int *)(param_1 + 0x18) != 0) && (param_2 != (uint *)0x0)) {
          FUN_00407ce0(param_2,*(uint **)(param_1 + 0x18),*(uint *)(param_4 + 0x14));
          if (*(int *)(param_4 + 0x14) != 4) {
            return '\0';
          }
          if (*param_2 == 0) {
            return '\0';
          }
          uVar2 = *param_2;
          goto LAB_00408ce4;
        }
      }
      uVar2 = *(uint *)(param_1 + 0x18);
    }
    *param_2 = uVar2;
LAB_00408ce4:
    uVar2 = ___AdjustPointer(uVar2,(int *)(param_4 + 8));
    *param_2 = uVar2;
  }
  return '\0';
}



// Library Function - Single Match
//  ___FrameUnwindFilter
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

undefined4 __cdecl ___FrameUnwindFilter(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)*param_1;
  if ((*piVar1 == -0x1fbcbcae) || (*piVar1 == -0x1fbcb0b3)) {
    iVar2 = ___vcrt_getptd();
    if (0 < *(int *)(iVar2 + 0x18)) {
      iVar2 = ___vcrt_getptd();
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + -1;
    }
  }
  else if (*piVar1 == -0x1f928c9d) {
    iVar2 = ___vcrt_getptd();
    *(undefined4 *)(iVar2 + 0x18) = 0;
    uVar3 = terminate();
    return uVar3;
  }
  return 0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___FrameUnwindToState
// 
// Library: Visual Studio 2015 Release

void __cdecl ___FrameUnwindToState(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_3 + 4) < 0x81) {
    iVar2 = (int)*(char *)(param_1 + 8);
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
  }
  iVar1 = ___vcrt_getptd();
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
  while( true ) {
    iVar1 = iVar2;
    if (iVar1 == param_4) goto LAB_00408e30;
    if ((iVar1 < 0) || (*(int *)(param_3 + 4) <= iVar1)) break;
    iVar2 = *(int *)(*(int *)(param_3 + 8) + iVar1 * 8);
    if (*(int *)(*(int *)(param_3 + 8) + 4 + iVar1 * 8) != 0) {
      *(int *)(param_1 + 8) = iVar2;
      __CallSettingFrame_12(*(undefined4 *)(*(int *)(param_3 + 8) + 4 + iVar1 * 8),param_1,0x103);
    }
  }
  do {
    terminate();
LAB_00408e30:
    FUN_00408e50();
  } while (iVar1 != param_4);
  *(int *)(param_1 + 8) = iVar1;
  return;
}



void FUN_00408e50(void)

{
  int iVar1;
  
  iVar1 = ___vcrt_getptd();
  if (0 < *(int *)(iVar1 + 0x18)) {
    iVar1 = ___vcrt_getptd();
    *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + -1;
  }
  return;
}



// Library Function - Single Match
//  ___InternalCxxFrameHandler
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl
___InternalCxxFrameHandler
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,byte param_8)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  guard_check_icall();
  iVar2 = ___vcrt_getptd();
  if ((((*(int *)(iVar2 + 0x20) != 0) || (*(int *)param_1 == -0x1f928c9d)) ||
      (*(int *)param_1 == -0x7fffffda)) ||
     (((param_5->magicNumber_and_bbtFlags & 0x1fffffff) < 0x19930522 ||
      ((param_5->EHFlags & 1) == 0)))) {
    if (((byte)param_1[4] & 0x66) == 0) {
      if (((param_5->nTryBlocks != 0) ||
          ((uVar3 = param_5->magicNumber_and_bbtFlags & 0x1fffffff, 0x19930520 < uVar3 &&
           (param_5->pESTypeList != (ESTypeList *)0x0)))) ||
         ((0x19930521 < uVar3 && ((param_5->EHFlags & 4) != 0)))) {
        if ((((*(int *)param_1 == -0x1f928c9d) && (2 < *(uint *)(param_1 + 0x10))) &&
            (0x19930522 < *(uint *)(param_1 + 0x14))) &&
           (pcVar1 = *(code **)(*(int *)(param_1 + 0x1c) + 8), pcVar1 != (code *)0x0)) {
          uVar3 = (uint)param_8;
          guard_check_icall();
          uVar4 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,uVar3);
          return uVar4;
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
//  ___TypeMatch
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl ___TypeMatch(byte *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  bool bVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  if (((iVar2 == 0) || (pbVar5 = (byte *)(iVar2 + 8), *pbVar5 == 0)) ||
     (((*param_1 & 0x80) != 0 && ((*param_2 & 0x10) != 0)))) {
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
    if (iVar2 != *(int *)(param_2 + 4)) {
      pbVar3 = (byte *)(*(int *)(param_2 + 4) + 8);
      do {
        bVar1 = *pbVar5;
        bVar7 = bVar1 < *pbVar3;
        if (bVar1 != *pbVar3) {
LAB_00408fb1:
          uVar4 = -(uint)bVar7 | 1;
          goto LAB_00408fb6;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar7 = bVar1 < pbVar3[1];
        if (bVar1 != pbVar3[1]) goto LAB_00408fb1;
        pbVar5 = pbVar5 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_00408fb6:
      if (uVar4 != 0) {
        return 0;
      }
    }
    if ((((*param_2 & 2) == 0) || ((*param_1 & 8) != 0)) &&
       ((((*param_3 & 1) == 0 || ((*param_1 & 1) != 0)) &&
        (((*param_3 & 2) == 0 || ((*param_1 & 2) != 0)))))) {
      uVar6 = 1;
    }
  }
  return uVar6;
}



// WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4

void __cdecl terminate(void)

{
  code *pcVar1;
  __acrt_ptd *p_Var2;
  
  p_Var2 = ___acrt_getptd();
  pcVar1 = *(code **)(p_Var2 + 0xc);
  if (pcVar1 != (code *)0x0) {
    guard_check_icall();
    (*pcVar1)();
  }
                    // WARNING: Subroutine does not return
  _abort();
}



bool FUN_00408ff3(void)

{
  int iVar1;
  
  iVar1 = ___vcrt_getptd();
  return *(int *)(iVar1 + 0x18) != 0;
}



// Library Function - Single Match
//  void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void
// *,int,unsigned long)
// 
// Library: Visual Studio 2015 Release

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
  
  local_14 = DAT_0042c070 ^ (uint)&local_1c;
  local_10 = param_2;
  local_8 = param_4 + 1;
  local_18 = __CatchGuardHandler;
  local_c = param_1;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  ExceptionList = local_1c;
  return pvVar1;
}



// Library Function - Single Match
//  int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void
// *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)
// 
// Library: Visual Studio 2015 Release

int __cdecl
_CallSETranslator(EHExceptionRecord *param_1,EHRegistrationNode *param_2,void *param_3,void *param_4
                 ,_s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7)

{
  int iVar1;
  undefined4 *local_3c;
  code *local_38;
  uint local_34;
  _s_FuncInfo *local_30;
  EHRegistrationNode *local_2c;
  int local_28;
  EHRegistrationNode *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  int local_18;
  EHExceptionRecord *local_14;
  void *local_10;
  int local_c;
  code *local_8;
  
  local_1c = &stack0xfffffffc;
  local_20 = &stack0xffffffc0;
  if (param_1 == (EHExceptionRecord *)0x123) {
    *(undefined4 *)param_2 = 0x40910f;
    local_c = 1;
  }
  else {
    local_38 = __TranslatorGuardHandler;
    local_34 = DAT_0042c070 ^ (uint)&local_3c;
    local_30 = param_5;
    local_2c = param_2;
    local_28 = param_6;
    local_24 = param_7;
    local_18 = 0;
    local_3c = (undefined4 *)ExceptionList;
    ExceptionList = &local_3c;
    local_c = 1;
    local_14 = param_1;
    local_10 = param_3;
    iVar1 = ___vcrt_getptd();
    local_8 = *(code **)(iVar1 + 8);
    guard_check_icall();
    (*local_8)(*(undefined4 *)param_1,&local_14);
    local_c = 0;
    if (local_18 != 0) {
                    // WARNING: Load size is inaccurate
      *local_3c = *ExceptionList;
    }
    ExceptionList = local_3c;
  }
  return local_c;
}



// Library Function - Single Match
//  struct _s_TryBlockMapEntry const * __cdecl _GetRangeOfTrysToCheck(struct _s_FuncInfo const
// *,int,int,unsigned int *,unsigned int *)
// 
// Library: Visual Studio 2015 Release

_s_TryBlockMapEntry * __cdecl
_GetRangeOfTrysToCheck(_s_FuncInfo *param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  TryBlockMapEntry *pTVar1;
  code *pcVar2;
  __ehstate_t *p_Var3;
  _s_TryBlockMapEntry *p_Var4;
  uint uVar5;
  uint uVar6;
  uint local_8;
  
  uVar5 = param_1->nTryBlocks;
  pTVar1 = param_1->pTryBlockMap;
  uVar6 = uVar5;
  if (-1 < param_2) {
    p_Var3 = &pTVar1[uVar5].catchHigh;
    local_8 = uVar5;
    do {
      if (uVar5 == 0xffffffff) goto LAB_004091af;
      uVar5 = uVar5 - 1;
      if (((p_Var3[-6] < param_3) && (param_3 <= p_Var3[-5])) || (uVar5 == 0xffffffff)) {
        param_2 = param_2 + -1;
        uVar6 = local_8;
        local_8 = uVar5;
      }
      p_Var3 = p_Var3 + -5;
    } while (-1 < param_2);
  }
  uVar5 = uVar5 + 1;
  *param_4 = uVar5;
  *param_5 = uVar6;
  if ((uVar6 <= param_1->nTryBlocks) && (uVar5 <= uVar6)) {
    return pTVar1 + uVar5;
  }
LAB_004091af:
  terminate();
  pcVar2 = (code *)swi(3);
  p_Var4 = (_s_TryBlockMapEntry *)(*pcVar2)();
  return p_Var4;
}



// Library Function - Single Match
//  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
// 
// Library: Visual Studio 2015 Release

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
                    // WARNING: Load size is inaccurate
  ExceptionList = *ExceptionList;
                    // WARNING: Could not recover jumptable at 0x004091de. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)param_1)();
  return;
}



// Library Function - Single Match
//  void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
// 
// Library: Visual Studio 2015 Release

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x409211,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}



// Library Function - Single Match
//  __CatchGuardHandler
// 
// Library: Visual Studio 2015 Release

void __cdecl
__CatchGuardHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  __security_check_cookie(*(uint *)(param_2 + 8) ^ (uint)param_2);
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0x10),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 0xc),*(int *)(param_2 + 0x14),param_2,0);
  return;
}



// Library Function - Single Match
//  __CreateFrameInfo
// 
// Library: Visual Studio 2015 Release

undefined4 * __cdecl __CreateFrameInfo(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  *param_1 = param_2;
  iVar1 = ___vcrt_getptd();
  param_1[1] = *(undefined4 *)(iVar1 + 0x24);
  iVar1 = ___vcrt_getptd();
  *(undefined4 **)(iVar1 + 0x24) = param_1;
  return param_1;
}



// Library Function - Single Match
//  __FindAndUnlinkFrame
// 
// Library: Visual Studio 2015 Release

void __cdecl __FindAndUnlinkFrame(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = ___vcrt_getptd();
  if (param_1 == *(int *)(iVar2 + 0x24)) {
    iVar2 = ___vcrt_getptd();
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(param_1 + 4);
  }
  else {
    iVar2 = ___vcrt_getptd();
    iVar2 = *(int *)(iVar2 + 0x24);
    do {
      iVar3 = iVar2;
      if (*(int *)(iVar3 + 4) == 0) {
        terminate();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      iVar2 = *(int *)(iVar3 + 4);
    } while (param_1 != *(int *)(iVar3 + 4));
    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 4);
  }
  return;
}



// Library Function - Single Match
//  __IsExceptionObjectToBeDestroyed
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl __IsExceptionObjectToBeDestroyed(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = ___vcrt_getptd();
  piVar1 = *(int **)(iVar2 + 0x24);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 1;
    }
    if (*piVar1 == param_1) break;
    piVar1 = (int *)piVar1[1];
  }
  return 0;
}



// Library Function - Single Match
//  __TranslatorGuardHandler
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl
__TranslatorGuardHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  undefined4 uVar1;
  code *local_8;
  
  __security_check_cookie(*(uint *)(param_2 + 8) ^ (uint)param_2);
  if ((*(uint *)(param_1 + 4) & 0x66) != 0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    return 1;
  }
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0x10),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 0xc),*(int *)(param_2 + 0x14),
             *(EHRegistrationNode **)(param_2 + 0x18),1);
  if (*(int *)(param_2 + 0x24) == 0) {
    _UnwindNestedFrames(param_2,param_1);
  }
  _CallSETranslator((EHExceptionRecord *)0x123,(EHRegistrationNode *)&local_8,(void *)0x0,
                    (void *)0x0,(_s_FuncInfo *)0x0,0,(EHRegistrationNode *)0x0);
                    // WARNING: Could not recover jumptable at 0x00409396. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*local_8)();
  return uVar1;
}



// Library Function - Multiple Matches With Different Base Names
//  ___CxxFrameHandler
//  ___CxxFrameHandler2
//  ___CxxFrameHandler3
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl
FID_conflict____CxxFrameHandler3
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  _s_FuncInfo *in_EAX;
  undefined4 uVar1;
  
  uVar1 = ___InternalCxxFrameHandler
                    (param_1,param_2,param_3,param_4,in_EAX,0,(EHRegistrationNode *)0x0,0);
  return uVar1;
}



ulonglong __cdecl FUN_004093e0(uint *param_1,uint *param_2,uint param_3)

{
  undefined8 uVar1;
  uint uVar2;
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
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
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
  uint *puVar48;
  undefined4 *puVar49;
  undefined4 *puVar50;
  uint *puVar51;
  undefined4 *puVar52;
  undefined4 *puVar53;
  uint uVar54;
  ulonglong uVar55;
  
  if ((param_2 < param_1) && (param_1 < (uint *)(param_3 + (int)param_2))) {
    puVar49 = (undefined4 *)(param_3 + (int)param_2);
    puVar52 = (undefined4 *)(param_3 + (int)param_1);
    uVar46 = param_3;
    uVar47 = param_3;
    if (0x1f < param_3) {
      if ((DAT_0042c080 >> 1 & 1) == 0) {
        if (((uint)puVar52 & 3) != 0) {
          uVar47 = (uint)puVar52 & 3;
          param_3 = param_3 - uVar47;
          do {
            *(undefined1 *)((int)puVar52 - 1) = *(undefined1 *)((int)puVar49 + -1);
            puVar49 = (undefined4 *)((int)puVar49 + -1);
            puVar52 = (undefined4 *)((int)puVar52 - 1);
            uVar47 = uVar47 - 1;
          } while (uVar47 != 0);
        }
        uVar46 = param_3;
        if (0x1f < param_3) {
          uVar46 = param_3 >> 2;
          while( true ) {
            if (uVar46 == 0) break;
            uVar46 = uVar46 - 1;
            puVar52[-1] = puVar49[-1];
            puVar49 = puVar49 + -1;
            puVar52 = puVar52 + -1;
          }
          switch(param_3 & 3) {
          case 0:
            return CONCAT44(param_3,param_1) & 0x3ffffffff;
          case 1:
            *(undefined1 *)((int)puVar52 - 1) = *(undefined1 *)((int)puVar49 + -1);
            return CONCAT44(param_3,param_1) & 0x3ffffffff;
          case 2:
            *(undefined1 *)((int)puVar52 - 1) = *(undefined1 *)((int)puVar49 + -1);
            *(undefined1 *)((int)puVar52 - 2) = *(undefined1 *)((int)puVar49 + -2);
            return CONCAT44(param_3,param_1) & 0x3ffffffff;
          case 3:
            *(undefined1 *)((int)puVar52 - 1) = *(undefined1 *)((int)puVar49 + -1);
            *(undefined1 *)((int)puVar52 - 2) = *(undefined1 *)((int)puVar49 + -2);
            *(undefined1 *)((int)puVar52 - 3) = *(undefined1 *)((int)puVar49 + -3);
            return CONCAT44(param_3,param_1) & 0x3ffffffff;
          }
        }
      }
      else {
        while (puVar50 = puVar49, puVar53 = puVar52, ((uint)puVar52 & 0xf) != 0) {
          puVar49 = (undefined4 *)((int)puVar49 + -1);
          puVar52 = (undefined4 *)((int)puVar52 + -1);
          *(undefined1 *)puVar52 = *(undefined1 *)puVar49;
          uVar46 = uVar46 - 1;
        }
        do {
          puVar49 = puVar50;
          puVar52 = puVar53;
          if (uVar46 < 0x80) break;
          puVar49 = puVar50 + -0x20;
          puVar52 = puVar53 + -0x20;
          uVar3 = puVar50[-0x1f];
          uVar4 = puVar50[-0x1e];
          uVar5 = puVar50[-0x1d];
          uVar6 = puVar50[-0x1c];
          uVar7 = puVar50[-0x1b];
          uVar8 = puVar50[-0x1a];
          uVar9 = puVar50[-0x19];
          uVar10 = puVar50[-0x18];
          uVar11 = puVar50[-0x17];
          uVar12 = puVar50[-0x16];
          uVar13 = puVar50[-0x15];
          uVar14 = puVar50[-0x14];
          uVar15 = puVar50[-0x13];
          uVar16 = puVar50[-0x12];
          uVar17 = puVar50[-0x11];
          uVar18 = puVar50[-0x10];
          uVar19 = puVar50[-0xf];
          uVar20 = puVar50[-0xe];
          uVar21 = puVar50[-0xd];
          uVar22 = puVar50[-0xc];
          uVar23 = puVar50[-0xb];
          uVar24 = puVar50[-10];
          uVar25 = puVar50[-9];
          uVar26 = puVar50[-8];
          uVar27 = puVar50[-7];
          uVar28 = puVar50[-6];
          uVar29 = puVar50[-5];
          uVar30 = puVar50[-4];
          uVar31 = puVar50[-3];
          uVar32 = puVar50[-2];
          uVar33 = puVar50[-1];
          *puVar52 = *puVar49;
          puVar53[-0x1f] = uVar3;
          puVar53[-0x1e] = uVar4;
          puVar53[-0x1d] = uVar5;
          puVar53[-0x1c] = uVar6;
          puVar53[-0x1b] = uVar7;
          puVar53[-0x1a] = uVar8;
          puVar53[-0x19] = uVar9;
          puVar53[-0x18] = uVar10;
          puVar53[-0x17] = uVar11;
          puVar53[-0x16] = uVar12;
          puVar53[-0x15] = uVar13;
          puVar53[-0x14] = uVar14;
          puVar53[-0x13] = uVar15;
          puVar53[-0x12] = uVar16;
          puVar53[-0x11] = uVar17;
          puVar53[-0x10] = uVar18;
          puVar53[-0xf] = uVar19;
          puVar53[-0xe] = uVar20;
          puVar53[-0xd] = uVar21;
          puVar53[-0xc] = uVar22;
          puVar53[-0xb] = uVar23;
          puVar53[-10] = uVar24;
          puVar53[-9] = uVar25;
          puVar53[-8] = uVar26;
          puVar53[-7] = uVar27;
          puVar53[-6] = uVar28;
          puVar53[-5] = uVar29;
          puVar53[-4] = uVar30;
          puVar53[-3] = uVar31;
          puVar53[-2] = uVar32;
          puVar53[-1] = uVar33;
          uVar46 = uVar46 - 0x80;
          puVar50 = puVar49;
          puVar53 = puVar52;
        } while ((uVar46 & 0xffffff80) != 0);
        puVar50 = puVar49;
        puVar53 = puVar52;
        if (0x1f < uVar46) {
          do {
            puVar49 = puVar50 + -8;
            puVar52 = puVar53 + -8;
            uVar3 = puVar50[-7];
            uVar4 = puVar50[-6];
            uVar5 = puVar50[-5];
            uVar6 = puVar50[-4];
            uVar7 = puVar50[-3];
            uVar8 = puVar50[-2];
            uVar9 = puVar50[-1];
            *puVar52 = *puVar49;
            puVar53[-7] = uVar3;
            puVar53[-6] = uVar4;
            puVar53[-5] = uVar5;
            puVar53[-4] = uVar6;
            puVar53[-3] = uVar7;
            puVar53[-2] = uVar8;
            puVar53[-1] = uVar9;
            uVar46 = uVar46 - 0x20;
            puVar50 = puVar49;
            puVar53 = puVar52;
          } while ((uVar46 & 0xffffffe0) != 0);
        }
      }
    }
    for (; (uVar46 & 0xfffffffc) != 0; uVar46 = uVar46 - 4) {
      puVar52 = puVar52 + -1;
      puVar49 = puVar49 + -1;
      *puVar52 = *puVar49;
    }
    for (; uVar46 != 0; uVar46 = uVar46 - 1) {
      puVar52 = (undefined4 *)((int)puVar52 - 1);
      puVar49 = (undefined4 *)((int)puVar49 + -1);
      *(undefined1 *)puVar52 = *(undefined1 *)puVar49;
    }
    return CONCAT44(uVar47,param_1);
  }
  uVar46 = param_3;
  puVar51 = param_1;
  if (0x1f < param_3) {
    if (param_3 < 0x80) {
      if ((DAT_0042c080 >> 1 & 1) != 0) {
LAB_004098ad:
        if (uVar46 == 0) goto LAB_00409910;
        for (param_3 = uVar46 >> 5; param_3 != 0; param_3 = param_3 - 1) {
          uVar47 = param_2[1];
          uVar54 = param_2[2];
          uVar2 = param_2[3];
          uVar34 = param_2[4];
          uVar35 = param_2[5];
          uVar36 = param_2[6];
          uVar37 = param_2[7];
          *puVar51 = *param_2;
          puVar51[1] = uVar47;
          puVar51[2] = uVar54;
          puVar51[3] = uVar2;
          puVar51[4] = uVar34;
          puVar51[5] = uVar35;
          puVar51[6] = uVar36;
          puVar51[7] = uVar37;
          param_2 = param_2 + 8;
          puVar51 = puVar51 + 8;
        }
        goto LAB_004098db;
      }
LAB_00409607:
      uVar46 = (uint)param_1 & 3;
      while (uVar46 != 0) {
        *(char *)puVar51 = (char)*param_2;
        param_3 = param_3 - 1;
        param_2 = (uint *)((int)param_2 + 1);
        puVar51 = (uint *)((int)puVar51 + 1);
        uVar46 = (uint)puVar51 & 3;
      }
    }
    else {
      if ((DAT_0042d5e8 >> 1 & 1) != 0) {
        for (; uVar46 != 0; uVar46 = uVar46 - 1) {
          *(char *)puVar51 = (char)*param_2;
          param_2 = (uint *)((int)param_2 + 1);
          puVar51 = (uint *)((int)puVar51 + 1);
        }
        return CONCAT44(param_3,param_1);
      }
      if (((((uint)param_1 ^ (uint)param_2) & 0xf) == 0) && ((DAT_0042c080 >> 1 & 1) != 0)) {
        if (((uint)param_2 & 0xf) != 0) {
          uVar47 = 0x10 - ((uint)param_2 & 0xf);
          param_3 = param_3 - uVar47;
          for (uVar46 = uVar47 & 3; uVar46 != 0; uVar46 = uVar46 - 1) {
            *(char *)puVar51 = (char)*param_2;
            param_2 = (uint *)((int)param_2 + 1);
            puVar51 = (uint *)((int)puVar51 + 1);
          }
          for (uVar47 = uVar47 >> 2; uVar47 != 0; uVar47 = uVar47 - 1) {
            *puVar51 = *param_2;
            param_2 = param_2 + 1;
            puVar51 = puVar51 + 1;
          }
        }
        uVar46 = param_3 & 0x7f;
        for (param_3 = param_3 >> 7; param_3 != 0; param_3 = param_3 - 1) {
          uVar47 = param_2[1];
          uVar54 = param_2[2];
          uVar2 = param_2[3];
          uVar34 = param_2[4];
          uVar35 = param_2[5];
          uVar36 = param_2[6];
          uVar37 = param_2[7];
          uVar38 = param_2[8];
          uVar39 = param_2[9];
          uVar40 = param_2[10];
          uVar41 = param_2[0xb];
          uVar42 = param_2[0xc];
          uVar43 = param_2[0xd];
          uVar44 = param_2[0xe];
          uVar45 = param_2[0xf];
          *puVar51 = *param_2;
          puVar51[1] = uVar47;
          puVar51[2] = uVar54;
          puVar51[3] = uVar2;
          puVar51[4] = uVar34;
          puVar51[5] = uVar35;
          puVar51[6] = uVar36;
          puVar51[7] = uVar37;
          puVar51[8] = uVar38;
          puVar51[9] = uVar39;
          puVar51[10] = uVar40;
          puVar51[0xb] = uVar41;
          puVar51[0xc] = uVar42;
          puVar51[0xd] = uVar43;
          puVar51[0xe] = uVar44;
          puVar51[0xf] = uVar45;
          uVar47 = param_2[0x11];
          uVar54 = param_2[0x12];
          uVar2 = param_2[0x13];
          uVar34 = param_2[0x14];
          uVar35 = param_2[0x15];
          uVar36 = param_2[0x16];
          uVar37 = param_2[0x17];
          uVar38 = param_2[0x18];
          uVar39 = param_2[0x19];
          uVar40 = param_2[0x1a];
          uVar41 = param_2[0x1b];
          uVar42 = param_2[0x1c];
          uVar43 = param_2[0x1d];
          uVar44 = param_2[0x1e];
          uVar45 = param_2[0x1f];
          puVar51[0x10] = param_2[0x10];
          puVar51[0x11] = uVar47;
          puVar51[0x12] = uVar54;
          puVar51[0x13] = uVar2;
          puVar51[0x14] = uVar34;
          puVar51[0x15] = uVar35;
          puVar51[0x16] = uVar36;
          puVar51[0x17] = uVar37;
          puVar51[0x18] = uVar38;
          puVar51[0x19] = uVar39;
          puVar51[0x1a] = uVar40;
          puVar51[0x1b] = uVar41;
          puVar51[0x1c] = uVar42;
          puVar51[0x1d] = uVar43;
          puVar51[0x1e] = uVar44;
          puVar51[0x1f] = uVar45;
          param_2 = param_2 + 0x20;
          puVar51 = puVar51 + 0x20;
        }
        goto LAB_004098ad;
      }
      if (((DAT_0042d5e8 & 1) == 0) || (((uint)param_1 & 3) != 0)) goto LAB_00409607;
      if (((uint)param_2 & 3) == 0) {
        if (((uint)param_1 >> 2 & 1) != 0) {
          uVar46 = *param_2;
          param_3 = param_3 - 4;
          param_2 = param_2 + 1;
          *param_1 = uVar46;
          param_1 = param_1 + 1;
        }
        if (((uint)param_1 >> 3 & 1) != 0) {
          uVar1 = *(undefined8 *)param_2;
          param_3 = param_3 - 8;
          param_2 = param_2 + 2;
          *(undefined8 *)param_1 = uVar1;
          param_1 = param_1 + 2;
        }
        if (((uint)param_2 & 7) == 0) {
          puVar51 = param_2 + -2;
          uVar46 = *param_2;
          uVar47 = param_2[1];
          do {
            puVar48 = puVar51;
            uVar34 = puVar48[8];
            uVar35 = puVar48[9];
            param_3 = param_3 - 0x30;
            uVar36 = puVar48[6];
            uVar37 = puVar48[7];
            uVar38 = puVar48[8];
            uVar39 = puVar48[9];
            uVar54 = puVar48[0xe];
            uVar2 = puVar48[0xf];
            uVar40 = puVar48[10];
            uVar41 = puVar48[0xb];
            uVar42 = puVar48[0xc];
            uVar43 = puVar48[0xd];
            param_1[2] = uVar46;
            param_1[3] = uVar47;
            param_1[4] = uVar34;
            param_1[5] = uVar35;
            param_1[6] = uVar36;
            param_1[7] = uVar37;
            param_1[8] = uVar38;
            param_1[9] = uVar39;
            param_1[10] = uVar40;
            param_1[0xb] = uVar41;
            param_1[0xc] = uVar42;
            param_1[0xd] = uVar43;
            param_1 = param_1 + 0xc;
            puVar51 = puVar48 + 0xc;
            uVar46 = uVar54;
            uVar47 = uVar2;
          } while (0x2f < (int)param_3);
          puVar48 = puVar48 + 0xe;
        }
        else if (((uint)param_2 >> 3 & 1) == 0) {
          puVar51 = param_2 + -1;
          uVar46 = *param_2;
          uVar47 = param_2[1];
          uVar54 = param_2[2];
          do {
            puVar48 = puVar51;
            uVar36 = puVar48[8];
            param_3 = param_3 - 0x30;
            uVar37 = puVar48[5];
            uVar38 = puVar48[6];
            uVar39 = puVar48[7];
            uVar40 = puVar48[8];
            uVar2 = puVar48[0xd];
            uVar34 = puVar48[0xe];
            uVar35 = puVar48[0xf];
            uVar41 = puVar48[9];
            uVar42 = puVar48[10];
            uVar43 = puVar48[0xb];
            uVar44 = puVar48[0xc];
            param_1[1] = uVar46;
            param_1[2] = uVar47;
            param_1[3] = uVar54;
            param_1[4] = uVar36;
            param_1[5] = uVar37;
            param_1[6] = uVar38;
            param_1[7] = uVar39;
            param_1[8] = uVar40;
            param_1[9] = uVar41;
            param_1[10] = uVar42;
            param_1[0xb] = uVar43;
            param_1[0xc] = uVar44;
            param_1 = param_1 + 0xc;
            puVar51 = puVar48 + 0xc;
            uVar46 = uVar2;
            uVar47 = uVar34;
            uVar54 = uVar35;
          } while (0x2f < (int)param_3);
          puVar48 = puVar48 + 0xd;
        }
        else {
          puVar51 = param_2 + -3;
          uVar46 = *param_2;
          do {
            puVar48 = puVar51;
            uVar54 = puVar48[8];
            uVar2 = puVar48[9];
            uVar34 = puVar48[10];
            param_3 = param_3 - 0x30;
            uVar35 = puVar48[7];
            uVar36 = puVar48[8];
            uVar37 = puVar48[9];
            uVar38 = puVar48[10];
            uVar47 = puVar48[0xf];
            uVar39 = puVar48[0xb];
            uVar40 = puVar48[0xc];
            uVar41 = puVar48[0xd];
            uVar42 = puVar48[0xe];
            param_1[3] = uVar46;
            param_1[4] = uVar54;
            param_1[5] = uVar2;
            param_1[6] = uVar34;
            param_1[7] = uVar35;
            param_1[8] = uVar36;
            param_1[9] = uVar37;
            param_1[10] = uVar38;
            param_1[0xb] = uVar39;
            param_1[0xc] = uVar40;
            param_1[0xd] = uVar41;
            param_1[0xe] = uVar42;
            param_1 = param_1 + 0xc;
            puVar51 = puVar48 + 0xc;
            uVar46 = uVar47;
          } while (0x2f < (int)param_3);
          puVar48 = puVar48 + 0xf;
        }
        for (; 0xf < (int)param_3; param_3 = param_3 - 0x10) {
          uVar46 = *puVar48;
          uVar47 = puVar48[1];
          uVar54 = puVar48[2];
          uVar2 = puVar48[3];
          puVar48 = puVar48 + 4;
          *param_1 = uVar46;
          param_1[1] = uVar47;
          param_1[2] = uVar54;
          param_1[3] = uVar2;
          param_1 = param_1 + 4;
        }
        if ((param_3 >> 2 & 1) != 0) {
          uVar46 = *puVar48;
          param_3 = param_3 - 4;
          puVar48 = puVar48 + 1;
          *param_1 = uVar46;
          param_1 = param_1 + 1;
        }
        if ((param_3 >> 3 & 1) != 0) {
          param_3 = param_3 - 8;
          *(undefined8 *)param_1 = *(undefined8 *)puVar48;
        }
                    // WARNING: Could not recover jumptable at 0x00409605. Too many branches
                    // WARNING: Treating indirect jump as call
        uVar55 = (*(code *)(&switchD_00409635::switchdataD_00409644)[param_3])();
        return uVar55;
      }
    }
    uVar46 = param_3;
    if (0x1f < param_3) {
      for (uVar46 = param_3 >> 2; uVar46 != 0; uVar46 = uVar46 - 1) {
        *puVar51 = *param_2;
        param_2 = param_2 + 1;
        puVar51 = puVar51 + 1;
      }
      switch(param_3 & 3) {
      case 0:
        return CONCAT44(param_3,param_1) & 0x3ffffffff;
      case 1:
        *(char *)puVar51 = (char)*param_2;
        return CONCAT44(param_3,param_1) & 0x3ffffffff;
      case 2:
        *(char *)puVar51 = (char)*param_2;
        *(undefined1 *)((int)puVar51 + 1) = *(undefined1 *)((int)param_2 + 1);
        return CONCAT44(param_3,param_1) & 0x3ffffffff;
      case 3:
        *(char *)puVar51 = (char)*param_2;
        *(undefined1 *)((int)puVar51 + 1) = *(undefined1 *)((int)param_2 + 1);
        *(undefined1 *)((int)puVar51 + 2) = *(undefined1 *)((int)param_2 + 2);
        return CONCAT44(param_3,param_1) & 0x3ffffffff;
      }
    }
  }
LAB_004098db:
  if ((uVar46 & 0x1f) != 0) {
    for (uVar47 = (uVar46 & 0x1f) >> 2; uVar47 != 0; uVar47 = uVar47 - 1) {
      param_3 = *param_2;
      *puVar51 = param_3;
      puVar51 = puVar51 + 1;
      param_2 = param_2 + 1;
    }
    for (uVar46 = uVar46 & 3; uVar46 != 0; uVar46 = uVar46 - 1) {
      *(char *)puVar51 = (char)*param_2;
      param_2 = (uint *)((int)param_2 + 1);
      puVar51 = (uint *)((int)puVar51 + 1);
    }
  }
LAB_00409910:
  return CONCAT44(param_3,param_1);
}



// Library Function - Single Match
//  __CxxThrowException@8
// 
// Library: Visual Studio 2015 Release

void __CxxThrowException_8(int *param_1,byte *param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  DWORD *pDVar4;
  DWORD *pDVar5;
  DWORD local_24 [4];
  DWORD local_14;
  ULONG_PTR local_10;
  int *local_c;
  byte *local_8;
  
  pDVar4 = &DAT_00421424;
  pDVar5 = local_24;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pDVar5 = *pDVar4;
    pDVar4 = pDVar4 + 1;
    pDVar5 = pDVar5 + 1;
  }
  if ((param_2 != (byte *)0x0) && ((*param_2 & 0x10) != 0)) {
    piVar3 = (int *)(*param_1 + -4);
    pcVar1 = *(code **)(*piVar3 + 0x20);
    param_2 = *(byte **)(*piVar3 + 0x18);
    guard_check_icall();
    (*pcVar1)(piVar3);
  }
  local_c = param_1;
  if ((param_2 != (byte *)0x0) && ((*param_2 & 8) != 0)) {
    local_10 = 0x1994000;
  }
  local_8 = param_2;
  RaiseException(local_24[0],local_24[1],local_14,&local_10);
  return;
}



// Library Function - Single Match
//  _memset
// 
// Libraries: Visual Studio 2015 Debug, Visual Studio 2015 Release

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  
  if (_Size == 0) {
    return _Dst;
  }
  iVar1 = (_Val & 0xffU) * 0x1010101;
  piVar3 = (int *)_Dst;
  if (0x20 < (int)_Size) {
    if (0x7f < (int)_Size) {
      puVar2 = (undefined1 *)_Dst;
      if ((DAT_0042d5e8 >> 1 & 1) != 0) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar2 = (char)iVar1;
          puVar2 = puVar2 + 1;
        }
        return _Dst;
      }
      if ((DAT_0042c080 >> 1 & 1) == 0) goto joined_r0x00409adb;
      *(int *)_Dst = iVar1;
      *(int *)((int)_Dst + 4) = iVar1;
      *(int *)((int)_Dst + 8) = iVar1;
      *(int *)((int)_Dst + 0xc) = iVar1;
      piVar3 = (int *)((int)_Dst + 0x10U & 0xfffffff0);
      _Size = (int)_Dst + (_Size - (int)piVar3);
      if (0x80 < (int)_Size) {
        do {
          *piVar3 = iVar1;
          piVar3[1] = iVar1;
          piVar3[2] = iVar1;
          piVar3[3] = iVar1;
          piVar3[4] = iVar1;
          piVar3[5] = iVar1;
          piVar3[6] = iVar1;
          piVar3[7] = iVar1;
          piVar3[8] = iVar1;
          piVar3[9] = iVar1;
          piVar3[10] = iVar1;
          piVar3[0xb] = iVar1;
          piVar3[0xc] = iVar1;
          piVar3[0xd] = iVar1;
          piVar3[0xe] = iVar1;
          piVar3[0xf] = iVar1;
          piVar3[0x10] = iVar1;
          piVar3[0x11] = iVar1;
          piVar3[0x12] = iVar1;
          piVar3[0x13] = iVar1;
          piVar3[0x14] = iVar1;
          piVar3[0x15] = iVar1;
          piVar3[0x16] = iVar1;
          piVar3[0x17] = iVar1;
          piVar3[0x18] = iVar1;
          piVar3[0x19] = iVar1;
          piVar3[0x1a] = iVar1;
          piVar3[0x1b] = iVar1;
          piVar3[0x1c] = iVar1;
          piVar3[0x1d] = iVar1;
          piVar3[0x1e] = iVar1;
          piVar3[0x1f] = iVar1;
          piVar3 = piVar3 + 0x20;
          _Size = _Size - 0x80;
        } while ((_Size & 0xffffff00) != 0);
        goto LAB_00409aa0;
      }
    }
    if ((DAT_0042c080 >> 1 & 1) != 0) {
LAB_00409aa0:
      if (0x1f < _Size) {
        do {
          *piVar3 = iVar1;
          piVar3[1] = iVar1;
          piVar3[2] = iVar1;
          piVar3[3] = iVar1;
          piVar3[4] = iVar1;
          piVar3[5] = iVar1;
          piVar3[6] = iVar1;
          piVar3[7] = iVar1;
          piVar3 = piVar3 + 8;
          _Size = _Size - 0x20;
        } while (0x1f < _Size);
        if ((_Size & 0x1f) == 0) {
          return _Dst;
        }
      }
      piVar3 = (int *)((_Size - 0x20) + (int)piVar3);
      *piVar3 = iVar1;
      piVar3[1] = iVar1;
      piVar3[2] = iVar1;
      piVar3[3] = iVar1;
      piVar3[4] = iVar1;
      piVar3[5] = iVar1;
      piVar3[6] = iVar1;
      piVar3[7] = iVar1;
      return _Dst;
    }
  }
joined_r0x00409adb:
  for (; (_Size & 3) != 0; _Size = _Size - 1) {
    *(char *)piVar3 = (char)iVar1;
    piVar3 = (int *)((int)piVar3 + 1);
  }
  if ((_Size & 4) != 0) {
    *piVar3 = iVar1;
    piVar3 = piVar3 + 1;
    _Size = _Size - 4;
  }
  for (; (_Size & 0xfffffff8) != 0; _Size = _Size - 8) {
    *piVar3 = iVar1;
    piVar3[1] = iVar1;
    piVar3 = piVar3 + 2;
  }
  return _Dst;
}



// Library Function - Single Match
//  _memcmp
// 
// Library: Visual Studio 2015 Release

int __cdecl _memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (_Size == 0) {
    return 0;
  }
  if (_Size == 1) {
                    // WARNING: Load size is inaccurate
    uVar3 = (uint)*_Buf1;
                    // WARNING: Load size is inaccurate
    uVar1 = (uint)*_Buf2;
LAB_0040b232:
    if (uVar3 == uVar1) {
      return 0;
    }
    return (uint)(0 < (int)(uVar3 - uVar1)) * 2 + -1;
  }
  if (_Size == 2) {
                    // WARNING: Load size is inaccurate
    uVar3 = (uint)*_Buf1;
                    // WARNING: Load size is inaccurate
    uVar1 = (uint)*_Buf2;
    if ((uVar3 != uVar1) &&
       (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
      return iVar2;
    }
    uVar3 = (uint)*(byte *)((int)_Buf1 + 1);
    uVar1 = (uint)*(byte *)((int)_Buf2 + 1);
    goto LAB_0040b232;
  }
  if (_Size == 3) {
                    // WARNING: Load size is inaccurate
    uVar3 = (uint)*_Buf1;
                    // WARNING: Load size is inaccurate
    uVar1 = (uint)*_Buf2;
    if ((uVar3 != uVar1) &&
       (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
      return iVar2;
    }
    uVar3 = (uint)*(byte *)((int)_Buf1 + 1);
    uVar1 = (uint)*(byte *)((int)_Buf2 + 1);
    if ((uVar3 != uVar1) &&
       (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
      return iVar2;
    }
    uVar3 = (uint)*(byte *)((int)_Buf1 + 2);
    uVar1 = (uint)*(byte *)((int)_Buf2 + 2);
    goto LAB_0040b232;
  }
  if (_Size == 4) {
                    // WARNING: Load size is inaccurate
    uVar1 = (uint)*_Buf2;
                    // WARNING: Load size is inaccurate
    uVar3 = (uint)*_Buf1;
    if ((uVar3 != uVar1) &&
       (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
      return iVar2;
    }
    uVar3 = (uint)*(byte *)((int)_Buf1 + 1);
    uVar1 = (uint)*(byte *)((int)_Buf2 + 1);
    if ((uVar3 != uVar1) &&
       (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
      return iVar2;
    }
    uVar3 = (uint)*(byte *)((int)_Buf1 + 2);
    uVar1 = (uint)*(byte *)((int)_Buf2 + 2);
    if ((uVar3 != uVar1) &&
       (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
      return iVar2;
    }
    uVar3 = (uint)*(byte *)((int)_Buf1 + 3);
    uVar1 = (uint)*(byte *)((int)_Buf2 + 3);
    goto LAB_0040b232;
  }
  if (0x1f < _Size) {
    do {
                    // WARNING: Load size is inaccurate
                    // WARNING: Load size is inaccurate
      if (*_Buf1 == *_Buf2) {
        iVar2 = 0;
      }
      else {
        uVar3 = *_Buf1 & 0xff;
                    // WARNING: Load size is inaccurate
        uVar1 = (uint)(byte)*_Buf2;
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        uVar3 = (uint)*(byte *)((int)_Buf1 + 1);
        uVar1 = (uint)*(byte *)((int)_Buf2 + 1);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        uVar3 = (uint)*(byte *)((int)_Buf1 + 2);
        uVar1 = (uint)*(byte *)((int)_Buf2 + 2);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        iVar2 = (uint)*(byte *)((int)_Buf1 + 3) - (uint)*(byte *)((int)_Buf2 + 3);
        if (iVar2 != 0) {
          iVar2 = (uint)(0 < iVar2) * 2 + -1;
        }
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*(uint *)((int)_Buf1 + 4) == *(uint *)((int)_Buf2 + 4)) {
        iVar2 = 0;
      }
      else {
        uVar3 = *(uint *)((int)_Buf1 + 4) & 0xff;
        uVar1 = (uint)(byte)*(uint *)((int)_Buf2 + 4);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        uVar3 = (uint)*(byte *)((int)_Buf1 + 5);
        uVar1 = (uint)*(byte *)((int)_Buf2 + 5);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        uVar3 = (uint)*(byte *)((int)_Buf1 + 6);
        uVar1 = (uint)*(byte *)((int)_Buf2 + 6);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        iVar2 = (uint)*(byte *)((int)_Buf1 + 7) - (uint)*(byte *)((int)_Buf2 + 7);
        if (iVar2 != 0) {
          iVar2 = (uint)(0 < iVar2) * 2 + -1;
        }
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*(uint *)((int)_Buf1 + 8) == *(uint *)((int)_Buf2 + 8)) {
        iVar2 = 0;
      }
      else {
        uVar3 = *(uint *)((int)_Buf1 + 8) & 0xff;
        uVar1 = (uint)(byte)*(uint *)((int)_Buf2 + 8);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        uVar3 = (uint)*(byte *)((int)_Buf1 + 9);
        uVar1 = (uint)*(byte *)((int)_Buf2 + 9);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        uVar3 = (uint)*(byte *)((int)_Buf1 + 10);
        uVar1 = (uint)*(byte *)((int)_Buf2 + 10);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        iVar2 = (uint)*(byte *)((int)_Buf1 + 0xb) - (uint)*(byte *)((int)_Buf2 + 0xb);
        if (iVar2 != 0) {
          iVar2 = (uint)(0 < iVar2) * 2 + -1;
        }
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*(uint *)((int)_Buf1 + 0xc) == *(uint *)((int)_Buf2 + 0xc)) {
        iVar2 = 0;
      }
      else {
        uVar3 = *(uint *)((int)_Buf1 + 0xc) & 0xff;
        uVar1 = (uint)(byte)*(uint *)((int)_Buf2 + 0xc);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        uVar3 = (uint)*(byte *)((int)_Buf1 + 0xd);
        uVar1 = (uint)*(byte *)((int)_Buf2 + 0xd);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        uVar3 = (uint)*(byte *)((int)_Buf1 + 0xe);
        uVar1 = (uint)*(byte *)((int)_Buf2 + 0xe);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        iVar2 = (uint)*(byte *)((int)_Buf1 + 0xf) - (uint)*(byte *)((int)_Buf2 + 0xf);
        if (iVar2 != 0) {
          iVar2 = (uint)(0 < iVar2) * 2 + -1;
        }
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*(uint *)((int)_Buf1 + 0x10) == *(uint *)((int)_Buf2 + 0x10)) {
        iVar2 = 0;
      }
      else {
        uVar1 = (uint)(byte)*(uint *)((int)_Buf2 + 0x10);
        uVar3 = (uint)(byte)*(uint *)((int)_Buf1 + 0x10);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        uVar3 = (uint)*(byte *)((int)_Buf1 + 0x11);
        uVar1 = (uint)*(byte *)((int)_Buf2 + 0x11);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        uVar3 = (uint)*(byte *)((int)_Buf1 + 0x12);
        uVar1 = (uint)*(byte *)((int)_Buf2 + 0x12);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        iVar2 = (uint)*(byte *)((int)_Buf1 + 0x13) - (uint)*(byte *)((int)_Buf2 + 0x13);
        if (iVar2 != 0) {
          iVar2 = (uint)(0 < iVar2) * 2 + -1;
        }
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*(uint *)((int)_Buf1 + 0x14) == *(uint *)((int)_Buf2 + 0x14)) {
        iVar2 = 0;
      }
      else {
        uVar3 = *(uint *)((int)_Buf1 + 0x14) & 0xff;
        uVar1 = (uint)(byte)*(uint *)((int)_Buf2 + 0x14);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        uVar3 = (uint)*(byte *)((int)_Buf1 + 0x15);
        uVar1 = (uint)*(byte *)((int)_Buf2 + 0x15);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        uVar3 = (uint)*(byte *)((int)_Buf1 + 0x16);
        uVar1 = (uint)*(byte *)((int)_Buf2 + 0x16);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        iVar2 = (uint)*(byte *)((int)_Buf1 + 0x17) - (uint)*(byte *)((int)_Buf2 + 0x17);
        if (iVar2 != 0) {
          iVar2 = (uint)(0 < iVar2) * 2 + -1;
        }
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*(uint *)((int)_Buf1 + 0x18) == *(uint *)((int)_Buf2 + 0x18)) {
        iVar2 = 0;
      }
      else {
        uVar3 = *(uint *)((int)_Buf1 + 0x18) & 0xff;
        uVar1 = (uint)(byte)*(uint *)((int)_Buf2 + 0x18);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        uVar3 = (uint)*(byte *)((int)_Buf1 + 0x19);
        uVar1 = (uint)*(byte *)((int)_Buf2 + 0x19);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        uVar3 = (uint)*(byte *)((int)_Buf1 + 0x1a);
        uVar1 = (uint)*(byte *)((int)_Buf2 + 0x1a);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        iVar2 = (uint)*(byte *)((int)_Buf1 + 0x1b) - (uint)*(byte *)((int)_Buf2 + 0x1b);
        if (iVar2 != 0) {
          iVar2 = (uint)(0 < iVar2) * 2 + -1;
        }
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*(uint *)((int)_Buf1 + 0x1c) == *(uint *)((int)_Buf2 + 0x1c)) {
        iVar2 = 0;
      }
      else {
        uVar3 = *(uint *)((int)_Buf1 + 0x1c) & 0xff;
        uVar1 = (uint)(byte)*(uint *)((int)_Buf2 + 0x1c);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        uVar3 = (uint)*(byte *)((int)_Buf1 + 0x1d);
        uVar1 = (uint)*(byte *)((int)_Buf2 + 0x1d);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        uVar3 = (uint)*(byte *)((int)_Buf1 + 0x1e);
        uVar1 = (uint)*(byte *)((int)_Buf2 + 0x1e);
        if ((uVar3 != uVar1) &&
           (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
          return iVar2;
        }
        iVar2 = (uint)*(byte *)((int)_Buf1 + 0x1f) - (uint)*(byte *)((int)_Buf2 + 0x1f);
        if (iVar2 != 0) {
          iVar2 = (uint)(0 < iVar2) * 2 + -1;
        }
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      _Size = _Size - 0x20;
      _Buf1 = (void *)((int)_Buf1 + 0x20);
      _Buf2 = (void *)((int)_Buf2 + 0x20);
    } while (0x1f < _Size);
  }
  switch(_Size) {
  default:
    goto switchD_0040a0d2_caseD_0;
  case 1:
    goto switchD_0040a0d2_caseD_1;
  case 2:
    goto switchD_0040a0d2_caseD_2;
  case 3:
    goto switchD_0040a0d2_caseD_3;
  case 4:
    goto switchD_0040a0d2_caseD_4;
  case 5:
    goto switchD_0040a0d2_caseD_5;
  case 6:
    goto switchD_0040a0d2_caseD_6;
  case 7:
    goto switchD_0040a0d2_caseD_7;
  case 8:
    goto switchD_0040a0d2_caseD_8;
  case 9:
    goto switchD_0040a0d2_caseD_9;
  case 10:
    goto switchD_0040a0d2_caseD_a;
  case 0xb:
    goto switchD_0040a0d2_caseD_b;
  case 0xc:
    goto switchD_0040a0d2_caseD_c;
  case 0xd:
    goto switchD_0040a0d2_caseD_d;
  case 0xe:
    goto switchD_0040a0d2_caseD_e;
  case 0xf:
    goto switchD_0040a0d2_caseD_f;
  case 0x10:
    goto switchD_0040a0d2_caseD_10;
  case 0x11:
    goto switchD_0040a0d2_caseD_11;
  case 0x12:
    goto switchD_0040a0d2_caseD_12;
  case 0x13:
    goto switchD_0040a0d2_caseD_13;
  case 0x14:
    goto switchD_0040a0d2_caseD_14;
  case 0x15:
    goto switchD_0040a0d2_caseD_15;
  case 0x16:
    goto switchD_0040a0d2_caseD_16;
  case 0x17:
    goto switchD_0040a0d2_caseD_17;
  case 0x18:
    goto switchD_0040a0d2_caseD_18;
  case 0x1a:
    goto switchD_0040a0d2_caseD_1a;
  case 0x1b:
    goto switchD_0040a0d2_caseD_1b;
  case 0x1c:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x1c));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0x1c))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1b));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1a));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x19)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x19));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_18:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x18));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0x18))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x18));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x17));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x17));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x16));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x16));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x15)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x15));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_14:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x14));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0x14))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x14));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x13));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x13));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x12));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x12));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x11)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x11));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_10:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x10));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0x10))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x10));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xf));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xf));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xe));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xe));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xd)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0xd));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_c:
    if (*(int *)((int)_Buf1 + (_Size - 0xc)) == *(int *)((int)_Buf2 + (_Size - 0xc))) {
      iVar2 = 0;
    }
    else {
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xc));
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xc));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xb));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xb));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 10));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 10));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 9)) - (uint)*(byte *)((int)_Buf2 + (_Size - 9));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_8:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 8));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 8))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 8));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 7));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 7));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 6));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 6));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 5)) - (uint)*(byte *)((int)_Buf2 + (_Size - 5));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_4:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 4));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 4))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 4));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 3));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 3));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 2));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 2));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 1)) - (uint)*(byte *)((int)_Buf2 + (_Size - 1));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 == 0) {
switchD_0040a0d2_caseD_0:
      iVar2 = 0;
    }
    return iVar2;
  case 0x1d:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x1d));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0x1d))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1d));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1c));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1b));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1a)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  case 0x19:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x19));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0x19))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x19));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x18));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x18));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x17));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x17));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x16)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x16));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_15:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x15));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0x15))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x15));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x14));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x14));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x13));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x13));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x12)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x12));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_11:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x11));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0x11))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x11));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x10));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x10));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xf));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xf));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xe)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0xe));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_d:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0xd));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0xd))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xd));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xc));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xc));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xb));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xb));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 10)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 10));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_9:
    if (*(int *)((int)_Buf1 + (_Size - 9)) == *(int *)((int)_Buf2 + (_Size - 9))) {
      iVar2 = 0;
    }
    else {
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 9));
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 9));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 8));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 8));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 7));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 7));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 6)) - (uint)*(byte *)((int)_Buf2 + (_Size - 6));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_5:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 5));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 5))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 5));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 4));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 4));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 3));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 3));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 2)) - (uint)*(byte *)((int)_Buf2 + (_Size - 2));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
LAB_0040a8fb:
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_1:
    uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 1));
    uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 1));
    if (uVar3 == uVar1) {
      return 0;
    }
    return (uint)(0 < (int)(uVar3 - uVar1)) * 2 + -1;
  case 0x1e:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x1e));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0x1e))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1e));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1d));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1d));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1c));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1b)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_1a:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x1a));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0x1a))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x19));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x19));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x18));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x18));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x17)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x17));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_16:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x16));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0x16))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x16));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x15));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x15));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x14));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x14));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x13)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x13));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_12:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x12));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0x12))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x12));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x11));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x11));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x10));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x10));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0xf));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_e:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0xe));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0xe))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xe));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xd));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xd));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xc));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xc));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xb)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0xb));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_a:
    if (*(int *)((int)_Buf1 + (_Size - 10)) == *(int *)((int)_Buf2 + (_Size - 10))) {
      iVar2 = 0;
    }
    else {
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 10));
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 10));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 9));
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 9));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 8));
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 8));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 7)) - (uint)*(byte *)((int)_Buf2 + (_Size - 7));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_6:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 6));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 6))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 6));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 5));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 5));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 4));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 4));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 3)) - (uint)*(byte *)((int)_Buf2 + (_Size - 3));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_2:
    if (*(short *)((int)_Buf1 + (_Size - 2)) != *(short *)((int)_Buf2 + (_Size - 2))) {
LAB_0040b1a0:
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 2));
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 2));
      if (uVar3 == uVar1) goto switchD_0040a0d2_caseD_1;
      iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1;
      goto LAB_0040a8fb;
    }
    goto switchD_0040a0d2_caseD_0;
  case 0x1f:
    if (*(int *)((int)_Buf1 + (_Size - 0x1f)) == *(int *)((int)_Buf2 + (_Size - 0x1f))) {
      iVar2 = 0;
    }
    else {
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1f));
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1f));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1e));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1e));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1d));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1d));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1c)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_1b:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x1b));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0x1b))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x1a));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x19));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x19));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x18)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x18));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_17:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x17));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0x17))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x17));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x16));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x16));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x15));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x15));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x14)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x14));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_13:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x13));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0x13))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x13));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x12));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x12));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x11));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0x11));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0x10)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0x10));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_f:
    if (*(int *)((int)_Buf1 + (_Size - 0xf)) == *(int *)((int)_Buf2 + (_Size - 0xf))) {
      iVar2 = 0;
    }
    else {
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xf));
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xf));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xe));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xe));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xd));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xd));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) -
              (uint)*(byte *)((int)_Buf2 + (_Size - 0xc));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_b:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 0xb));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 0xb))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 0xb));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 10));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 10));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 9));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 9));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 8)) - (uint)*(byte *)((int)_Buf2 + (_Size - 8));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_7:
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 7));
    if (uVar1 == *(uint *)((int)_Buf2 + (_Size - 7))) {
      iVar2 = 0;
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar3 = (uint)*(byte *)((int)_Buf2 + (_Size - 7));
      if ((uVar1 != uVar3) &&
         (iVar2 = (uint)(uVar1 != uVar3 && -1 < (int)(uVar1 - uVar3)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 6));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 6));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 5));
      uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 5));
      if ((uVar3 != uVar1) &&
         (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = (uint)*(byte *)((int)_Buf1 + (_Size - 4)) - (uint)*(byte *)((int)_Buf2 + (_Size - 4));
      if (iVar2 != 0) {
        iVar2 = (uint)(0 < iVar2) * 2 + -1;
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
switchD_0040a0d2_caseD_3:
    uVar3 = (uint)*(byte *)((int)_Buf1 + (_Size - 3));
    uVar1 = (uint)*(byte *)((int)_Buf2 + (_Size - 3));
    if ((uVar3 != uVar1) &&
       (iVar2 = (uint)(uVar3 != uVar1 && -1 < (int)(uVar3 - uVar1)) * 2 + -1, iVar2 != 0)) {
      return iVar2;
    }
    goto LAB_0040b1a0;
  }
}



// Library Function - Single Match
//  void * __cdecl __crt_fast_encode_pointer<void *>(void * const)
// 
// Library: Visual Studio 2015 Release

void * __cdecl __crt_fast_encode_pointer<void*>(void *param_1)

{
  byte bVar1;
  
  bVar1 = 0x20 - ((byte)DAT_0042c070 & 0x1f) & 0x1f;
  return (void *)(((uint)param_1 >> bVar1 | (int)param_1 << 0x20 - bVar1) ^ DAT_0042c070);
}



// Library Function - Single Match
//  void * __cdecl try_get_function(enum `anonymous namespace'::function_id,char const * const,enum
// A0x89697e75::module_id const * const,enum A0x89697e75::module_id const * const)
// 
// Library: Visual Studio 2015 Release

void * __cdecl
try_get_function(function_id param_1,char *param_2,module_id *param_3,module_id *param_4)

{
  uint *puVar1;
  uint uVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  byte bVar4;
  void *pvVar5;
  
  puVar1 = &DAT_0042d614 + param_1;
  LOCK();
  uVar2 = *puVar1;
  if (uVar2 == 0) {
    *puVar1 = 0;
    uVar2 = 0;
  }
  UNLOCK();
  bVar4 = (byte)DAT_0042c070 & 0x1f;
  pvVar5 = (void *)((DAT_0042c070 ^ uVar2) >> bVar4 | (DAT_0042c070 ^ uVar2) << 0x20 - bVar4);
  if (pvVar5 != (void *)0xffffffff) {
    if (pvVar5 != (void *)0x0) {
      return pvVar5;
    }
    if (param_3 != param_4) {
      do {
        hModule = try_get_module(*param_3);
        if (hModule != (HINSTANCE__ *)0x0) goto LAB_0040b3d6;
        param_3 = param_3 + 1;
      } while (param_3 != param_4);
    }
    hModule = (HMODULE)0x0;
LAB_0040b3d6:
    if ((hModule != (HMODULE)0x0) &&
       (pFVar3 = GetProcAddress(hModule,param_2), pFVar3 != (FARPROC)0x0)) {
      pvVar5 = __crt_fast_encode_pointer<void*>(pFVar3);
      LOCK();
      *puVar1 = (uint)pvVar5;
      UNLOCK();
      return pFVar3;
    }
    bVar4 = 0x20 - ((byte)DAT_0042c070 & 0x1f) & 0x1f;
    LOCK();
    *puVar1 = (0xffffffffU >> bVar4 | -1 << 0x20 - bVar4) ^ DAT_0042c070;
    UNLOCK();
  }
  return (void *)0x0;
}



// Library Function - Single Match
//  struct HINSTANCE__ * __cdecl try_get_module(enum `anonymous namespace'::module_id)
// 
// Library: Visual Studio 2015 Release

HINSTANCE__ * __cdecl try_get_module(module_id param_1)

{
  uint *puVar1;
  LPCWSTR lpLibFileName;
  uint uVar2;
  HINSTANCE__ *hLibModule;
  DWORD DVar3;
  
  puVar1 = &DAT_0042d604 + param_1;
  LOCK();
  uVar2 = *puVar1;
  if (uVar2 == 0) {
    *puVar1 = 0;
    uVar2 = 0;
  }
  UNLOCK();
  if (uVar2 == 0) {
    lpLibFileName = (LPCWSTR)(&PTR_u_advapi32_00421444)[param_1];
    hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0x800);
    if (hLibModule == (HMODULE)0x0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x57) {
        hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
      }
      else {
        hLibModule = (HMODULE)0x0;
      }
      if (hLibModule == (HMODULE)0x0) {
        LOCK();
        *puVar1 = 0xffffffff;
        UNLOCK();
        return (HINSTANCE__ *)0x0;
      }
    }
    LOCK();
    uVar2 = *puVar1;
    *puVar1 = (uint)hLibModule;
    UNLOCK();
    if (uVar2 != 0) {
      FreeLibrary(hLibModule);
    }
  }
  else {
    hLibModule = (HINSTANCE__ *)(-(uint)(uVar2 != 0xffffffff) & uVar2);
  }
  return hLibModule;
}



// Library Function - Single Match
//  ___vcrt_FlsAlloc
// 
// Library: Visual Studio 2015 Release

void __cdecl ___vcrt_FlsAlloc(undefined4 param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)try_get_function(4,"FlsAlloc",(module_id *)&DAT_004214f4,
                                    (module_id *)&DAT_004214fc);
  if (pcVar1 != (code *)0x0) {
    guard_check_icall();
    (*pcVar1)(param_1);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x0040b4cf. Too many branches
                    // WARNING: Treating indirect jump as call
  TlsAlloc();
  return;
}



// Library Function - Single Match
//  ___vcrt_FlsFree
// 
// Library: Visual Studio 2015 Release

void __cdecl ___vcrt_FlsFree(DWORD param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)try_get_function(5,"FlsFree",(module_id *)&DAT_004214fc,
                                    (module_id *)&DAT_00421504);
  if (pcVar1 == (code *)0x0) {
    TlsFree(param_1);
  }
  else {
    guard_check_icall();
    (*pcVar1)();
  }
  return;
}



// Library Function - Single Match
//  ___vcrt_FlsGetValue
// 
// Library: Visual Studio 2015 Release

void __cdecl ___vcrt_FlsGetValue(DWORD param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)try_get_function(6,"FlsGetValue",(module_id *)&DAT_00421504,
                                    (module_id *)&DAT_0042150c);
  if (pcVar1 == (code *)0x0) {
    TlsGetValue(param_1);
  }
  else {
    guard_check_icall();
    (*pcVar1)();
  }
  return;
}



// Library Function - Single Match
//  ___vcrt_FlsSetValue
// 
// Library: Visual Studio 2015 Release

void __cdecl ___vcrt_FlsSetValue(DWORD param_1,LPVOID param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)try_get_function(7,"FlsSetValue",(module_id *)&DAT_0042150c,
                                    (module_id *)&DAT_00421514);
  if (pcVar1 == (code *)0x0) {
    TlsSetValue(param_1,param_2);
  }
  else {
    guard_check_icall();
    (*pcVar1)();
  }
  return;
}



// Library Function - Single Match
//  ___vcrt_InitializeCriticalSectionEx
// 
// Library: Visual Studio 2015 Release

void __cdecl
___vcrt_InitializeCriticalSectionEx(LPCRITICAL_SECTION param_1,DWORD param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)try_get_function(8,"InitializeCriticalSectionEx",(module_id *)&DAT_00421514,
                                    (module_id *)&DAT_0042151c);
  if (pcVar1 == (code *)0x0) {
    InitializeCriticalSectionAndSpinCount(param_1,param_2);
  }
  else {
    guard_check_icall();
    (*pcVar1)(param_1,param_2,param_3);
  }
  return;
}



// Library Function - Single Match
//  ___vcrt_initialize_winapi_thunks
// 
// Library: Visual Studio 2015 Release

void ___vcrt_initialize_winapi_thunks(void)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar2 = &DAT_0042d614;
  bVar1 = 0x20 - ((byte)DAT_0042c070 & 0x1f) & 0x1f;
  iVar3 = 0;
  uVar4 = (0U >> bVar1 | 0 << 0x20 - bVar1) ^ DAT_0042c070;
  do {
    iVar3 = iVar3 + 1;
    *puVar2 = uVar4;
    puVar2 = puVar2 + 1;
  } while (iVar3 != 9);
  return;
}



// Library Function - Single Match
//  ___vcrt_uninitialize_winapi_thunks
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void __cdecl ___vcrt_uninitialize_winapi_thunks(char param_1)

{
  int *piVar1;
  
  if (param_1 == '\0') {
    piVar1 = &DAT_0042d604;
    do {
      if (*piVar1 != 0) {
        if (*piVar1 != -1) {
          FreeLibrary((HMODULE)*piVar1);
        }
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != &DAT_0042d614);
  }
  return;
}



// Library Function - Single Match
//  ___vcrt_initialize
// 
// Library: Visual Studio 2015 Release

uint ___vcrt_initialize(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  ___vcrt_initialize_pure_virtual_call_handler();
  ___vcrt_initialize_winapi_thunks();
  uVar1 = ___vcrt_initialize_locks();
  if ((char)uVar1 != '\0') {
    uVar2 = ___vcrt_initialize_ptd();
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar1 = ___vcrt_uninitialize_locks();
  }
  return uVar1 & 0xffffff00;
}



// Library Function - Single Match
//  ___vcrt_uninitialize
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

undefined4 __cdecl ___vcrt_uninitialize(char param_1)

{
  undefined4 in_EAX;
  
  if (param_1 == '\0') {
    ___vcrt_uninitialize_ptd();
    ___vcrt_uninitialize_locks();
    in_EAX = ___vcrt_uninitialize_winapi_thunks('\0');
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// Library Function - Single Match
//  _ValidateLocalCookies
// 
// Library: Visual Studio 2015 Release

void __cdecl _ValidateLocalCookies(int *param_1,int param_2)

{
  if (*param_1 != -2) {
    __security_check_cookie(param_1[1] + param_2 ^ *(uint *)(*param_1 + param_2));
  }
  __security_check_cookie(param_1[3] + param_2 ^ *(uint *)(param_1[2] + param_2));
  return;
}



// Library Function - Single Match
//  __except_handler4
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl __except_handler4(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  BOOL BVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  PEXCEPTION_RECORD pEVar8;
  PEXCEPTION_RECORD local_20;
  undefined4 local_1c;
  int local_18;
  uint *local_14;
  undefined4 local_10;
  int *local_c;
  char local_5;
  
  local_5 = '\0';
  local_10 = 1;
  local_18 = (int)param_2 + 0x10;
  piVar6 = (int *)(*(uint *)((int)param_2 + 8) ^ DAT_0042c070);
  local_c = piVar6;
  _ValidateLocalCookies(piVar6,local_18);
  guard_check_icall();
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    local_20 = param_1;
    local_1c = param_3;
    *(PEXCEPTION_RECORD **)((int)param_2 + -4) = &local_20;
    uVar7 = *(uint *)((int)param_2 + 0xc);
    if (*(uint *)((int)param_2 + 0xc) == 0xfffffffe) {
      return local_10;
    }
    do {
      local_14 = (uint *)(piVar6 + uVar7 * 3 + 4);
      uVar1 = *local_14;
      if ((undefined *)piVar6[uVar7 * 3 + 5] != (undefined *)0x0) {
        iVar3 = _EH4_CallFilterFunc((undefined *)piVar6[uVar7 * 3 + 5]);
        local_5 = '\x01';
        if (iVar3 < 0) {
          local_10 = 0;
          piVar6 = local_c;
          goto LAB_0040b7de;
        }
        if (0 < iVar3) {
          if ((param_1->ExceptionCode == 0xe06d7363) &&
             (BVar4 = __IsNonwritableInCurrentImage((PBYTE)&PTR____DestructExceptionObject_00421404)
             , BVar4 != 0)) {
            pEVar8 = param_1;
            guard_check_icall();
            ___DestructExceptionObject((int *)pEVar8);
          }
          _EH4_GlobalUnwind2(param_2,param_1);
          if (*(uint *)((int)param_2 + 0xc) != uVar7) {
            _EH4_LocalUnwind((int)param_2,uVar7,(int)param_2 + 0x10,&DAT_0042c070);
          }
          *(uint *)((int)param_2 + 0xc) = uVar1;
          _ValidateLocalCookies(local_c,(int)param_2 + 0x10);
          _EH4_TransferToHandler((undefined *)local_14[2]);
          pcVar2 = (code *)swi(3);
          uVar5 = (*pcVar2)();
          return uVar5;
        }
      }
      piVar6 = local_c;
      uVar7 = uVar1;
    } while (uVar1 != 0xfffffffe);
    if (local_5 == '\0') {
      return local_10;
    }
  }
  else {
    if (*(int *)((int)param_2 + 0xc) == -2) {
      return local_10;
    }
    _EH4_LocalUnwind((int)param_2,0xfffffffe,(int)param_2 + 0x10,&DAT_0042c070);
  }
LAB_0040b7de:
  _ValidateLocalCookies(piVar6,local_18);
  return local_10;
}



// Library Function - Single Match
//  ___std_type_info_compare
// 
// Library: Visual Studio 2015 Release

uint __cdecl ___std_type_info_compare(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  
  if (param_1 != param_2) {
    pbVar3 = (byte *)(param_2 + 5);
    pbVar2 = (byte *)(param_1 + 5);
    do {
      bVar1 = *pbVar2;
      bVar4 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_0040b85b:
        return -(uint)bVar4 | 1;
      }
      if (bVar1 == 0) {
        return 0;
      }
      bVar1 = pbVar2[1];
      bVar4 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_0040b85b;
      pbVar2 = pbVar2 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
  }
  return 0;
}



// Library Function - Single Match
//  ___vcrt_initialize_pure_virtual_call_handler
// 
// Library: Visual Studio 2015 Release

void ___vcrt_initialize_pure_virtual_call_handler(void)

{
  byte bVar1;
  
  bVar1 = 0x20 - ((byte)DAT_0042c070 & 0x1f) & 0x1f;
  DAT_0042d638 = (0U >> bVar1 | 0 << 0x20 - bVar1) ^ DAT_0042c070;
  return;
}



// Library Function - Single Match
//  _unexpected
// 
// Library: Visual Studio 2015 Release

void __cdecl unexpected(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = ___vcrt_getptd();
  pcVar1 = *(code **)(iVar2 + 4);
  if (pcVar1 != (code *)0x0) {
    guard_check_icall();
    (*pcVar1)();
  }
  terminate();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



void FUN_0040b89b(undefined *param_1)

{
  if ((param_1 != (undefined *)0x0) && (param_1 != &DAT_0042d63c)) {
    FID_conflict__free(param_1);
  }
  return;
}



// Library Function - Single Match
//  ___vcrt_getptd
// 
// Library: Visual Studio 2015 Release

void ___vcrt_getptd(void)

{
  code *pcVar1;
  LPVOID pvVar2;
  int iVar3;
  BOOL BVar4;
  
  pvVar2 = ___vcrt_getptd_noexit();
  if (pvVar2 != (LPVOID)0x0) {
    return;
  }
  iVar3 = ___acrt_get_sigabrt_handler();
  if (iVar3 != 0) {
    _raise(0x16);
  }
  if ((DAT_0042c178 & 2) != 0) {
    BVar4 = IsProcessorFeaturePresent(0x17);
    if (BVar4 != 0) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
    }
    ___acrt_call_reportfault(3,0x40000015,1);
  }
  __exit(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// Library Function - Single Match
//  ___vcrt_getptd_noexit
// 
// Library: Visual Studio 2015 Release

LPVOID ___vcrt_getptd_noexit(void)

{
  DWORD dwErrCode;
  LPVOID pvVar1;
  int iVar2;
  LPVOID pvVar3;
  LPVOID _Memory;
  
  if (DAT_0042c0a0 == 0xffffffff) {
    return (LPVOID)0x0;
  }
  dwErrCode = GetLastError();
  pvVar1 = (LPVOID)___vcrt_FlsGetValue(DAT_0042c0a0);
  if (pvVar1 == (LPVOID)0xffffffff) {
LAB_0040b905:
    pvVar1 = (LPVOID)0x0;
    goto LAB_0040b94b;
  }
  if (pvVar1 != (LPVOID)0x0) goto LAB_0040b94b;
  iVar2 = ___vcrt_FlsSetValue(DAT_0042c0a0,(LPVOID)0xffffffff);
  if (iVar2 == 0) goto LAB_0040b905;
  pvVar3 = __calloc_base(1,0x28);
  if (pvVar3 == (LPVOID)0x0) {
LAB_0040b92d:
    ___vcrt_FlsSetValue(DAT_0042c0a0,(LPVOID)0x0);
    pvVar1 = (LPVOID)0x0;
    _Memory = pvVar3;
  }
  else {
    iVar2 = ___vcrt_FlsSetValue(DAT_0042c0a0,pvVar3);
    if (iVar2 == 0) goto LAB_0040b92d;
    _Memory = (void *)0x0;
    pvVar1 = pvVar3;
  }
  FID_conflict__free(_Memory);
LAB_0040b94b:
  SetLastError(dwErrCode);
  return pvVar1;
}



// Library Function - Single Match
//  ___vcrt_initialize_ptd
// 
// Library: Visual Studio 2015 Release

uint ___vcrt_initialize_ptd(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = ___vcrt_FlsAlloc(FUN_0040b89b);
  DAT_0042c0a0 = uVar1;
  if (uVar1 != 0xffffffff) {
    iVar2 = ___vcrt_FlsSetValue(uVar1,&DAT_0042d63c);
    if (iVar2 != 0) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    uVar1 = ___vcrt_uninitialize_ptd();
  }
  return uVar1 & 0xffffff00;
}



// Library Function - Single Match
//  ___vcrt_uninitialize_ptd
// 
// Library: Visual Studio 2015 Release

undefined4 ___vcrt_uninitialize_ptd(void)

{
  DWORD DVar1;
  
  DVar1 = DAT_0042c0a0;
  if (DAT_0042c0a0 != 0xffffffff) {
    DVar1 = ___vcrt_FlsFree(DAT_0042c0a0);
    DAT_0042c0a0 = 0xffffffff;
  }
  return CONCAT31((int3)(DVar1 >> 8),1);
}



// WARNING: Restarted to delay deadcode elimination for space: stack
// Library Function - Single Match
//  __CallSettingFrame@12
// 
// Library: Visual Studio 2015 Release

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



// Library Function - Single Match
//  ___vcrt_initialize_locks
// 
// Library: Visual Studio 2015 Release

undefined4 ___vcrt_initialize_locks(void)

{
  int iVar1;
  uint uVar2;
  LPCRITICAL_SECTION p_Var3;
  
  p_Var3 = (LPCRITICAL_SECTION)&DAT_0042d664;
  uVar2 = 0;
  do {
    iVar1 = ___vcrt_InitializeCriticalSectionEx(p_Var3,4000,0);
    if (iVar1 == 0) {
      uVar2 = ___vcrt_uninitialize_locks();
      return uVar2 & 0xffffff00;
    }
    DAT_0042d67c = DAT_0042d67c + 1;
    uVar2 = uVar2 + 0x18;
    p_Var3 = p_Var3 + 1;
  } while (uVar2 < 0x18);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// Library Function - Single Match
//  ___vcrt_uninitialize_locks
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

undefined4 ___vcrt_uninitialize_locks(void)

{
  undefined4 in_EAX;
  undefined4 extraout_EAX;
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_0042d67c != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_0042d64c + DAT_0042d67c * 0x18);
    iVar1 = DAT_0042d67c;
    do {
      DeleteCriticalSection(lpCriticalSection);
      DAT_0042d67c = DAT_0042d67c + -1;
      lpCriticalSection = lpCriticalSection + -1;
      iVar1 = iVar1 + -1;
      in_EAX = extraout_EAX;
    } while (iVar1 != 0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// Library Function - Single Match
//  __local_unwind4
// 
// Library: Visual Studio 2015 Release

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
  puStack_24 = &LAB_0040bb00;
  pvStack_28 = ExceptionList;
  local_20 = DAT_0042c070 ^ (uint)&pvStack_28;
  ExceptionList = &pvStack_28;
  while( true ) {
    uVar2 = *(uint *)(param_2 + 0xc);
    if ((uVar2 == 0xfffffffe) || ((param_3 != 0xfffffffe && (uVar2 <= param_3)))) break;
    puVar1 = (undefined4 *)((*(uint *)(param_2 + 8) ^ *param_1) + 0x10 + uVar2 * 0xc);
    *(undefined4 *)(param_2 + 0xc) = *puVar1;
    if (puVar1[1] == 0) {
      __NLG_Notify(0x101);
      FUN_0040bd04();
    }
  }
  ExceptionList = pvStack_28;
  return;
}



// Library Function - Single Match
//  @_EH4_CallFilterFunc@8
// 
// Library: Visual Studio 2015 Release
// __fastcall _EH4_CallFilterFunc,8

void __fastcall _EH4_CallFilterFunc(undefined *param_1)

{
  (*(code *)param_1)();
  return;
}



// Library Function - Single Match
//  @_EH4_TransferToHandler@8
// 
// Library: Visual Studio 2015 Release
// __fastcall _EH4_TransferToHandler,8

void __fastcall _EH4_TransferToHandler(undefined *UNRECOVERED_JUMPTABLE)

{
  __NLG_Notify(1);
                    // WARNING: Could not recover jumptable at 0x0040bb9c. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



// Library Function - Single Match
//  @_EH4_GlobalUnwind2@8
// 
// Library: Visual Studio 2015 Release
// __fastcall _EH4_GlobalUnwind2,8

void __fastcall _EH4_GlobalUnwind2(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  RtlUnwind(param_1,(PVOID)0x40bbb2,param_2,(PVOID)0x0);
  return;
}



// Library Function - Single Match
//  @_EH4_LocalUnwind@16
// 
// Library: Visual Studio 2015 Release
// __fastcall _EH4_LocalUnwind,16

void __fastcall _EH4_LocalUnwind(int param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  __local_unwind4(param_4,param_1,param_2);
  return;
}



// Library Function - Single Match
//  __global_unwind2
// 
// Library: Visual Studio

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x40bbe8,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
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
  puStack_1c = &LAB_0040bbf0;
  local_20 = ExceptionList;
  ExceptionList = &local_20;
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0xc);
    if ((uVar1 == 0xffffffff) || ((param_2 != 0xffffffff && (uVar1 <= param_2)))) break;
    local_18 = *(undefined4 *)(*(int *)(param_1 + 8) + uVar1 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_18;
    if (*(int *)(*(int *)(param_1 + 8) + 4 + uVar1 * 0xc) == 0) {
      __NLG_Notify(0x101);
      FUN_0040bd04();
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
  
  DAT_0042c0b8 = param_1;
  DAT_0042c0b4 = in_EAX;
  DAT_0042c0bc = unaff_EBP;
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
  
  DAT_0042c0b8 = param_1;
  DAT_0042c0b4 = in_EAX;
  DAT_0042c0bc = unaff_EBP;
  return;
}



void FUN_0040bd04(void)

{
  code *in_EAX;
  
  (*in_EAX)();
  return;
}



// Library Function - Single Match
//  _call_wsetlocale
// 
// Library: Visual Studio 2015 Release

wchar_t * __cdecl call_wsetlocale(int param_1,char *param_2)

{
  wchar_t *pwVar1;
  errno_t eVar2;
  wchar_t *_DstBuf;
  uint local_8;
  
  if (param_2 == (char *)0x0) {
    pwVar1 = __wsetlocale(param_1,(wchar_t *)0x0);
  }
  else {
    pwVar1 = (wchar_t *)0x0;
    eVar2 = _mbstowcs_s(&local_8,(wchar_t *)0x0,0,param_2,0x7fffffff);
    if ((eVar2 != 0) && ((eVar2 == 0x16 || (eVar2 == 0x22)))) {
LAB_0040bd99:
                    // WARNING: Subroutine does not return
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    _DstBuf = (wchar_t *)__calloc_base(local_8,2);
    if (_DstBuf != (wchar_t *)0x0) {
      eVar2 = _mbstowcs_s((size_t *)0x0,_DstBuf,local_8,param_2,0xffffffff);
      if (eVar2 == 0) {
        pwVar1 = __wsetlocale(param_1,_DstBuf);
      }
      else if ((eVar2 == 0x16) || (eVar2 == 0x22)) goto LAB_0040bd99;
    }
    FID_conflict__free(_DstBuf);
  }
  return pwVar1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _setlocale
// 
// Library: Visual Studio 2015 Release

char * __cdecl _setlocale(int _Category,char *_Locale)

{
  int iVar1;
  pthreadlocinfo ptVar2;
  wchar_t *pwVar3;
  errno_t eVar4;
  wchar_t *_Memory;
  localeinfo_struct local_30;
  __acrt_ptd *local_28;
  wchar_t *local_24;
  size_t local_20 [5];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0042af88;
  uStack_c = 0x40bdb0;
  pwVar3 = call_wsetlocale(_Category,_Locale);
  if (pwVar3 != (wchar_t *)0x0) {
    local_28 = ___acrt_getptd();
    local_30.locinfo = *(pthreadlocinfo *)(local_28 + 0x4c);
    local_30.mbcinfo = *(pthreadmbcinfo *)(local_28 + 0x48);
    local_20[0] = 0;
    eVar4 = __wcstombs_s_l(local_20,(char *)0x0,0,pwVar3,0,&local_30);
    if (eVar4 != 0) {
      if ((eVar4 == 0x16) || (eVar4 == 0x22)) goto LAB_0040be0b;
      if (eVar4 != 0) {
        return (char *)0x0;
      }
    }
    _Memory = (wchar_t *)__malloc_base(local_20[0] + 4);
    if (_Memory != (wchar_t *)0x0) {
      local_24 = _Memory + 2;
      eVar4 = __wcstombs_s_l((size_t *)0x0,(char *)local_24,local_20[0],pwVar3,0xffffffff,&local_30)
      ;
      ptVar2 = local_30.locinfo;
      if (eVar4 != 0) {
        if ((eVar4 == 0x16) || (eVar4 == 0x22)) {
LAB_0040be0b:
                    // WARNING: Subroutine does not return
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        if (eVar4 != 0) {
          FID_conflict__free(_Memory);
          return (char *)0x0;
        }
      }
      ___acrt_lock(4);
      local_8 = (undefined *)0x0;
      pwVar3 = ptVar2->lc_category[_Category + 1].wlocale;
      if (pwVar3 != (wchar_t *)0x0) {
        LOCK();
        iVar1 = *(int *)pwVar3;
        *(int *)pwVar3 = iVar1 + -1;
        UNLOCK();
        if (iVar1 + -1 == 0) {
          FID_conflict__free(ptVar2->lc_category[_Category + 1].wlocale);
          ptVar2->lc_category[_Category + 1].wlocale = (wchar_t *)0x0;
        }
      }
      if (((((byte)local_28[0x350] & 2) == 0) && (((byte)DAT_0042c1e8 & 1) == 0)) &&
         (pwVar3 = ptVar2->lc_category[_Category + 1].wlocale, pwVar3 != (wchar_t *)0x0)) {
        LOCK();
        iVar1 = *(int *)pwVar3;
        *(int *)pwVar3 = *(int *)pwVar3 + -1;
        UNLOCK();
        if (iVar1 == 1) {
          FID_conflict__free(ptVar2->lc_category[_Category + 1].wlocale);
          ptVar2->lc_category[_Category + 1].wlocale = (wchar_t *)0x0;
        }
      }
      pwVar3 = local_24;
      *(uint *)_Memory = ptVar2->lc_time_cp;
      ptVar2->lc_category[_Category + 1].wlocale = _Memory;
      ptVar2->lc_category[_Category].wrefcount = (int *)local_24;
      local_8 = (undefined *)0xfffffffe;
      FUN_0040bef8();
      return (char *)pwVar3;
    }
  }
  return (char *)0x0;
}



void FUN_0040bef8(void)

{
  ___acrt_unlock(4);
  return;
}



void __cdecl FID_conflict__free(void *_Memory)

{
  BOOL BVar1;
  int *piVar2;
  DWORD DVar3;
  int iVar4;
  
  if (_Memory != (void *)0x0) {
    BVar1 = HeapFree(DAT_0042dd64,0,_Memory);
    if (BVar1 == 0) {
      piVar2 = __errno();
      DVar3 = GetLastError();
      iVar4 = FID_conflict____acrt_errno_from_os_error(DVar3);
      *piVar2 = iVar4;
    }
  }
  return;
}



// Library Function - Single Match
//  ___acrt_call_reportfault
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_call_reportfault(int param_1,DWORD param_2,DWORD param_3)

{
  uint uVar1;
  BOOL BVar2;
  LONG LVar3;
  _EXCEPTION_POINTERS local_32c;
  EXCEPTION_RECORD local_324;
  undefined4 local_2d4 [39];
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  if (param_1 != -1) {
    FUN_0040784f();
  }
  _memset(&local_324,0,0x50);
  _memset(local_2d4,0,0x2cc);
  local_32c.ExceptionRecord = &local_324;
  local_32c.ContextRecord = (PCONTEXT)local_2d4;
  local_2d4[0] = 0x10001;
  local_324.ExceptionCode = param_2;
  local_324.ExceptionFlags = param_3;
  BVar2 = IsDebuggerPresent();
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar3 = UnhandledExceptionFilter(&local_32c);
  if (((LVar3 == 0) && (BVar2 == 0)) && (param_1 != -1)) {
    FUN_0040784f();
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



void __cdecl FUN_0040c041(wchar_t **param_1)

{
  __crt_state_management::dual_state_global<wchar_t**>::initialize
            ((dual_state_global<wchar_t**> *)&DAT_0042d6bc,param_1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __invalid_parameter
// 
// Library: Visual Studio 2015 Release

void __cdecl
__invalid_parameter(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,
                   uintptr_t param_5)

{
  uint uVar1;
  __acrt_ptd *p_Var2;
  byte bVar3;
  code *pcVar4;
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  p_Var2 = ___acrt_getptd_noexit();
  if (((p_Var2 == (__acrt_ptd *)0x0) || (pcVar4 = *(code **)(p_Var2 + 0x35c), pcVar4 == (code *)0x0)
      ) && (bVar3 = (byte)DAT_0042c070 & 0x1f,
           pcVar4 = (code *)((DAT_0042c070 ^ _DAT_0042d6bc) >> bVar3 |
                            (DAT_0042c070 ^ _DAT_0042d6bc) << 0x20 - bVar3), pcVar4 == (code *)0x0))
  {
                    // WARNING: Subroutine does not return
    __invoke_watson(param_1,param_2,param_3,param_4,param_5);
  }
  guard_check_icall();
  (*pcVar4)(param_1,param_2,param_3,param_4,param_5);
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



void FUN_0040c0d0(void)

{
  __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return;
}



void FUN_0040c0e0(void)

{
  __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    // WARNING: Subroutine does not return
  __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}



// Library Function - Single Match
//  __invoke_watson
// 
// Library: Visual Studio 2015 Release

void __cdecl
__invoke_watson(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
  code *pcVar1;
  BOOL BVar2;
  HANDLE hProcess;
  UINT uExitCode;
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)();
  }
  ___acrt_call_reportfault(2,0xc0000417,1);
  uExitCode = 0xc0000417;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  return;
}



// Library Function - Multiple Matches With Different Base Names
//  ___acrt_errno_from_os_error
//  __get_errno_from_oserr
// 
// Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release, Visual Studio 2017 Release,
// Visual Studio 2019 Release

int __cdecl FID_conflict____acrt_errno_from_os_error(ulong param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_00421c78)[uVar1 * 2]) {
      return *(int *)(&UNK_00421c7c + uVar1 * 8);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2d);
  if (param_1 - 0x13 < 0x12) {
    return 0xd;
  }
  return (-(uint)(0xe < param_1 - 0xbc) & 0xe) + 8;
}



// Library Function - Single Match
//  ___acrt_errno_map_os_error
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_errno_map_os_error(ulong param_1)

{
  ulong *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = ___doserrno();
  *puVar1 = param_1;
  iVar2 = FID_conflict____acrt_errno_from_os_error(param_1);
  piVar3 = __errno();
  *piVar3 = iVar2;
  return;
}



// Library Function - Single Match
//  ___doserrno
// 
// Library: Visual Studio 2015 Release

ulong * __cdecl ___doserrno(void)

{
  __acrt_ptd *p_Var1;
  
  p_Var1 = ___acrt_getptd_noexit();
  if (p_Var1 == (__acrt_ptd *)0x0) {
    return (ulong *)&DAT_0042c0c4;
  }
  return (ulong *)(p_Var1 + 0x14);
}



// Library Function - Single Match
//  __errno
// 
// Library: Visual Studio 2015 Release

int * __cdecl __errno(void)

{
  __acrt_ptd *p_Var1;
  
  p_Var1 = ___acrt_getptd_noexit();
  if (p_Var1 == (__acrt_ptd *)0x0) {
    return (int *)&DAT_0042c0c0;
  }
  return (int *)(p_Var1 + 0x10);
}



// Library Function - Single Match
//  ___acrt_lock
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_lock(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_0042d6c0 + param_1 * 0x18));
  return;
}



undefined4 FUN_0040c214(void)

{
  undefined4 in_EAX;
  undefined4 extraout_EAX;
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_0042d7f8 != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_0042d6a8 + DAT_0042d7f8 * 0x18);
    iVar1 = DAT_0042d7f8;
    do {
      DeleteCriticalSection(lpCriticalSection);
      DAT_0042d7f8 = DAT_0042d7f8 + -1;
      lpCriticalSection = lpCriticalSection + -1;
      iVar1 = iVar1 + -1;
      in_EAX = extraout_EAX;
    } while (iVar1 != 0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// Library Function - Single Match
//  ___acrt_unlock
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_unlock(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_0042d6c0 + param_1 * 0x18));
  return;
}



// Library Function - Single Match
//  __lock_locales
// 
// Library: Visual Studio 2015 Release

void __lock_locales(void)

{
  ___acrt_lock(4);
  return;
}



void FUN_0040c26e(size_t param_1)

{
  __malloc_base(param_1);
  return;
}



// Library Function - Single Match
//  ___acrt_iob_func
// 
// Library: Visual Studio 2015 Release

undefined * __cdecl ___acrt_iob_func(int param_1)

{
  return &DAT_0042c0c8 + param_1 * 0x38;
}



// Library Function - Single Match
//  __lock_file
// 
// Library: Visual Studio 2015 Release

void __cdecl __lock_file(FILE *_File)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



// Library Function - Single Match
//  __unlock_file
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl __unlock_file(FILE *_File)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



// Library Function - Single Match
//  __fgetwc_nolock
// 
// Library: Visual Studio 2015 Release

wint_t __cdecl __fgetwc_nolock(FILE *_File)

{
  wint_t wVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  ushort *puVar5;
  int *piVar6;
  undefined *puVar7;
  wchar_t *pwVar8;
  size_t _SrcSizeInBytes;
  byte local_10;
  undefined1 local_f;
  wchar_t local_c [2];
  wchar_t local_8;
  wchar_t local_6;
  
  puVar7 = &DAT_0042c1f0;
  if (((uint)_File->_flag >> 0xc & 1) == 0) {
    iVar2 = __fileno(_File);
    if ((iVar2 == -1) || (iVar2 = __fileno(_File), iVar2 == -2)) {
      puVar4 = &DAT_0042c1f0;
    }
    else {
      iVar2 = __fileno(_File);
      uVar3 = __fileno(_File);
      puVar4 = (undefined *)((uVar3 & 0x3f) * 0x30 + (&DAT_0042db58)[iVar2 >> 6]);
    }
    if (puVar4[0x29] != '\0') {
      pwVar8 = &local_8;
      do {
        iVar2 = FUN_0040cd3f(&_File->_ptr);
        if (iVar2 == -1) {
          return 0xffff;
        }
        *(char *)pwVar8 = (char)iVar2;
        pwVar8 = (wchar_t *)((int)pwVar8 + 1);
      } while (pwVar8 != &local_6);
      return local_8;
    }
  }
  if (((uint)_File->_flag >> 0xc & 1) == 0) {
    iVar2 = __fileno(_File);
    if ((iVar2 != -1) && (iVar2 = __fileno(_File), iVar2 != -2)) {
      iVar2 = __fileno(_File);
      uVar3 = __fileno(_File);
      puVar7 = (undefined *)((uVar3 & 0x3f) * 0x30 + (&DAT_0042db58)[iVar2 >> 6]);
    }
    if ((puVar7[0x28] & 0x80) != 0) {
      _SrcSizeInBytes = 1;
      iVar2 = FUN_0040cd3f(&_File->_ptr);
      if (iVar2 != -1) {
        local_10 = (byte)iVar2;
        puVar5 = ___pctype_func();
        if ((puVar5[local_10] & 0x8000) != 0) {
          iVar2 = FUN_0040cd3f(&_File->_ptr);
          if (iVar2 == -1) {
            _ungetc((int)(char)local_10,_File);
            return 0xffff;
          }
          local_f = (undefined1)iVar2;
          _SrcSizeInBytes = 2;
        }
        iVar2 = _mbtowc(local_c,(char *)&local_10,_SrcSizeInBytes);
        if (iVar2 != -1) {
          return local_c[0];
        }
        piVar6 = __errno();
        *piVar6 = 0x2a;
      }
      return 0xffff;
    }
  }
  if ((int)_File->_base < 2) {
    wVar1 = FUN_00412994();
  }
  else {
    _File->_base = _File->_base + -2;
    wVar1 = *(wint_t *)_File->_ptr;
    _File->_ptr = (char *)((int)_File->_ptr + 2);
  }
  return wVar1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _fgetwc
// 
// Library: Visual Studio 2015 Release

wint_t __cdecl _fgetwc(FILE *_File)

{
  wint_t wVar1;
  int *piVar2;
  
  if (_File == (FILE *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c0d0();
    wVar1 = 0xffff;
  }
  else {
    __lock_file(_File);
    wVar1 = __fgetwc_nolock(_File);
    FUN_0040c5a3();
  }
  return wVar1;
}



void FUN_0040c5a3(void)

{
  FILE *unaff_ESI;
  
  __unlock_file(unaff_ESI);
  return;
}



// Library Function - Single Match
//  unsigned short __cdecl fputwc_binary_nolock(wchar_t,class __crt_stdio_stream)
// 
// Library: Visual Studio 2015 Release

ushort __cdecl fputwc_binary_nolock(ushort param_1,int *param_2)

{
  ushort uVar1;
  
  param_2[2] = param_2[2] + -2;
  if (param_2[2] < 0) {
    uVar1 = FUN_00412ed7();
    return uVar1;
  }
  *(ushort *)*param_2 = param_1;
  *param_2 = *param_2 + 2;
  return param_1;
}



// Library Function - Single Match
//  __fputwc_nolock
// 
// Library: Visual Studio 2015 Release

wint_t __cdecl __fputwc_nolock(wchar_t _Ch,FILE *_File)

{
  wint_t wVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  errno_t eVar5;
  undefined *puVar6;
  undefined2 in_stack_00000006;
  int local_14;
  byte local_10 [8];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  if (((uint)_File->_flag >> 0xc & 1) == 0) {
    iVar2 = __fileno(_File);
    puVar6 = &DAT_0042c1f0;
    if ((iVar2 == -1) || (iVar2 = __fileno(_File), iVar2 == -2)) {
      puVar4 = &DAT_0042c1f0;
    }
    else {
      iVar2 = __fileno(_File);
      uVar3 = __fileno(_File);
      puVar4 = (undefined *)((uVar3 & 0x3f) * 0x30 + (&DAT_0042db58)[iVar2 >> 6]);
    }
    if ((puVar4[0x29] != '\x02') && (puVar4[0x29] != '\x01')) {
      iVar2 = __fileno(_File);
      if ((iVar2 != -1) && (iVar2 = __fileno(_File), iVar2 != -2)) {
        iVar2 = __fileno(_File);
        uVar3 = __fileno(_File);
        puVar6 = (undefined *)((uVar3 & 0x3f) * 0x30 + (&DAT_0042db58)[iVar2 >> 6]);
      }
      if ((puVar6[0x28] & 0x80) != 0) {
        eVar5 = _wctomb_s(&local_14,(char *)local_10,5,_Ch);
        if ((eVar5 == 0) && (iVar2 = 0, 0 < local_14)) {
          do {
            uVar3 = __fputc_nolock(local_10[iVar2],(int *)_File);
            if (uVar3 == 0xffffffff) break;
            iVar2 = iVar2 + 1;
          } while (iVar2 < local_14);
        }
        goto LAB_0040c6f4;
      }
    }
    fputwc_binary_nolock(__Ch,_File);
  }
  else {
    fputwc_binary_nolock(__Ch,_File);
  }
LAB_0040c6f4:
  wVar1 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return wVar1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _fputwc
// 
// Library: Visual Studio 2015 Release

wint_t __cdecl _fputwc(wchar_t _Ch,FILE *_File)

{
  wint_t wVar1;
  int *piVar2;
  
  if (_File == (FILE *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c0d0();
    wVar1 = 0xffff;
  }
  else {
    __lock_file(_File);
    wVar1 = __fputwc_nolock(_Ch,_File);
    FUN_0040c776();
  }
  return wVar1;
}



void FUN_0040c776(void)

{
  FILE *unaff_ESI;
  
  __unlock_file(unaff_ESI);
  return;
}



// Library Function - Single Match
//  unsigned short __cdecl ungetwc_binary_mode_nolock(unsigned short,class __crt_stdio_stream)
// 
// Library: Visual Studio 2015 Release

ushort __cdecl ungetwc_binary_mode_nolock(ushort param_1,uint *param_2)

{
  ushort *puVar1;
  
  if (*param_2 < param_2[1] + 2) {
    if (param_2[2] != 0) {
      return 0xffff;
    }
    if (param_2[6] < 2) {
      return 0xffff;
    }
    *param_2 = param_2[1] + 2;
  }
  *param_2 = *param_2 - 2;
  puVar1 = (ushort *)*param_2;
  if ((param_2[3] >> 0xc & 1) == 0) {
    *puVar1 = param_1;
  }
  else if (*puVar1 != param_1) {
    *param_2 = (uint)(puVar1 + 1);
    return 0xffff;
  }
  param_2[2] = param_2[2] + 2;
  LOCK();
  param_2[3] = param_2[3] & 0xfffffff7;
  UNLOCK();
  LOCK();
  param_2[3] = param_2[3] | 1;
  UNLOCK();
  return param_1;
}



// Library Function - Single Match
//  unsigned short __cdecl ungetwc_text_mode_nolock(unsigned short,class __crt_stdio_stream)
// 
// Library: Visual Studio 2015 Release

ushort __cdecl ungetwc_text_mode_nolock(uint param_1,FILE *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  errno_t eVar5;
  char *pcVar6;
  undefined4 local_14;
  char local_10;
  uint local_f;
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  iVar2 = __fileno(param_2);
  if ((iVar2 == -1) || (iVar2 = __fileno(param_2), iVar2 == -2)) {
    puVar4 = &DAT_0042c1f0;
  }
  else {
    iVar2 = __fileno(param_2);
    uVar3 = __fileno(param_2);
    puVar4 = (undefined *)((uVar3 & 0x3f) * 0x30 + (&DAT_0042db58)[iVar2 >> 6]);
  }
  local_14 = 0;
  local_10 = '\0';
  local_f = 0;
  if (puVar4[0x29] == '\0') {
    eVar5 = _wctomb_s(&local_14,&local_10,5,(wchar_t)param_1);
    if (eVar5 != 0) goto LAB_0040c8e7;
  }
  else {
    local_10 = (char)param_1;
    local_f = param_1 >> 8 & 0xff;
    local_14 = 2;
  }
  pcVar6 = (char *)(param_2->_cnt + local_14);
  iVar2 = local_14;
  if (param_2->_ptr < pcVar6) {
    if ((param_2->_base != (char *)0x0) || (param_2->_bufsiz < local_14)) goto LAB_0040c8e7;
    param_2->_ptr = pcVar6;
  }
  while (-1 < iVar2 + -1) {
    param_2->_ptr = param_2->_ptr + -1;
    *param_2->_ptr = *(char *)((int)&local_14 + iVar2 + 3);
    iVar2 = iVar2 + -1;
  }
  param_2->_base = param_2->_base + local_14;
  LOCK();
  param_2->_flag = param_2->_flag & 0xfffffff7;
  UNLOCK();
  LOCK();
  param_2->_flag = param_2->_flag | 1;
  UNLOCK();
LAB_0040c8e7:
  uVar1 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return uVar1;
}



// Library Function - Single Match
//  __ungetwc_nolock
// 
// Library: Visual Studio 2015 Release

wint_t __cdecl __ungetwc_nolock(wint_t _Ch,FILE *_File)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined2 in_stack_00000006;
  
  uVar1 = 0xffff;
  if (_Ch == 0xffff) {
    uVar1 = 0xffff;
  }
  else if (((_File->_flag & 1U) != 0) ||
          ((((uint)_File->_flag >> 2 & 1) != 0 && (((uint)_File->_flag >> 1 & 1) == 0)))) {
    if (_File->_cnt == 0) {
      ___acrt_stdio_allocate_buffer_nolock(&_File->_ptr);
    }
    if (((uint)_File->_flag >> 0xc & 1) == 0) {
      iVar2 = __fileno(_File);
      if ((iVar2 == -1) || (iVar2 = __fileno(_File), iVar2 == -2)) {
        puVar4 = &DAT_0042c1f0;
      }
      else {
        iVar2 = __fileno(_File);
        uVar3 = __fileno(_File);
        puVar4 = (undefined *)((uVar3 & 0x3f) * 0x30 + (&DAT_0042db58)[iVar2 >> 6]);
      }
      if ((puVar4[0x28] & 0x80) != 0) {
        uVar1 = ungetwc_text_mode_nolock(__Ch,_File);
        return uVar1;
      }
    }
    uVar1 = ungetwc_binary_mode_nolock(__Ch,_File);
  }
  return uVar1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _ungetwc
// 
// Library: Visual Studio 2015 Release

wint_t __cdecl _ungetwc(wint_t _Ch,FILE *_File)

{
  wint_t wVar1;
  int *piVar2;
  
  if (_File == (FILE *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c0d0();
    wVar1 = 0xffff;
  }
  else {
    __lock_file(_File);
    wVar1 = __ungetwc_nolock(_Ch,_File);
    FUN_0040ca1e();
  }
  return wVar1;
}



void FUN_0040ca1e(void)

{
  FILE *unaff_ESI;
  
  __unlock_file(unaff_ESI);
  return;
}



// Library Function - Single Match
//  __fclose_nolock
// 
// Library: Visual Studio 2015 Release

int __cdecl __fclose_nolock(FILE *_File)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
    iVar2 = -1;
  }
  else {
    iVar2 = -1;
    if (((uint)_File->_flag >> 0xd & 1) != 0) {
      iVar2 = ___acrt_stdio_flush_nolock(_File);
      ___acrt_stdio_free_buffer_nolock(&_File->_ptr);
      iVar3 = __fileno(_File);
      iVar3 = __close(iVar3);
      if (iVar3 < 0) {
        iVar2 = -1;
      }
      else if (_File->_tmpfname != (char *)0x0) {
        FID_conflict__free(_File->_tmpfname);
        _File->_tmpfname = (char *)0x0;
      }
    }
    __acrt_stdio_free_stream(_File);
  }
  return iVar2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _fclose
// 
// Library: Visual Studio 2015 Release

int __cdecl _fclose(FILE *_File)

{
  int *piVar1;
  int iVar2;
  
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
  }
  else {
    if (((uint)_File->_flag >> 0xc & 1) == 0) {
      __lock_file(_File);
      iVar2 = __fclose_nolock(_File);
      FUN_0040cb12();
      return iVar2;
    }
    __acrt_stdio_free_stream();
  }
  return -1;
}



void FUN_0040cb12(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + -0x20));
  return;
}



// Library Function - Single Match
//  ___acrt_stdio_flush_nolock
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl ___acrt_stdio_flush_nolock(FILE *param_1)

{
  int *piVar1;
  int _FileHandle;
  uint uVar2;
  uint uVar3;
  char *_Buf;
  
  piVar1 = &param_1->_flag;
  if ((((byte)*piVar1 & 3) == 2) && ((*piVar1 & 0xc0U) != 0)) {
    _Buf = (char *)param_1->_cnt;
    uVar3 = (int)param_1->_ptr - (int)_Buf;
    param_1->_ptr = _Buf;
    param_1->_base = (char *)0x0;
    if (0 < (int)uVar3) {
      uVar2 = uVar3;
      _FileHandle = __fileno(param_1);
      uVar2 = __write(_FileHandle,_Buf,uVar2);
      if (uVar3 != uVar2) {
        LOCK();
        *piVar1 = *piVar1 | 0x10;
        UNLOCK();
        return 0xffffffff;
      }
      if (((uint)*piVar1 >> 2 & 1) != 0) {
        LOCK();
        *piVar1 = *piVar1 & 0xfffffffd;
        UNLOCK();
      }
    }
  }
  return 0;
}



// Library Function - Single Match
//  __fflush_nolock
// 
// Library: Visual Studio 2015 Release

int __cdecl __fflush_nolock(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = common_flush_all(0);
    return iVar1;
  }
  iVar1 = ___acrt_stdio_flush_nolock(_File);
  if (iVar1 == 0) {
    if (((uint)_File->_flag >> 0xb & 1) != 0) {
      iVar1 = __fileno(_File);
      iVar1 = __commit(iVar1);
      if (iVar1 != 0) goto LAB_0040cba3;
    }
    iVar1 = 0;
  }
  else {
LAB_0040cba3:
    iVar1 = -1;
  }
  return iVar1;
}



void FUN_0040cbc9(void)

{
  common_flush_all(1);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _common_flush_all
// 
// Library: Visual Studio 2015 Release

int __cdecl common_flush_all(int param_1)

{
  undefined4 *puVar1;
  FILE *_File;
  int iVar2;
  undefined4 *puVar3;
  int local_28;
  int local_20;
  
  local_20 = 0;
  local_28 = 0;
  ___acrt_lock(8);
  puVar1 = DAT_0042d800 + DAT_0042d7fc;
  for (puVar3 = DAT_0042d800; puVar3 != puVar1; puVar3 = puVar3 + 1) {
    _File = (FILE *)*puVar3;
    if (_File != (FILE *)0x0) {
      __lock_file(_File);
      if (((uint)_File->_flag >> 0xd & 1) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_nolock(_File);
          if (iVar2 != -1) {
            local_20 = local_20 + 1;
          }
        }
        else if ((param_1 == 0) && (((uint)_File->_flag >> 1 & 1) != 0)) {
          iVar2 = __fflush_nolock(_File);
          if (iVar2 == -1) {
            local_28 = -1;
          }
        }
      }
      FUN_0040cc77();
    }
  }
  FUN_0040cca1();
  if (param_1 != 1) {
    local_20 = local_28;
  }
  return local_20;
}



void FUN_0040cc77(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + -0x28));
  return;
}



void FUN_0040cca1(void)

{
  ___acrt_unlock(8);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _fflush
// 
// Library: Visual Studio 2015 Release

int __cdecl _fflush(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = common_flush_all(0);
  }
  else {
    __lock_file(_File);
    iVar1 = __fflush_nolock(_File);
    FUN_0040ccfb();
  }
  return iVar1;
}



void FUN_0040ccfb(void)

{
  FILE *unaff_ESI;
  
  __unlock_file(unaff_ESI);
  return;
}



// Library Function - Single Match
//  __fgetc_nolock
// 
// Library: Visual Studio 2015 Release

uint __cdecl __fgetc_nolock(undefined4 *param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c0d0();
    return 0xffffffff;
  }
  piVar2 = param_1 + 2;
  *piVar2 = *piVar2 + -1;
  if (*piVar2 < 0) {
    uVar3 = FUN_00412989();
    return uVar3;
  }
  bVar1 = *(byte *)*param_1;
  *param_1 = (byte *)*param_1 + 1;
  return (uint)bVar1;
}



void __cdecl FUN_0040cd3f(undefined4 *param_1)

{
  __fgetc_nolock(param_1);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _fgetc
// 
// Library: Visual Studio 2015 Release

int __cdecl _fgetc(FILE *_File)

{
  int *piVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined1 local_14 [8];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0042b070;
  uStack_c = 0x40cd56;
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
  }
  else {
    __lock_file(_File);
    local_8 = (undefined *)0x0;
    if (((uint)_File->_flag >> 0xc & 1) != 0) {
LAB_0040ce1f:
      uVar2 = __fgetc_nolock(&_File->_ptr);
      local_8 = (undefined *)0xfffffffe;
      FUN_0040ce42();
      return uVar2;
    }
    uVar2 = __fileno(_File);
    if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
      puVar3 = &DAT_0042c1f0;
    }
    else {
      puVar3 = (undefined *)((uVar2 & 0x3f) * 0x30 + (&DAT_0042db58)[(int)uVar2 >> 6]);
    }
    puVar4 = &DAT_0042c1f0;
    if (puVar3[0x29] == '\0') {
      if ((uVar2 != 0xffffffff) && (uVar2 != 0xfffffffe)) {
        puVar4 = (undefined *)((uVar2 & 0x3f) * 0x30 + (&DAT_0042db58)[(int)uVar2 >> 6]);
      }
      if ((puVar4[0x2d] & 1) == 0) goto LAB_0040ce1f;
    }
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
    __local_unwind4(&DAT_0042c070,(int)local_14,0xfffffffe);
  }
  return -1;
}



void FUN_0040ce42(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + -0x20));
  return;
}



// Library Function - Single Match
//  _fgetpos
// 
// Library: Visual Studio 2015 Release

int __cdecl _fgetpos(FILE *_File,fpos_t *_Pos)

{
  int *piVar1;
  int iVar2;
  __int64 _Var3;
  
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
    return -1;
  }
  if (_Pos == (fpos_t *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
    iVar2 = -1;
  }
  else {
    _Var3 = FUN_00414025();
    *_Pos = _Var3;
    iVar2 = -1;
    if (_Var3 != -1) {
      iVar2 = 0;
    }
  }
  return iVar2;
}



// Library Function - Single Match
//  _fsetpos
// 
// Library: Visual Studio 2015 Release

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
  FUN_0040c0d0();
  return -1;
}



// Library Function - Single Match
//  long __cdecl LongLongSub(__int64,__int64,__int64 *)
// 
// Library: Visual Studio 2015 Release

long __cdecl LongLongSub(__int64 param_1,__int64 param_2,__int64 *param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  lVar1 = param_1 - param_2;
  iVar2 = 1;
  if ((0xffffffff < param_1) || (iVar4 = iVar2, -1 < param_1)) {
    iVar4 = 0;
  }
  if ((0xffffffff < param_2) || (iVar3 = iVar2, -1 < param_2)) {
    iVar3 = 0;
  }
  if (iVar4 != iVar3) {
    if ((0xffffffff < param_1) || (iVar4 = iVar2, -1 < param_1)) {
      iVar4 = 0;
    }
    if ((0 < (int)((ulonglong)lVar1 >> 0x20)) || (-1 < lVar1)) {
      iVar2 = 0;
    }
    if (iVar4 != iVar2) {
      *(undefined4 *)param_3 = 0xffffffff;
      *(undefined4 *)((int)param_3 + 4) = 0xffffffff;
      return -0x7ff8fdea;
    }
  }
  *param_3 = lVar1;
  return 0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  int __cdecl common_fseek(class __crt_stdio_stream,__int64,int)
// 
// Library: Visual Studio 2015 Release

int __cdecl common_fseek(FILE *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 == (FILE *)0x0) || (((param_4 != 0 && (param_4 != 1)) && (param_4 != 2)))) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
    iVar2 = -1;
  }
  else {
    __lock_file(param_1);
    iVar2 = common_fseek_nolock(param_1,param_2,param_3,param_4);
    FUN_0040cfe0();
  }
  return iVar2;
}



void FUN_0040cfe0(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}



// Library Function - Single Match
//  bool __cdecl common_fseek_binary_mode_read_only_fast_track_nolock(class
// __crt_stdio_stream,__int64,int)
// 
// Library: Visual Studio 2015 Release

bool __cdecl
common_fseek_binary_mode_read_only_fast_track_nolock
          (int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int unaff_ESI;
  longlong lVar4;
  
  if (((param_4 == 2) || ((param_1[3] & 0x4c0U) == 0)) || ((param_1[3] & 6U) != 0)) {
    return false;
  }
  if (-1 < param_1[2]) {
    uVar3 = param_1[4];
    iVar1 = (uVar3 & 0x3f) * 0x30;
    if (((*(byte *)((&DAT_0042db58)[(int)uVar3 >> 6] + 0x28 + iVar1) & 0x80) == 0) &&
       (*(char *)((&DAT_0042db58)[(int)uVar3 >> 6] + 0x29 + iVar1) == '\0')) {
      if (param_4 == 0) {
        lVar4 = __lseeki64_nolock(uVar3,0x100000000,unaff_ESI);
        if ((lVar4 < 0x100000000) && (lVar4 < 0)) {
          return false;
        }
        lVar2 = LongLongSub(CONCAT44(param_3,param_2),lVar4 - param_1[2],(__int64 *)&param_2);
        if (lVar2 < 0) {
          return false;
        }
      }
      uVar3 = param_1[1] - *param_1;
      iVar1 = (int)uVar3 >> 0x1f;
      if ((iVar1 <= param_3) && ((iVar1 < param_3 || (uVar3 <= param_2)))) {
        iVar1 = param_1[2] >> 0x1f;
        if ((param_3 <= iVar1) && ((param_3 < iVar1 || (param_2 <= (uint)param_1[2])))) {
          *param_1 = *param_1 + param_2;
          param_1[2] = param_1[2] - param_2;
          return true;
        }
      }
    }
  }
  return false;
}



// Library Function - Single Match
//  int __cdecl common_fseek_nolock(class __crt_stdio_stream,__int64,int)
// 
// Library: Visual Studio 2015 Release

int __cdecl common_fseek_nolock(FILE *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int unaff_EDI;
  __int64 _Var3;
  longlong lVar4;
  
  if (((uint)param_1->_flag >> 0xd & 1) == 0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    return -1;
  }
  LOCK();
  param_1->_flag = param_1->_flag & 0xfffffff7;
  UNLOCK();
  lVar4 = CONCAT44(param_3,param_2);
  bVar1 = common_fseek_binary_mode_read_only_fast_track_nolock(param_1,param_2,param_3,param_4);
  if (!bVar1) {
    if (param_4 == 1) {
      _Var3 = FUN_00414030();
      lVar4 = _Var3 + lVar4;
      param_4 = 0;
    }
    ___acrt_stdio_flush_nolock(param_1);
    param_1->_base = (char *)0x0;
    param_1->_ptr = (char *)param_1->_cnt;
    if (((uint)param_1->_flag >> 2 & 1) == 0) {
      if ((((byte)param_1->_flag & 0x41) == 0x41) && (((uint)param_1->_flag >> 8 & 1) == 0)) {
        param_1->_bufsiz = 0x200;
      }
    }
    else {
      LOCK();
      param_1->_flag = param_1->_flag & 0xfffffffc;
      UNLOCK();
    }
    lVar4 = __lseeki64_nolock(param_1->_file,CONCAT44(param_4,(int)((ulonglong)lVar4 >> 0x20)),
                              unaff_EDI);
    if (lVar4 == -1) {
      return -1;
    }
  }
  return 0;
}



// Library Function - Single Match
//  __fseeki64
// 
// Library: Visual Studio 2015 Release

int __cdecl __fseeki64(FILE *_File,longlong _Offset,int _Origin)

{
  int iVar1;
  
  iVar1 = common_fseek(_File);
  return iVar1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: unsigned int __thiscall __crt_seh_guarded_call<unsigned int>::operator()<class
// <lambda_11b4f7b0d3157825a5656a18eba1ae27>,class <lambda_b51c0495177f500e782686251704ae76> &,class
// <lambda_cf89b47920b5017557bfe891e78aca36> >(class <lambda_11b4f7b0d3157825a5656a18eba1ae27>
// &&,class <lambda_b51c0495177f500e782686251704ae76> &,class
// <lambda_cf89b47920b5017557bfe891e78aca36> &&)
// 
// Library: Visual Studio 2015 Release

uint __thiscall
__crt_seh_guarded_call<>::operator()<>
          (__crt_seh_guarded_call<> *this,<> *param_1,<> *param_2,<> *param_3)

{
  uint uVar1;
  
  __lock_file(*(FILE **)param_1);
  uVar1 = <>::operator()(param_2);
  FUN_0040d1fc();
  return uVar1;
}



void FUN_0040d1fc(void)

{
  int unaff_EBP;
  
  __unlock_file((FILE *)**(undefined4 **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  unsigned int __cdecl __acrt_lock_stream_and_call<class <lambda_b51c0495177f500e782686251704ae76>
// >(struct _iobuf * const,class <lambda_b51c0495177f500e782686251704ae76> &&)
// 
// Library: Visual Studio 2015 Release

uint __cdecl __acrt_lock_stream_and_call<>(_iobuf *param_1,<> *param_2)

{
  uint uVar1;
  _iobuf *local_10;
  _iobuf *local_c;
  __crt_seh_guarded_call<> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  uVar1 = __crt_seh_guarded_call<>::operator()<>(&local_5,(<> *)&local_10,param_2,(<> *)&local_c);
  return uVar1;
}



// Library Function - Single Match
//  public: unsigned int __thiscall <lambda_b51c0495177f500e782686251704ae76>::operator()(void)const
// 
// 
// Library: Visual Studio 2015 Release

uint __thiscall <>::operator()(<> *this)

{
  FILE *pFVar1;
  uint uVar2;
  size_t sVar3;
  
  pFVar1 = (FILE *)**(undefined4 **)this;
  uVar2 = ___acrt_stdio_begin_temporary_buffering_nolock(pFVar1);
  sVar3 = __fwrite_nolock((void *)**(undefined4 **)(this + 4),**(size_t **)(this + 8),
                          **(size_t **)(this + 0xc),(FILE *)**(undefined4 **)this);
  ___acrt_stdio_end_temporary_buffering_nolock((char)uVar2,pFVar1);
  return sVar3;
}



// Library Function - Single Match
//  __fwrite_nolock
// 
// Library: Visual Studio 2015 Release

size_t __cdecl __fwrite_nolock(void *_DstBuf,size_t _Size,size_t _Count,FILE *_File)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  uint *_Buf;
  char *local_c;
  char *local_8;
  
  if ((_Size != 0) && (_Count != 0)) {
    if ((_File != (FILE *)0x0) &&
       ((_DstBuf != (void *)0x0 && (_Count <= (uint)(0xffffffff / (ulonglong)_Size))))) {
      piVar1 = &_File->_flag;
      if ((*piVar1 & 0x4c0U) == 0) {
        local_8 = (char *)0x1000;
      }
      else {
        local_8 = (char *)_File->_bufsiz;
      }
      pcVar5 = (char *)(_Size * _Count);
      do {
        while( true ) {
          if (pcVar5 == (char *)0x0) {
            return _Count;
          }
          if ((_File->_flag & 0xc0U) != 0) break;
LAB_0040d32a:
          if (local_8 <= pcVar5) {
            if (((_File->_flag & 0xc0U) != 0) &&
               (iVar3 = ___acrt_stdio_flush_nolock(_File), iVar3 != 0)) goto LAB_0040d3e1;
            local_c = pcVar5;
            if (local_8 != (char *)0x0) {
              local_c = pcVar5 + -((uint)pcVar5 % (uint)local_8);
            }
            if (local_c == (char *)0xffffffff) {
              local_c = (char *)0xffffffff;
            }
            _Buf = (uint *)_DstBuf;
            pcVar2 = local_c;
            iVar3 = __fileno(_File);
            pcVar4 = (char *)__write(iVar3,_Buf,(uint)pcVar2);
            if (pcVar4 != (char *)0xffffffff) {
              pcVar2 = local_c;
              if (pcVar4 <= local_c) {
                pcVar2 = pcVar4;
              }
              pcVar5 = pcVar5 + -(int)pcVar2;
              if (local_c <= pcVar4) goto LAB_0040d39a;
            }
            goto LAB_0040d3d8;
          }
          iVar3 = FUN_00412ecc();
          if (iVar3 == -1) goto LAB_0040d3e1;
          local_8 = (char *)_File->_bufsiz;
          _DstBuf = (void *)((int)_DstBuf + 1);
          pcVar5 = pcVar5 + -1;
          if ((int)local_8 < 1) {
            local_8 = (char *)0x1;
          }
        }
        pcVar2 = _File->_base;
        if (pcVar2 == (char *)0x0) goto LAB_0040d32a;
        if ((int)pcVar2 < 0) {
LAB_0040d3d8:
          LOCK();
          *piVar1 = *piVar1 | 0x10;
          UNLOCK();
LAB_0040d3e1:
          return (uint)((int)(_Size * _Count) - (int)pcVar5) / _Size;
        }
        if (pcVar5 < pcVar2) {
          pcVar2 = pcVar5;
        }
        FUN_004093e0((uint *)_File->_ptr,(uint *)_DstBuf,(uint)pcVar2);
        _File->_base = _File->_base + -(int)pcVar2;
        pcVar5 = pcVar5 + -(int)pcVar2;
        _File->_ptr = pcVar2 + (int)_File->_ptr;
LAB_0040d39a:
        _DstBuf = (void *)((int)_DstBuf + (int)pcVar2);
      } while( true );
    }
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
  }
  return 0;
}



// Library Function - Single Match
//  _fwrite
// 
// Library: Visual Studio 2015 Release

size_t __cdecl _fwrite(void *_Str,size_t _Size,size_t _Count,FILE *_File)

{
  int *piVar1;
  uint uVar2;
  FILE **local_14;
  void **local_10;
  size_t *local_c;
  size_t *local_8;
  
  if ((_Size != 0) && (_Count != 0)) {
    if (_File != (FILE *)0x0) {
      local_14 = &_File;
      local_10 = &_Str;
      local_c = &_Size;
      local_8 = &_Count;
      uVar2 = __acrt_lock_stream_and_call<>(_File,(<> *)&local_14);
      return uVar2;
    }
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
  }
  return 0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: int __thiscall __crt_seh_guarded_call<int>::operator()<class
// <lambda_d92cfe8357b99225085016881b624cb0>,class <lambda_b721fa326cdb32351d23dfa67958c160> &,class
// <lambda_42d75b0848218ec137fa420c8ba9fdf9> >(class <lambda_d92cfe8357b99225085016881b624cb0>
// &&,class <lambda_b721fa326cdb32351d23dfa67958c160> &,class
// <lambda_42d75b0848218ec137fa420c8ba9fdf9> &&)
// 
// Library: Visual Studio 2015 Release

int __thiscall
__crt_seh_guarded_call<int>::operator()<>
          (__crt_seh_guarded_call<int> *this,<> *param_1,<> *param_2,<> *param_3)

{
  int iVar1;
  
  __lock_file(*(FILE **)param_1);
  iVar1 = <>::operator()(param_2);
  FUN_0040d48c();
  return iVar1;
}



void FUN_0040d48c(void)

{
  int unaff_EBP;
  
  __unlock_file((FILE *)**(undefined4 **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  int __cdecl __acrt_lock_stream_and_call<class <lambda_b721fa326cdb32351d23dfa67958c160> >(struct
// _iobuf * const,class <lambda_b721fa326cdb32351d23dfa67958c160> &&)
// 
// Library: Visual Studio 2015 Release

int __cdecl __acrt_lock_stream_and_call<>(_iobuf *param_1,<> *param_2)

{
  int iVar1;
  _iobuf *local_10;
  _iobuf *local_c;
  __crt_seh_guarded_call<int> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  iVar1 = __crt_seh_guarded_call<int>::operator()<>(&local_5,(<> *)&local_10,param_2,(<> *)&local_c)
  ;
  return iVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  public: int __thiscall <lambda_b721fa326cdb32351d23dfa67958c160>::operator()(void)const 
// 
// Library: Visual Studio 2015 Release

int __thiscall <>::operator()(<> *this)

{
  LPVOID pvVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = **(uint **)this & 0xfffffffe;
  ___acrt_stdio_flush_nolock((FILE *)**(undefined4 **)(this + 4));
  ___acrt_stdio_free_buffer_nolock((undefined4 *)**(undefined4 **)(this + 4));
  LOCK();
  *(uint *)(**(int **)(this + 4) + 0xc) = *(uint *)(**(int **)(this + 4) + 0xc) & 0xfffff81f;
  UNLOCK();
  if ((**(byte **)(this + 8) & 4) == 0) {
    pvVar1 = (LPVOID)**(int **)(this + 0xc);
    if (pvVar1 == (LPVOID)0x0) {
      pvVar1 = __malloc_base(uVar3);
      FID_conflict__free((void *)0x0);
      if (pvVar1 == (LPVOID)0x0) {
        _DAT_0042d804 = _DAT_0042d804 + 1;
        return -1;
      }
      uVar4 = 0x140;
    }
    else {
      uVar4 = 0x180;
    }
    iVar2 = **(int **)(this + 4);
  }
  else {
    uVar4 = 0x400;
    uVar3 = 2;
    pvVar1 = (LPVOID)(**(int **)(this + 4) + 0x14);
    iVar2 = **(int **)(this + 4);
  }
  iVar2 = set_buffer(iVar2,pvVar1,uVar3,uVar4);
  return iVar2;
}



// Library Function - Single Match
//  int __cdecl set_buffer(class __crt_stdio_stream,char * const,unsigned int,int)
// 
// Library: Visual Studio 2015 Release

int __cdecl set_buffer(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  LOCK();
  param_1[3] = param_1[3] | param_4;
  UNLOCK();
  param_1[6] = param_3;
  *param_1 = param_2;
  param_1[1] = param_2;
  param_1[2] = 0;
  return 0;
}



// Library Function - Single Match
//  _setvbuf
// 
// Library: Visual Studio 2015 Release

int __cdecl _setvbuf(FILE *_File,char *_Buf,int _Mode,size_t _Size)

{
  int *piVar1;
  int iVar2;
  size_t *local_18;
  FILE **local_14;
  int *local_10;
  char **local_c;
  FILE *local_8;
  
  local_8 = _File;
  if (_File == (FILE *)0x0) {
LAB_0040d59f:
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
    iVar2 = -1;
  }
  else {
    if (_Mode == 4) {
LAB_0040d5c5:
      if ((_Mode == 0) || (_Mode == 0x40)) goto LAB_0040d5ce;
    }
    else {
      if (_Mode != 0) {
        if (_Mode != 0x40) goto LAB_0040d59f;
        goto LAB_0040d5c5;
      }
LAB_0040d5ce:
      if (0x7ffffffd < _Size - 2) goto LAB_0040d59f;
    }
    local_18 = &_Size;
    local_14 = &local_8;
    local_10 = &_Mode;
    local_c = &_Buf;
    iVar2 = __acrt_lock_stream_and_call<>(_File,(<> *)&local_18);
  }
  return iVar2;
}



// Library Function - Single Match
//  __ungetc_nolock
// 
// Library: Visual Studio 2015 Release

int __cdecl __ungetc_nolock(int _Ch,FILE *_File)

{
  char *pcVar1;
  uint uVar2;
  undefined *puVar3;
  int *piVar4;
  undefined *puVar5;
  
  if (((uint)_File->_flag >> 0xc & 1) == 0) {
    uVar2 = __fileno(_File);
    puVar5 = &DAT_0042c1f0;
    if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
      puVar3 = &DAT_0042c1f0;
    }
    else {
      puVar3 = (undefined *)((uVar2 & 0x3f) * 0x30 + (&DAT_0042db58)[(int)uVar2 >> 6]);
    }
    if (puVar3[0x29] != '\0') {
LAB_0040d66f:
      piVar4 = __errno();
      *piVar4 = 0x16;
      FUN_0040c0d0();
      return -1;
    }
    if ((uVar2 != 0xffffffff) && (uVar2 != 0xfffffffe)) {
      puVar5 = (undefined *)((uVar2 & 0x3f) * 0x30 + (&DAT_0042db58)[(int)uVar2 >> 6]);
    }
    if ((puVar5[0x2d] & 1) != 0) goto LAB_0040d66f;
  }
  if ((_Ch == -1) || (((_File->_flag & 1U) == 0 && (((byte)_File->_flag & 6) != 6)))) {
LAB_0040d6d4:
    uVar2 = 0xffffffff;
  }
  else {
    if (_File->_cnt == 0) {
      ___acrt_stdio_allocate_buffer_nolock(&_File->_ptr);
    }
    piVar4 = &_File->_flag;
    if (_File->_ptr == (char *)_File->_cnt) {
      if (_File->_base == (char *)0x0) goto LAB_0040d6d4;
      _File->_ptr = _File->_ptr + 1;
    }
    _File->_ptr = _File->_ptr + -1;
    pcVar1 = _File->_ptr;
    if (((uint)*piVar4 >> 0xc & 1) == 0) {
      *pcVar1 = (char)_Ch;
    }
    else if (*pcVar1 != (char)_Ch) {
      _File->_ptr = pcVar1 + 1;
      goto LAB_0040d6d4;
    }
    _File->_base = _File->_base + 1;
    LOCK();
    *piVar4 = *piVar4 & 0xfffffff7;
    UNLOCK();
    LOCK();
    *piVar4 = *piVar4 | 1;
    UNLOCK();
    uVar2 = _Ch & 0xff;
  }
  return uVar2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _ungetc
// 
// Library: Visual Studio 2015 Release

int __cdecl _ungetc(int _Ch,FILE *_File)

{
  int *piVar1;
  int iVar2;
  
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
    iVar2 = -1;
  }
  else {
    __lock_file(_File);
    iVar2 = __ungetc_nolock(_Ch,_File);
    FUN_0040d75a();
  }
  return iVar2;
}



void FUN_0040d75a(void)

{
  FILE *unaff_ESI;
  
  __unlock_file(unaff_ESI);
  return;
}



// Library Function - Single Match
//  __calloc_base
// 
// Library: Visual Studio 2015 Release

LPVOID __cdecl __calloc_base(uint param_1,uint param_2)

{
  int iVar1;
  LPVOID pvVar2;
  int *piVar3;
  size_t dwBytes;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffe0 / param_1)) {
    dwBytes = param_1 * param_2;
    if (dwBytes == 0) {
      dwBytes = 1;
    }
    do {
      pvVar2 = HeapAlloc(DAT_0042dd64,8,dwBytes);
      if (pvVar2 != (LPVOID)0x0) {
        return pvVar2;
      }
      iVar1 = FUN_004106fc();
    } while ((iVar1 != 0) && (iVar1 = __callnewh(dwBytes), iVar1 != 0));
  }
  piVar3 = __errno();
  *piVar3 = 0xc;
  return (LPVOID)0x0;
}



// Library Function - Single Match
//  ___pctype_func
// 
// Library: Visual Studio 2015 Release

ushort * __cdecl ___pctype_func(void)

{
  __acrt_ptd *p_Var1;
  undefined4 *local_8;
  
  p_Var1 = ___acrt_getptd();
  local_8 = *(undefined4 **)(p_Var1 + 0x4c);
  ___acrt_update_locale_info((int)p_Var1,(int *)&local_8);
  return (ushort *)*local_8;
}



// Library Function - Single Match
//  public: __thiscall _LocaleUpdate::_LocaleUpdate(struct __crt_locale_pointers * const)
// 
// Library: Visual Studio 2015 Release

_LocaleUpdate * __thiscall
_LocaleUpdate::_LocaleUpdate(_LocaleUpdate *this,__crt_locale_pointers *param_1)

{
  uint uVar1;
  undefined *puVar2;
  __acrt_ptd *p_Var3;
  
  this[0xc] = (_LocaleUpdate)0x0;
  if (param_1 == (__crt_locale_pointers *)0x0) {
    if (DAT_0042da74 != 0) {
      p_Var3 = ___acrt_getptd();
      *(__acrt_ptd **)this = p_Var3;
      *(int *)(this + 4) = *(int *)(p_Var3 + 0x4c);
      *(int *)(this + 8) = *(int *)(p_Var3 + 0x48);
      ___acrt_update_locale_info((int)p_Var3,(int *)(this + 4));
      ___acrt_update_multibyte_info(*(int *)this,(int *)(this + 8));
      uVar1 = *(uint *)(*(int *)this + 0x350);
      if ((uVar1 & 2) != 0) {
        return this;
      }
      *(uint *)(*(int *)this + 0x350) = uVar1 | 2;
      this[0xc] = (_LocaleUpdate)0x1;
      return this;
    }
    *(undefined **)(this + 4) = PTR_PTR_0042c2e0;
    puVar2 = PTR_DAT_0042c2e4;
  }
  else {
    *(undefined4 *)(this + 4) = *(undefined4 *)param_1;
    puVar2 = *(undefined **)(param_1 + 4);
  }
  *(undefined **)(this + 8) = puVar2;
  return this;
}



// Library Function - Single Match
//  __wcsdup
// 
// Library: Visual Studio 2015 Release

wchar_t * __cdecl __wcsdup(wchar_t *_Str)

{
  rsize_t _SizeInWords;
  wchar_t wVar1;
  wchar_t *pwVar2;
  errno_t eVar3;
  
  if (_Str == (wchar_t *)0x0) {
    return (wchar_t *)0x0;
  }
  pwVar2 = _Str;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  _SizeInWords = ((int)pwVar2 - (int)(_Str + 1) >> 1) + 1;
  pwVar2 = (wchar_t *)FUN_0040c26e(_SizeInWords * 2);
  if ((pwVar2 != (wchar_t *)0x0) && (eVar3 = _wcscpy_s(pwVar2,_SizeInWords,_Str), eVar3 != 0)) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return pwVar2;
}



// Library Function - Single Match
//  ____lc_codepage_func
// 
// Library: Visual Studio 2015 Release

UINT __cdecl ____lc_codepage_func(void)

{
  __acrt_ptd *p_Var1;
  int local_8;
  
  p_Var1 = ___acrt_getptd();
  local_8 = *(int *)(p_Var1 + 0x4c);
  ___acrt_update_locale_info((int)p_Var1,&local_8);
  return *(UINT *)(local_8 + 8);
}



// Library Function - Single Match
//  ____lc_locale_name_func
// 
// Library: Visual Studio 2015 Release

wchar_t ** __cdecl ____lc_locale_name_func(void)

{
  __acrt_ptd *p_Var1;
  int local_8;
  
  p_Var1 = ___acrt_getptd();
  local_8 = *(int *)(p_Var1 + 0x4c);
  ___acrt_update_locale_info((int)p_Var1,&local_8);
  return (wchar_t **)(local_8 + 0xa0);
}



// Library Function - Single Match
//  ____mb_cur_max_func
// 
// Library: Visual Studio 2015 Release

int __cdecl ____mb_cur_max_func(void)

{
  __acrt_ptd *p_Var1;
  int local_8;
  
  p_Var1 = ___acrt_getptd();
  local_8 = *(int *)(p_Var1 + 0x4c);
  ___acrt_update_locale_info((int)p_Var1,&local_8);
  return *(int *)(local_8 + 4);
}



// Library Function - Single Match
//  ___acrt_locale_initialize_ctype
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_locale_initialize_ctype(undefined4 *param_1)

{
  BYTE *pBVar1;
  undefined4 *puVar2;
  byte bVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  LPCSTR pCVar7;
  BOOL BVar8;
  BYTE *pBVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  LPWORD local_3c;
  undefined4 *local_38;
  LPCSTR local_34;
  uint local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  _cpinfo local_1c;
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  local_40 = param_1;
  local_20 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_34 = (LPCSTR)0x0;
  local_4c = param_1;
  local_48 = 0;
  if ((wchar_t *)param_1[0x2a] == (wchar_t *)0x0) {
    piVar4 = (int *)param_1[0x23];
    if (piVar4 != (int *)0x0) {
      LOCK();
      *piVar4 = *piVar4 + -1;
      UNLOCK();
    }
    param_1[0x23] = 0;
    param_1[0x24] = 0;
    *param_1 = &DAT_004220e8;
    param_1[0x25] = &DAT_00422368;
    param_1[0x26] = &DAT_004224e8;
    param_1[1] = 1;
    goto LAB_0040dccd;
  }
  local_2c = (undefined4 *)0x0;
  if ((param_1[2] == 0) &&
     (iVar6 = ___acrt_GetLocaleInfoA
                        ((__crt_locale_pointers *)&local_4c,0,(wchar_t *)param_1[0x2a],0x1004,
                         param_1 + 2), iVar6 != 0)) {
LAB_0040dc5e:
    FID_conflict__free(local_2c);
    FID_conflict__free(local_20);
    FID_conflict__free(local_24);
    FID_conflict__free(local_28);
  }
  else {
    local_2c = (undefined4 *)__calloc_base(1,4);
    FID_conflict__free((void *)0x0);
    local_20 = (undefined4 *)__calloc_base(0x180,2);
    FID_conflict__free((void *)0x0);
    local_24 = (undefined4 *)__calloc_base(0x180,1);
    FID_conflict__free((void *)0x0);
    local_28 = (undefined4 *)__calloc_base(0x180,1);
    FID_conflict__free((void *)0x0);
    pCVar7 = (LPCSTR)__calloc_base(0x101,1);
    local_34 = pCVar7;
    FID_conflict__free((void *)0x0);
    if ((local_2c == (undefined4 *)0x0) ||
       ((((local_20 == (undefined4 *)0x0 || (pCVar7 == (LPCSTR)0x0)) ||
         (local_24 == (undefined4 *)0x0)) || (local_28 == (undefined4 *)0x0)))) goto LAB_0040dc5e;
    iVar6 = 0;
    do {
      pCVar7[iVar6] = (CHAR)iVar6;
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x100);
    BVar8 = GetCPInfo(param_1[2],&local_1c);
    if ((BVar8 == 0) || (5 < local_1c.MaxCharSize)) goto LAB_0040dc5e;
    local_30 = local_1c.MaxCharSize & 0xffff;
    iVar6 = ___acrt_LCMapStringA
                      ((__crt_locale_pointers *)0x0,(wchar_t *)param_1[0x2a],0x100,pCVar7 + 1,0xff,
                       (char *)((int)local_24 + 0x81),0xff,param_1[2],0);
    if ((iVar6 == 0) ||
       (iVar6 = ___acrt_LCMapStringA
                          ((__crt_locale_pointers *)0x0,(wchar_t *)param_1[0x2a],0x200,pCVar7 + 1,
                           0xff,(char *)((int)local_28 + 0x81),0xff,param_1[2],0), iVar6 == 0))
    goto LAB_0040dc5e;
    if ((1 < (int)local_30) && (local_1c.LeadByte[0] != '\0')) {
      pBVar9 = local_1c.LeadByte + 1;
      do {
        bVar3 = *pBVar9;
        if (bVar3 == 0) break;
        for (uVar10 = (uint)pBVar9[-1]; (int)uVar10 <= (int)(uint)bVar3; uVar10 = uVar10 + 1) {
          pCVar7[uVar10] = ' ';
          bVar3 = *pBVar9;
        }
        pBVar1 = pBVar9 + 1;
        pBVar9 = pBVar9 + 2;
      } while (*pBVar1 != 0);
    }
    local_3c = (LPWORD)(local_20 + 0x40);
    iVar6 = ___acrt_GetStringTypeA
                      ((__crt_locale_pointers *)0x0,1,pCVar7,0x100,local_3c,param_1[2],0);
    puVar5 = local_40;
    if (iVar6 == 0) goto LAB_0040dc5e;
    puVar2 = (undefined4 *)((int)local_20 + 0xfe);
    *(undefined2 *)puVar2 = 0;
    *(undefined1 *)((int)local_24 + 0x7f) = 0;
    local_44 = local_24 + 0x20;
    *(undefined1 *)((int)local_28 + 0x7f) = 0;
    *(undefined1 *)local_44 = 0;
    local_38 = local_28 + 0x20;
    *(undefined1 *)local_38 = 0;
    if ((1 < (int)local_30) && (local_1c.LeadByte[0] != '\0')) {
      pBVar9 = local_1c.LeadByte + 1;
      do {
        if (*pBVar9 == 0) break;
        uVar10 = (uint)pBVar9[-1];
        if (uVar10 <= *pBVar9) {
          puVar12 = (undefined2 *)((int)local_20 + uVar10 * 2 + 0x100);
          do {
            uVar10 = uVar10 + 1;
            *puVar12 = 0x8000;
            puVar12 = puVar12 + 1;
          } while ((int)uVar10 <= (int)(uint)*pBVar9);
        }
        pBVar1 = pBVar9 + 1;
        pBVar9 = pBVar9 + 2;
      } while (*pBVar1 != 0);
    }
    puVar11 = local_20 + 0x80;
    for (iVar6 = 0x3f; iVar6 != 0; iVar6 = iVar6 + -1) {
      *local_20 = *puVar11;
      puVar11 = puVar11 + 1;
      local_20 = local_20 + 1;
    }
    *(undefined2 *)local_20 = *(undefined2 *)puVar11;
    puVar11 = local_24 + 0x40;
    puVar13 = local_24;
    for (iVar6 = 0x1f; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar13 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar13 = puVar13 + 1;
    }
    *(undefined2 *)puVar13 = *(undefined2 *)puVar11;
    *(undefined1 *)((int)puVar13 + 2) = *(undefined1 *)((int)puVar11 + 2);
    puVar11 = local_28 + 0x40;
    puVar13 = local_28;
    for (iVar6 = 0x1f; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar13 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar13 = puVar13 + 1;
    }
    *(undefined2 *)puVar13 = *(undefined2 *)puVar11;
    *(undefined1 *)((int)puVar13 + 2) = *(undefined1 *)((int)puVar11 + 2);
    piVar4 = (int *)local_40[0x23];
    local_20 = puVar2;
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar6 = *piVar4;
      *piVar4 = iVar6 + -1;
      UNLOCK();
      if (iVar6 + -1 == 0) {
        FID_conflict__free((void *)(local_40[0x24] + -0xfe));
        FID_conflict__free((void *)(puVar5[0x25] + -0x80));
        FID_conflict__free((void *)(puVar5[0x26] + -0x80));
        FID_conflict__free((void *)puVar5[0x23]);
      }
    }
    *local_2c = 1;
    puVar5[0x23] = local_2c;
    *puVar5 = local_3c;
    puVar5[0x24] = local_20;
    puVar5[0x25] = local_44;
    puVar5[0x26] = local_38;
    puVar5[1] = local_30;
  }
  FID_conflict__free(local_34);
LAB_0040dccd:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  int __cdecl x_ismbbtype_l(struct __crt_locale_pointers *,unsigned int,int,int)
// 
// Libraries: Visual Studio 2015 Debug, Visual Studio 2015 Release, Visual Studio 2017 Debug, Visual
// Studio 2017 Release

int __cdecl x_ismbbtype_l(__crt_locale_pointers *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int local_14;
  int *local_10;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,param_1);
  if ((*(byte *)(local_c + 0x19 + (param_2 & 0xff)) & (byte)param_4) == 0) {
    iVar2 = 0;
    if (param_3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (uint)*(ushort *)(*local_10 + (param_2 & 0xff) * 2) & param_3;
    }
    if (uVar1 == 0) goto LAB_0040dd20;
  }
  iVar2 = 1;
LAB_0040dd20:
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return iVar2;
}



// Library Function - Single Match
//  __ismbblead
// 
// Library: Visual Studio 2015 Release

int __cdecl __ismbblead(uint _C)

{
  int iVar1;
  
  iVar1 = x_ismbbtype_l((__crt_locale_pointers *)0x0,_C,0,4);
  return iVar1;
}



// Library Function - Single Match
//  _abort
// 
// Library: Visual Studio 2015 Release

void __cdecl _abort(void)

{
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  
  iVar2 = ___acrt_get_sigabrt_handler();
  if (iVar2 != 0) {
    _raise(0x16);
  }
  if ((DAT_0042c178 & 2) != 0) {
    BVar3 = IsProcessorFeaturePresent(0x17);
    if (BVar3 != 0) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
    }
    ___acrt_call_reportfault(3,0x40000015,1);
  }
  __exit(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// Library Function - Single Match
//  __malloc_base
// 
// Library: Visual Studio 2015 Release

LPVOID __cdecl __malloc_base(size_t param_1)

{
  int iVar1;
  LPVOID pvVar2;
  int *piVar3;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      pvVar2 = HeapAlloc(DAT_0042dd64,0,param_1);
      if (pvVar2 != (LPVOID)0x0) {
        return pvVar2;
      }
      iVar1 = FUN_004106fc();
    } while ((iVar1 != 0) && (iVar1 = __callnewh(param_1), iVar1 != 0));
  }
  piVar3 = __errno();
  *piVar3 = 0xc;
  return (LPVOID)0x0;
}



// Library Function - Single Match
//  __realloc_base
// 
// Library: Visual Studio 2015 Release

LPVOID __cdecl __realloc_base(void *param_1,uint param_2)

{
  LPVOID pvVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == (void *)0x0) {
    pvVar1 = __malloc_base(param_2);
  }
  else {
    if (param_2 == 0) {
      FID_conflict__free(param_1);
    }
    else {
      if (param_2 < 0xffffffe1) {
        do {
          pvVar1 = HeapReAlloc(DAT_0042dd64,0,param_1,param_2);
          if (pvVar1 != (LPVOID)0x0) {
            return pvVar1;
          }
          iVar3 = FUN_004106fc();
        } while ((iVar3 != 0) && (iVar3 = __callnewh(param_2), iVar3 != 0));
      }
      piVar2 = __errno();
      *piVar2 = 0xc;
    }
    pvVar1 = (LPVOID)0x0;
  }
  return pvVar1;
}



// Library Function - Single Match
//  public: void __thiscall __crt_strtox::c_string_character_source<wchar_t>::unget(wchar_t)
// 
// Library: Visual Studio 2015 Release

void __thiscall
__crt_strtox::c_string_character_source<wchar_t>::unget
          (c_string_character_source<wchar_t> *this,wchar_t param_1)

{
  int *piVar1;
  
  *(int *)this = *(int *)this + -2;
  if ((param_1 != L'\0') && (**(wchar_t **)this != param_1)) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
  }
  return;
}



// Library Function - Single Match
//  public: bool __thiscall __crt_strtox::c_string_character_source<wchar_t>::validate(void)const 
// 
// Library: Visual Studio 2015 Release

bool __thiscall
__crt_strtox::c_string_character_source<wchar_t>::validate(c_string_character_source<wchar_t> *this)

{
  int *piVar1;
  
  if (*(int *)this == 0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
    return false;
  }
  return true;
}



// Library Function - Single Match
//  _strcspn
// 
// Library: Visual Studio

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



uint __cdecl FUN_0040e169(short *param_1,uint param_2)

{
  undefined1 (*pauVar1) [32];
  short *psVar2;
  undefined1 auVar3 [32];
  uint uVar4;
  undefined1 (*pauVar5) [32];
  short *psVar6;
  int iVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar10 [64];
  
  psVar6 = param_1;
  if (DAT_0042d5e4 < 5) {
    if (DAT_0042d5e4 < 1) {
      if (param_1 != param_1 + param_2) {
        do {
          if (*psVar6 == 0) break;
          psVar6 = psVar6 + 1;
        } while (psVar6 != param_1 + param_2);
      }
    }
    else {
      if (((uint)param_1 & 1) == 0) {
        uVar8 = (-(uint)(((uint)param_1 & 0xf) != 0) & 0x10 - ((uint)param_1 & 0xf)) >> 1;
        if (param_2 < uVar8) {
          uVar8 = param_2;
        }
        if (param_1 != param_1 + uVar8) {
          do {
            if (*psVar6 == 0) break;
            psVar6 = psVar6 + 1;
          } while (psVar6 != param_1 + uVar8);
        }
        uVar4 = (int)psVar6 - (int)param_1 >> 1;
        if (uVar4 != uVar8) {
          return uVar4;
        }
        psVar6 = param_1 + uVar4;
        auVar10 = ZEXT4864(in_ZMM1._16_48_) << 0x80;
        psVar2 = psVar6 + ((param_2 - uVar8) - (param_2 - uVar8 & 0xf));
        for (; psVar6 != psVar2; psVar6 = psVar6 + 8) {
          auVar9._0_2_ = -(ushort)(*psVar6 == 0);
          auVar9._2_2_ = -(ushort)(psVar6[1] == 0);
          auVar9._4_2_ = -(ushort)(psVar6[2] == 0);
          auVar9._6_2_ = -(ushort)(psVar6[3] == 0);
          auVar9._8_2_ = -(ushort)(psVar6[4] == auVar10._8_2_);
          auVar9._10_2_ = -(ushort)(psVar6[5] == auVar10._10_2_);
          auVar9._12_2_ = -(ushort)(psVar6[6] == auVar10._12_2_);
          auVar9._14_2_ = -(ushort)(psVar6[7] == auVar10._14_2_);
          if ((((((((((((((((auVar9 >> 7 & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
                           (auVar9 >> 0xf & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                          (auVar9 >> 0x17 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                         (auVar9 >> 0x1f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                        (auVar9 >> 0x27 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                       (auVar9 >> 0x2f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                      (auVar9 >> 0x37 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                     (auVar9 >> 0x3f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                    (auVar9 >> 0x47 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                   (auVar9 >> 0x4f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                  (auVar9 >> 0x57 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                 (auVar9 >> 0x5f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                (auVar9 >> 0x67 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
               (auVar9 >> 0x6f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
              (auVar9._14_2_ >> 7 & 1) != 0) || (auVar9._14_2_ & 0x8000) != 0) break;
        }
        for (; (psVar6 != param_1 + param_2 && (*psVar6 != 0)); psVar6 = psVar6 + 1) {
        }
        iVar7 = (int)psVar6 - (int)param_1;
        goto LAB_0040e316;
      }
      if (param_1 != param_1 + param_2) {
        do {
          if (*psVar6 == 0) break;
          psVar6 = psVar6 + 1;
        } while (psVar6 != param_1 + param_2);
      }
    }
  }
  else {
    if (((uint)param_1 & 1) == 0) {
      uVar8 = (-(uint)(((uint)param_1 & 0x1f) != 0) & 0x20 - ((uint)param_1 & 0x1f)) >> 1;
      if (param_2 < uVar8) {
        uVar8 = param_2;
      }
      if (param_1 != param_1 + uVar8) {
        do {
          if (*psVar6 == 0) break;
          psVar6 = psVar6 + 1;
        } while (psVar6 != param_1 + uVar8);
      }
      uVar4 = (int)psVar6 - (int)param_1 >> 1;
      if (uVar4 != uVar8) {
        return uVar4;
      }
      pauVar5 = (undefined1 (*) [32])(param_1 + uVar4);
      pauVar1 = (undefined1 (*) [32])
                ((int)pauVar5 + ((param_2 - uVar8) - (param_2 - uVar8 & 0x1f)) * 2);
      while ((pauVar5 != pauVar1 &&
             (auVar3 = vpcmpeqw_avx2(ZEXT832(0) << 0x40,*pauVar5),
             (((((((((((((((((((((((((((((((auVar3 >> 7 & (undefined1  [32])0x1) ==
                                           (undefined1  [32])0x0 &&
                                          (auVar3 >> 0xf & (undefined1  [32])0x1) ==
                                          (undefined1  [32])0x0) &&
                                         (auVar3 >> 0x17 & (undefined1  [32])0x1) ==
                                         (undefined1  [32])0x0) &&
                                        (auVar3 >> 0x1f & (undefined1  [32])0x1) ==
                                        (undefined1  [32])0x0) &&
                                       (auVar3 >> 0x27 & (undefined1  [32])0x1) ==
                                       (undefined1  [32])0x0) &&
                                      (auVar3 >> 0x2f & (undefined1  [32])0x1) ==
                                      (undefined1  [32])0x0) &&
                                     (auVar3 >> 0x37 & (undefined1  [32])0x1) ==
                                     (undefined1  [32])0x0) &&
                                    (auVar3 >> 0x3f & (undefined1  [32])0x1) ==
                                    (undefined1  [32])0x0) &&
                                   (auVar3 >> 0x47 & (undefined1  [32])0x1) == (undefined1  [32])0x0
                                   ) && (auVar3 >> 0x4f & (undefined1  [32])0x1) ==
                                        (undefined1  [32])0x0) &&
                                 (auVar3 >> 0x57 & (undefined1  [32])0x1) == (undefined1  [32])0x0)
                                && (auVar3 >> 0x5f & (undefined1  [32])0x1) == (undefined1  [32])0x0
                                ) && (auVar3 >> 0x67 & (undefined1  [32])0x1) ==
                                     (undefined1  [32])0x0) &&
                              (auVar3 >> 0x6f & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                             (auVar3 >> 0x77 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                            SUB321(auVar3 >> 0x7f,0) == '\0') &&
                           (auVar3 >> 0x87 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                          (auVar3 >> 0x8f & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                         (auVar3 >> 0x97 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                        (auVar3 >> 0x9f & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                       (auVar3 >> 0xa7 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                      (auVar3 >> 0xaf & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                     (auVar3 >> 0xb7 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                    SUB321(auVar3 >> 0xbf,0) == '\0') &&
                   (auVar3 >> 199 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                  (auVar3 >> 0xcf & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                 (auVar3 >> 0xd7 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                (auVar3 >> 0xdf & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
               (auVar3 >> 0xe7 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
              (auVar3 >> 0xef & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
             (auVar3 >> 0xf7 & (undefined1  [32])0x1) == (undefined1  [32])0x0) && -1 < auVar3[0x1f]
             ))) {
        pauVar5 = pauVar5 + 1;
      }
      for (; (pauVar5 != (undefined1 (*) [32])(param_1 + param_2) && (*(short *)*pauVar5 != 0));
          pauVar5 = (undefined1 (*) [32])(*pauVar5 + 2)) {
      }
      return (int)pauVar5 - (int)param_1 >> 1;
    }
    if (param_1 != param_1 + param_2) {
      do {
        if (*psVar6 == 0) break;
        psVar6 = psVar6 + 1;
      } while (psVar6 != param_1 + param_2);
    }
  }
  iVar7 = (int)psVar6 - (int)param_1;
LAB_0040e316:
  return iVar7 >> 1;
}



// Library Function - Single Match
//  ___strncnt
// 
// Library: Visual Studio 2015 Release

void __cdecl ___strncnt(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (iVar2 != param_2))) {
    iVar2 = iVar2 + 1;
    cVar1 = param_1[iVar2];
  }
  return;
}



// Library Function - Multiple Matches With Different Base Names
//  __free_base
//  _free
// 
// Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release, Visual Studio 2017 Release,
// Visual Studio 2019 Release

void __cdecl FID_conflict__free(void *_Memory)

{
  BOOL BVar1;
  int *piVar2;
  DWORD DVar3;
  int iVar4;
  
  if (_Memory != (void *)0x0) {
    BVar1 = HeapFree(DAT_0042dd64,0,_Memory);
    if (BVar1 == 0) {
      piVar2 = __errno();
      DVar3 = GetLastError();
      iVar4 = FID_conflict____acrt_errno_from_os_error(DVar3);
      *piVar2 = iVar4;
    }
  }
  return;
}



// Library Function - Single Match
//  _wcscpy_s
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

errno_t __cdecl _wcscpy_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src)

{
  wchar_t wVar1;
  int *piVar2;
  wchar_t *pwVar3;
  int iVar4;
  
  if ((_Dst != (wchar_t *)0x0) && (_SizeInWords != 0)) {
    if (_Src != (wchar_t *)0x0) {
      pwVar3 = _Dst;
      do {
        wVar1 = *(wchar_t *)(((int)_Src - (int)_Dst) + (int)pwVar3);
        *pwVar3 = wVar1;
        pwVar3 = pwVar3 + 1;
        if (wVar1 == L'\0') break;
        _SizeInWords = _SizeInWords - 1;
      } while (_SizeInWords != 0);
      if (_SizeInWords != 0) {
        return 0;
      }
      *_Dst = L'\0';
      piVar2 = __errno();
      iVar4 = 0x22;
      goto LAB_0040e39d;
    }
    *_Dst = L'\0';
  }
  piVar2 = __errno();
  iVar4 = 0x16;
LAB_0040e39d:
  *piVar2 = iVar4;
  FUN_0040c0d0();
  return iVar4;
}



void __cdecl FUN_0040e3da(wchar_t **param_1)

{
  __crt_state_management::dual_state_global<wchar_t**>::initialize
            ((dual_state_global<wchar_t**> *)&DAT_0042d810,param_1);
  return;
}



// Library Function - Single Match
//  __callnewh
// 
// Library: Visual Studio 2015 Release

int __cdecl __callnewh(size_t _Size)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  pcVar2 = (code *)__query_new_handler();
  if (pcVar2 != (code *)0x0) {
    guard_check_icall();
    (*pcVar2)(_Size);
  }
  iVar3 = __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return iVar3;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __query_new_handler
// 
// Library: Visual Studio 2015 Release

uint __query_new_handler(void)

{
  byte bVar1;
  uint uVar2;
  
  ___acrt_lock(0);
  bVar1 = (byte)DAT_0042c070 & 0x1f;
  uVar2 = DAT_0042c070 ^ _DAT_0042d810;
  FUN_0040e47b();
  return uVar2 >> bVar1 | uVar2 << 0x20 - bVar1;
}



void FUN_0040e47b(void)

{
  ___acrt_unlock(0);
  return;
}



// Library Function - Single Match
//  __seh_filter_exe
// 
// Library: Visual Studio 2015 Release

void __cdecl __seh_filter_exe(uint param_1,undefined4 param_2)

{
  uint *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  __acrt_ptd *p_Var6;
  uint *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  
  uVar5 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  p_Var6 = ___acrt_getptd_noexit();
  if (p_Var6 != (__acrt_ptd *)0x0) {
    puVar1 = *(uint **)p_Var6;
    for (puVar8 = puVar1; puVar8 != puVar1 + 0x24; puVar8 = puVar8 + 3) {
      if (*puVar8 == param_1) goto LAB_0040e4c7;
    }
    puVar8 = (uint *)0x0;
LAB_0040e4c7:
    if ((puVar8 != (uint *)0x0) && (pcVar2 = (code *)puVar8[2], pcVar2 != (code *)0x0)) {
      if (pcVar2 == (code *)0x5) {
        puVar8[2] = 0;
      }
      else if (pcVar2 != (code *)0x1) {
        uVar3 = *(undefined4 *)(p_Var6 + 4);
        *(undefined4 *)(p_Var6 + 4) = param_2;
        if (puVar8[1] == 8) {
          for (puVar7 = puVar1 + 9; puVar7 != puVar1 + 0x24; puVar7 = puVar7 + 3) {
            puVar7[2] = 0;
          }
          uVar4 = *(undefined4 *)(p_Var6 + 8);
          if (*puVar8 < 0xc0000092) {
            if (*puVar8 == 0xc0000091) {
              *(undefined4 *)(p_Var6 + 8) = 0x84;
            }
            else if (*puVar8 == 0xc000008d) {
              *(undefined4 *)(p_Var6 + 8) = 0x82;
            }
            else if (*puVar8 == 0xc000008e) {
              *(undefined4 *)(p_Var6 + 8) = 0x83;
            }
            else if (*puVar8 == 0xc000008f) {
              *(undefined4 *)(p_Var6 + 8) = 0x86;
            }
            else if (*puVar8 == 0xc0000090) {
              *(undefined4 *)(p_Var6 + 8) = 0x81;
            }
          }
          else if (*puVar8 == 0xc0000092) {
            *(undefined4 *)(p_Var6 + 8) = 0x8a;
          }
          else if (*puVar8 == 0xc0000093) {
            *(undefined4 *)(p_Var6 + 8) = 0x85;
          }
          else if (*puVar8 == 0xc00002b4) {
            *(undefined4 *)(p_Var6 + 8) = 0x8e;
          }
          else if (*puVar8 == 0xc00002b5) {
            *(undefined4 *)(p_Var6 + 8) = 0x8d;
          }
          uVar10 = *(undefined4 *)(p_Var6 + 8);
          uVar9 = 8;
          guard_check_icall();
          (*pcVar2)(uVar9,uVar10);
          *(undefined4 *)(p_Var6 + 8) = uVar4;
        }
        else {
          uVar11 = puVar8[1];
          puVar8[2] = 0;
          guard_check_icall();
          (*pcVar2)(uVar11);
        }
        *(undefined4 *)(p_Var6 + 4) = uVar3;
      }
    }
  }
  __security_check_cookie(uVar5 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  int __cdecl atexit_exception_filter(unsigned long)
// 
// Library: Visual Studio 2015 Release

int __cdecl atexit_exception_filter(ulong param_1)

{
  return (uint)(param_1 == 0xe06d7363);
}



// WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4
// Library Function - Single Match
//  void __cdecl common_exit(int,enum _crt_exit_cleanup_mode,enum _crt_exit_return_mode)
// 
// Library: Visual Studio 2015 Release

void __cdecl common_exit(int param_1,_crt_exit_cleanup_mode param_2,_crt_exit_return_mode param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *local_18;
  
  if ((param_3 == 0) && (uVar3 = ___scrt_is_managed_app(), (char)uVar3 != '\0')) {
    try_cor_exit_process(param_1);
  }
  ___acrt_lock(2);
  if (DAT_0042d81c != '\0') goto LAB_0040e6e1;
  LOCK();
  DAT_0042d814 = 1;
  UNLOCK();
  if (param_2 == 0) {
    bVar2 = (byte)DAT_0042c070 & 0x1f;
    bVar1 = 0x20 - bVar2 & 0x1f;
    if (DAT_0042d818 != ((0U >> bVar1 | 0 << 0x20 - bVar1) ^ DAT_0042c070)) {
      uVar3 = DAT_0042c070 ^ DAT_0042d818;
      uVar6 = 0;
      uVar5 = 0;
      uVar4 = 0;
      guard_check_icall();
      (*(code *)(uVar3 >> bVar2 | uVar3 << 0x20 - bVar2))(uVar4,uVar5,uVar6);
    }
LAB_0040e6a6:
    __execute_onexit_table();
  }
  else if (param_2 == 1) goto LAB_0040e6a6;
  if (param_2 == 0) {
    __initterm((undefined4 *)&DAT_0041e1b0,(undefined4 *)&DAT_0041e1c0);
  }
  __initterm((undefined4 *)&DAT_0041e1c4,(undefined4 *)&DAT_0041e1c8);
  if (param_3 == 0) {
    DAT_0042d81c = '\x01';
  }
LAB_0040e6e1:
  FUN_0040e714();
  if (param_3 != 0) {
    FUN_0041cc49();
    return;
  }
  exit_or_terminate_process(param_1);
  atexit_exception_filter(*(ulong *)*local_18);
  return;
}



void FUN_0040e714(void)

{
  ___acrt_unlock(2);
  return;
}



// Library Function - Single Match
//  void __cdecl exit_or_terminate_process(unsigned int)
// 
// Library: Visual Studio 2015 Release

void __cdecl exit_or_terminate_process(uint param_1)

{
  char cVar1;
  HANDLE hProcess;
  undefined4 in_ECX;
  uint uExitCode;
  
  cVar1 = ___acrt_is_packaged_app(in_ECX);
  if ((cVar1 != '\0') && ((*(uint *)((int)ProcessEnvironmentBlock + 0x68) >> 8 & 1) == 0)) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  try_cor_exit_process(param_1);
                    // WARNING: Subroutine does not return
  ExitProcess(param_1);
}



// Library Function - Single Match
//  ___scrt_is_managed_app
// 
// Library: Visual Studio 2015 Release

uint ___scrt_is_managed_app(void)

{
  HMODULE pHVar1;
  HMODULE pHVar2;
  
  pHVar1 = GetModuleHandleW((LPCWSTR)0x0);
  pHVar2 = pHVar1;
  if ((((pHVar1 != (HMODULE)0x0) && (pHVar2 = (HMODULE)0x5a4d, (short)pHVar1->unused == 0x5a4d)) &&
      (pHVar2 = (HMODULE)((int)&pHVar1->unused + pHVar1[0xf].unused), pHVar2->unused == 0x4550)) &&
     (((short)pHVar2[6].unused == 0x10b && (0xe < (uint)pHVar2[0x1d].unused)))) {
    return CONCAT31((int3)((uint)pHVar2 >> 8),pHVar2[0x3a].unused != 0);
  }
  return (uint)pHVar2 & 0xffffff00;
}



// Library Function - Single Match
//  void __cdecl try_cor_exit_process(unsigned int)
// 
// Library: Visual Studio 2015 Release

void __cdecl try_cor_exit_process(uint param_1)

{
  BOOL BVar1;
  FARPROC pFVar2;
  HMODULE local_c;
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  local_c = (HMODULE)0x0;
  BVar1 = GetModuleHandleExW(0,L"mscoree.dll",&local_c);
  if ((BVar1 != 0) && (pFVar2 = GetProcAddress(local_c,"CorExitProcess"), pFVar2 != (FARPROC)0x0)) {
    guard_check_icall();
    (*pFVar2)(param_1);
  }
  if (local_c != (HMODULE)0x0) {
    FreeLibrary(local_c);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



void __cdecl FUN_0040e812(undefined4 param_1)

{
  DAT_0042d818 = param_1;
  return;
}



// Library Function - Single Match
//  __cexit
// 
// Library: Visual Studio 2015 Release

void __cdecl __cexit(void)

{
  common_exit(0,0,1);
  return;
}



// Library Function - Single Match
//  __exit
// 
// Library: Visual Studio 2015 Release

void __cdecl __exit(int param_1)

{
  common_exit(param_1,2,0);
  return;
}



// WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4
// Library Function - Single Match
//  __register_thread_local_exe_atexit_callback
// 
// Library: Visual Studio 2015 Release

void __cdecl __register_thread_local_exe_atexit_callback(uint param_1)

{
  code *pcVar1;
  byte bVar2;
  __acrt_ptd *p_Var3;
  
  bVar2 = 0x20 - ((byte)DAT_0042c070 & 0x1f) & 0x1f;
  if (DAT_0042d818 == ((0U >> bVar2 | 0 << 0x20 - bVar2) ^ DAT_0042c070)) {
    DAT_0042d818 = __crt_fast_encode_pointer<>(param_1);
    return;
  }
  p_Var3 = ___acrt_getptd();
  pcVar1 = *(code **)(p_Var3 + 0xc);
  if (pcVar1 != (code *)0x0) {
    guard_check_icall();
    (*pcVar1)();
  }
                    // WARNING: Subroutine does not return
  _abort();
}



// Library Function - Single Match
//  _exit
// 
// Library: Visual Studio 2015 Release

void __cdecl _exit(int _Code)

{
  common_exit(_Code,0,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  int __cdecl common_configure_argv<wchar_t>(enum _crt_argv_mode)
// 
// Library: Visual Studio 2015 Release

int __cdecl common_configure_argv<wchar_t>(_crt_argv_mode param_1)

{
  int *piVar1;
  wchar_t **ppwVar2;
  wchar_t *pwVar3;
  wchar_t **ppwVar4;
  int iVar5;
  uint local_10;
  wchar_t **local_c;
  uint local_8;
  
  if ((param_1 == 2) || (param_1 == 1)) {
    iVar5 = 0;
    GetModuleFileNameW((HMODULE)0x0,(LPWSTR)&DAT_0042d820,0x104);
    _DAT_0042da70 = &DAT_0042d820;
    if ((DAT_0042da6c == (wchar_t *)0x0) || (pwVar3 = DAT_0042da6c, *DAT_0042da6c == L'\0')) {
      pwVar3 = (wchar_t *)&DAT_0042d820;
    }
    local_8 = 0;
    local_10 = 0;
    parse_command_line<wchar_t>(pwVar3,(wchar_t **)0x0,(wchar_t *)0x0,&local_8,&local_10);
    ppwVar2 = (wchar_t **)___acrt_allocate_buffer_for_argv(local_8,local_10,2);
    ppwVar4 = ppwVar2;
    if (ppwVar2 == (wchar_t **)0x0) {
      piVar1 = __errno();
      iVar5 = 0xc;
      *piVar1 = 0xc;
    }
    else {
      parse_command_line<wchar_t>(pwVar3,ppwVar2,(wchar_t *)(ppwVar2 + local_8),&local_8,&local_10);
      if (param_1 == 1) {
        _DAT_0042da5c = local_8 - 1;
        ppwVar4 = (wchar_t **)0x0;
        DAT_0042da64 = ppwVar2;
      }
      else {
        local_c = (wchar_t **)0x0;
        iVar5 = FUN_004170e0(ppwVar2,&local_c);
        ppwVar2 = local_c;
        if (iVar5 == 0) {
          _DAT_0042da5c = 0;
          pwVar3 = *local_c;
          while (pwVar3 != (wchar_t *)0x0) {
            local_c = local_c + 1;
            _DAT_0042da5c = _DAT_0042da5c + 1;
            pwVar3 = *local_c;
          }
          local_c = (wchar_t **)0x0;
          iVar5 = 0;
          DAT_0042da64 = ppwVar2;
        }
        FID_conflict__free(local_c);
        local_c = (wchar_t **)0x0;
      }
    }
    FID_conflict__free(ppwVar4);
  }
  else {
    piVar1 = __errno();
    iVar5 = 0x16;
    *piVar1 = 0x16;
    FUN_0040c0d0();
  }
  return iVar5;
}



// Library Function - Single Match
//  void __cdecl parse_command_line<wchar_t>(wchar_t *,wchar_t * *,wchar_t *,unsigned int *,unsigned
// int *)
// 
// Library: Visual Studio 2015 Release

void __cdecl
parse_command_line<wchar_t>
          (wchar_t *param_1,wchar_t **param_2,wchar_t *param_3,uint *param_4,uint *param_5)

{
  bool bVar1;
  bool bVar2;
  wchar_t wVar3;
  uint uVar4;
  
  bVar1 = false;
  bVar2 = false;
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (wchar_t **)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  do {
    wVar3 = L'\"';
    if (*param_1 == L'\"') {
      bVar1 = !bVar1;
      bVar2 = bVar1;
    }
    else {
      *param_5 = *param_5 + 1;
      if (param_3 != (wchar_t *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      wVar3 = *param_1;
      if (wVar3 == L'\0') goto LAB_0040ea4e;
    }
    param_1 = param_1 + 1;
  } while ((bVar2) || ((wVar3 != L' ' && (wVar3 != L'\t'))));
  if (param_3 != (wchar_t *)0x0) {
    param_3[-1] = L'\0';
  }
LAB_0040ea4e:
  bVar1 = false;
  while (*param_1 != L'\0') {
    for (; (*param_1 == L' ' || (*param_1 == L'\t')); param_1 = param_1 + 1) {
    }
    if (*param_1 == L'\0') break;
    if (param_2 != (wchar_t **)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar4 = 0;
      for (; *param_1 == L'\\'; param_1 = param_1 + 1) {
        uVar4 = uVar4 + 1;
      }
      if (*param_1 == L'\"') {
        if ((uVar4 & 1) == 0) {
          if ((bVar1) && (param_1[1] == L'\"')) {
            param_1 = param_1 + 1;
          }
          else {
            bVar1 = !bVar1;
            bVar2 = false;
          }
        }
        uVar4 = uVar4 >> 1;
      }
      while (uVar4 != 0) {
        uVar4 = uVar4 - 1;
        if (param_3 != (wchar_t *)0x0) {
          *param_3 = L'\\';
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      wVar3 = *param_1;
      if ((wVar3 == L'\0') || ((!bVar1 && ((wVar3 == L' ' || (wVar3 == L'\t')))))) break;
      if (bVar2) {
        if (param_3 != (wchar_t *)0x0) {
          *param_3 = wVar3;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      param_1 = param_1 + 1;
    }
    if (param_3 != (wchar_t *)0x0) {
      *param_3 = L'\0';
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (wchar_t **)0x0) {
    *param_2 = (wchar_t *)0x0;
  }
  *param_4 = *param_4 + 1;
  return;
}



// Library Function - Single Match
//  ___acrt_allocate_buffer_for_argv
// 
// Library: Visual Studio 2015 Release

LPVOID __cdecl ___acrt_allocate_buffer_for_argv(uint param_1,uint param_2,uint param_3)

{
  LPVOID pvVar1;
  
  if ((param_1 < 0x3fffffff) && (param_2 < (uint)(0xffffffff / (ulonglong)param_3))) {
    if (param_2 * param_3 < param_1 * -4 - 1) {
      pvVar1 = __calloc_base(param_2 * param_3 + param_1 * 4,1);
      FID_conflict__free((void *)0x0);
      return pvVar1;
    }
  }
  return (LPVOID)0x0;
}



void __cdecl FUN_0040eb9d(_crt_argv_mode param_1)

{
  common_configure_argv<wchar_t>(param_1);
  return;
}



// Library Function - Single Match
//  wchar_t * * __cdecl common_get_or_create_environment_nolock<wchar_t>(void)
// 
// Library: Visual Studio 2015 Release

wchar_t ** __cdecl common_get_or_create_environment_nolock<wchar_t>(void)

{
  int iVar1;
  
  if (DAT_0042da30 != (wchar_t **)0x0) {
    return DAT_0042da30;
  }
  if ((DAT_0042da2c != 0) && (iVar1 = common_initialize_environment_nolock<wchar_t>(), iVar1 == 0))
  {
    iVar1 = initialize_environment_by_cloning_nolock<wchar_t>();
    return (wchar_t **)(~-(uint)(iVar1 != 0) & (uint)DAT_0042da30);
  }
  return (wchar_t **)0x0;
}



// Library Function - Single Match
//  int __cdecl common_initialize_environment_nolock<wchar_t>(void)
// 
// Library: Visual Studio 2015 Release

int __cdecl common_initialize_environment_nolock<wchar_t>(void)

{
  wchar_t *_Memory;
  wchar_t **ppwVar1;
  int iVar2;
  
  if (DAT_0042da30 != 0) {
    return 0;
  }
  _Memory = (wchar_t *)___dcrt_get_wide_environment_from_os();
  if (_Memory == (wchar_t *)0x0) {
    iVar2 = -1;
  }
  else {
    ppwVar1 = create_environment<wchar_t>(_Memory);
    if (ppwVar1 == (wchar_t **)0x0) {
      iVar2 = -1;
    }
    else {
      DAT_0042da34 = ppwVar1;
      __crt_state_management::dual_state_global<wchar_t**>::initialize
                ((dual_state_global<wchar_t**> *)&DAT_0042da30,ppwVar1);
      iVar2 = 0;
    }
    FID_conflict__free((void *)0x0);
  }
  FID_conflict__free(_Memory);
  return iVar2;
}



// Library Function - Single Match
//  wchar_t * * __cdecl create_environment<wchar_t>(wchar_t * const)
// 
// Library: Visual Studio 2015 Release

wchar_t ** __cdecl create_environment<wchar_t>(wchar_t *param_1)

{
  uint _SizeInWords;
  wchar_t wVar1;
  wchar_t **ppwVar2;
  wchar_t *pwVar3;
  errno_t eVar4;
  wchar_t *pwVar5;
  int iVar6;
  wchar_t **local_8;
  
  iVar6 = 0;
  wVar1 = *param_1;
  pwVar3 = param_1;
  while (wVar1 != L'\0') {
    if (wVar1 != L'=') {
      iVar6 = iVar6 + 1;
    }
    pwVar5 = pwVar3;
    do {
      wVar1 = *pwVar5;
      pwVar5 = pwVar5 + 1;
    } while (wVar1 != L'\0');
    pwVar3 = pwVar3 + ((int)pwVar5 - (int)(pwVar3 + 1) >> 1) + 1;
    wVar1 = *pwVar3;
  }
  ppwVar2 = (wchar_t **)__calloc_base(iVar6 + 1,4);
  local_8 = ppwVar2;
  if (ppwVar2 == (wchar_t **)0x0) {
LAB_0040ed06:
    ppwVar2 = (wchar_t **)0x0;
  }
  else {
    for (; *param_1 != L'\0'; param_1 = param_1 + _SizeInWords) {
      pwVar3 = param_1;
      do {
        wVar1 = *pwVar3;
        pwVar3 = pwVar3 + 1;
      } while (wVar1 != L'\0');
      _SizeInWords = ((int)pwVar3 - (int)(param_1 + 1) >> 1) + 1;
      if (*param_1 != L'=') {
        pwVar3 = (wchar_t *)__calloc_base(_SizeInWords,2);
        if (pwVar3 == (wchar_t *)0x0) {
          free_environment<wchar_t>(ppwVar2);
          FID_conflict__free((void *)0x0);
          goto LAB_0040ed06;
        }
        eVar4 = _wcscpy_s(pwVar3,_SizeInWords,param_1);
        if (eVar4 != 0) {
                    // WARNING: Subroutine does not return
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        *local_8 = pwVar3;
        local_8 = local_8 + 1;
        FID_conflict__free((void *)0x0);
      }
    }
  }
  FID_conflict__free((void *)0x0);
  return ppwVar2;
}



// Library Function - Single Match
//  void __cdecl free_environment<wchar_t>(wchar_t * * const)
// 
// Library: Visual Studio 2015 Release

void __cdecl free_environment<wchar_t>(wchar_t **param_1)

{
  wchar_t *_Memory;
  wchar_t **ppwVar1;
  
  if (param_1 != (wchar_t **)0x0) {
    _Memory = *param_1;
    ppwVar1 = param_1;
    while (_Memory != (wchar_t *)0x0) {
      FID_conflict__free(_Memory);
      ppwVar1 = ppwVar1 + 1;
      _Memory = *ppwVar1;
    }
    FID_conflict__free(param_1);
  }
  return;
}



// Library Function - Single Match
//  int __cdecl initialize_environment_by_cloning_nolock<wchar_t>(void)
// 
// Library: Visual Studio 2015 Release

int __cdecl initialize_environment_by_cloning_nolock<wchar_t>(void)

{
  uint cchWideChar;
  wchar_t *lpWideCharStr;
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_0042da2c;
  if (DAT_0042da2c == (int *)0x0) {
    return -1;
  }
  while( true ) {
    if (*piVar2 == 0) {
      return 0;
    }
    cchWideChar = MultiByteToWideChar(0,0,(LPCSTR)*piVar2,-1,(LPWSTR)0x0,0);
    if (cchWideChar == 0) break;
    lpWideCharStr = (wchar_t *)__calloc_base(cchWideChar,2);
    if ((lpWideCharStr == (wchar_t *)0x0) ||
       (iVar1 = MultiByteToWideChar(0,0,(LPCSTR)*piVar2,-1,lpWideCharStr,cchWideChar), iVar1 == 0))
    {
      FID_conflict__free(lpWideCharStr);
      return -1;
    }
    FUN_00417cd0(lpWideCharStr,0);
    FID_conflict__free((void *)0x0);
    piVar2 = piVar2 + 1;
  }
  return -1;
}



// Library Function - Multiple Matches With Same Base Name
//  public: void __thiscall __crt_state_management::dual_state_global<char * *>::uninitialize<void
// (__cdecl&)(char * * &)>(void (__cdecl&)(char * * &))
//  public: void __thiscall __crt_state_management::dual_state_global<wchar_t *
// *>::uninitialize<void (__cdecl&)(wchar_t * * &)>(void (__cdecl&)(wchar_t * * &))
// 
// Libraries: Visual Studio 2015 Debug, Visual Studio 2015 Release

void __thiscall uninitialize<>(void *this,undefined *param_1)

{
  void *pvVar1;
  uint uVar2;
  void *pvVar3;
  
  uVar2 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  pvVar1 = (void *)((int)this + 4);
  for (; this != pvVar1; this = (void *)((int)this + 4)) {
    pvVar3 = this;
    guard_check_icall();
    (*(code *)param_1)(pvVar3);
  }
  __security_check_cookie(uVar2 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  void __cdecl uninitialize_environment_internal<char>(char * * &)
//  void __cdecl uninitialize_environment_internal<wchar_t>(wchar_t * * &)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl uninitialize_environment_internal<>(undefined4 *param_1)

{
  if ((wchar_t **)*param_1 != DAT_0042da38) {
    free_environment<wchar_t>((wchar_t **)*param_1);
  }
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  void __cdecl uninitialize_environment_internal<char>(char * * &)
//  void __cdecl uninitialize_environment_internal<wchar_t>(wchar_t * * &)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl uninitialize_environment_internal<>(undefined4 *param_1)

{
  if ((wchar_t **)*param_1 != DAT_0042da34) {
    free_environment<wchar_t>((wchar_t **)*param_1);
  }
  return;
}



wchar_t ** __cdecl common_get_or_create_environment_nolock<wchar_t>(void)

{
  int iVar1;
  
  if (DAT_0042da30 != (wchar_t **)0x0) {
    return DAT_0042da30;
  }
  if ((DAT_0042da2c != 0) && (iVar1 = common_initialize_environment_nolock<wchar_t>(), iVar1 == 0))
  {
    iVar1 = initialize_environment_by_cloning_nolock<wchar_t>();
    return (wchar_t **)(~-(uint)(iVar1 != 0) & (uint)DAT_0042da30);
  }
  return (wchar_t **)0x0;
}



void FUN_0040ee48(void)

{
  uninitialize<>(&DAT_0042da2c,uninitialize_environment_internal<>);
  uninitialize<>(&DAT_0042da30,uninitialize_environment_internal<>);
  free_environment<wchar_t>(DAT_0042da38);
  free_environment<wchar_t>(DAT_0042da34);
  return;
}



// Library Function - Multiple Matches With Different Base Names
//  __get_initial_narrow_environment
//  __get_initial_wide_environment
// 
// Library: Visual Studio 2015 Release

void FID_conflict___get_initial_narrow_environment(void)

{
  if (DAT_0042da34 == (wchar_t **)0x0) {
    DAT_0042da34 = common_get_or_create_environment_nolock<wchar_t>();
  }
  return;
}



int __cdecl common_initialize_environment_nolock<wchar_t>(void)

{
  wchar_t *_Memory;
  wchar_t **ppwVar1;
  int iVar2;
  
  if (DAT_0042da30 != 0) {
    return 0;
  }
  _Memory = (wchar_t *)___dcrt_get_wide_environment_from_os();
  if (_Memory == (wchar_t *)0x0) {
    iVar2 = -1;
  }
  else {
    ppwVar1 = create_environment<wchar_t>(_Memory);
    if (ppwVar1 == (wchar_t **)0x0) {
      iVar2 = -1;
    }
    else {
      DAT_0042da34 = ppwVar1;
      __crt_state_management::dual_state_global<wchar_t**>::initialize
                ((dual_state_global<wchar_t**> *)&DAT_0042da30,ppwVar1);
      iVar2 = 0;
    }
    FID_conflict__free((void *)0x0);
  }
  FID_conflict__free(_Memory);
  return iVar2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: int __thiscall __crt_seh_guarded_call<int>::operator()<class
// <lambda_800076c951b434888f4765a74a194fcc>,class <lambda_4e60a939b0d047cfe11ddc22648dfba9> &,class
// <lambda_6dbb1268764f43b569ce7b67e331d33a> >(class <lambda_800076c951b434888f4765a74a194fcc>
// &&,class <lambda_4e60a939b0d047cfe11ddc22648dfba9> &,class
// <lambda_6dbb1268764f43b569ce7b67e331d33a> &&)
// 
// Library: Visual Studio 2015 Release

int __thiscall
__crt_seh_guarded_call<int>::operator()<>
          (__crt_seh_guarded_call<int> *this,<> *param_1,<> *param_2,<> *param_3)

{
  int iVar1;
  
  ___acrt_lock(*(int *)param_1);
  iVar1 = <>::operator()(param_2);
  FUN_0040eedd();
  return iVar1;
}



void FUN_0040eedd(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: int __thiscall __crt_seh_guarded_call<int>::operator()<class
// <lambda_995298e7d72eb4c2aab26c0585b3abe5>,class <lambda_275893d493268fdec8709772e3fcec0e> &,class
// <lambda_293819299cbf9a7022e18b56a874bb5c> >(class <lambda_995298e7d72eb4c2aab26c0585b3abe5>
// &&,class <lambda_275893d493268fdec8709772e3fcec0e> &,class
// <lambda_293819299cbf9a7022e18b56a874bb5c> &&)
// 
// Library: Visual Studio 2015 Release

int __thiscall
__crt_seh_guarded_call<int>::operator()<>
          (__crt_seh_guarded_call<int> *this,<> *param_1,<> *param_2,<> *param_3)

{
  int iVar1;
  
  ___acrt_lock(*(int *)param_1);
  iVar1 = <>::operator()(param_2);
  FUN_0040ef2e();
  return iVar1;
}



void FUN_0040ef2e(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  int __cdecl __acrt_lock_and_call<class <lambda_275893d493268fdec8709772e3fcec0e> >(enum
// __acrt_lock_id,class <lambda_275893d493268fdec8709772e3fcec0e> &&)
// 
// Library: Visual Studio 2015 Release

int __cdecl __acrt_lock_and_call<>(__acrt_lock_id param_1,<> *param_2)

{
  int iVar1;
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  __crt_seh_guarded_call<int> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  iVar1 = __crt_seh_guarded_call<int>::operator()<>(&local_5,(<> *)&local_10,param_2,(<> *)&local_c)
  ;
  return iVar1;
}



// Library Function - Single Match
//  int __cdecl __acrt_lock_and_call<class <lambda_4e60a939b0d047cfe11ddc22648dfba9> >(enum
// __acrt_lock_id,class <lambda_4e60a939b0d047cfe11ddc22648dfba9> &&)
// 
// Library: Visual Studio 2015 Release

int __cdecl __acrt_lock_and_call<>(__acrt_lock_id param_1,<> *param_2)

{
  int iVar1;
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  __crt_seh_guarded_call<int> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  iVar1 = __crt_seh_guarded_call<int>::operator()<>(&local_5,(<> *)&local_10,param_2,(<> *)&local_c)
  ;
  return iVar1;
}



// Library Function - Single Match
//  public: int __thiscall <lambda_275893d493268fdec8709772e3fcec0e>::operator()(void)const 
// 
// Library: Visual Studio 2015 Release

int __thiscall <>::operator()(<> *this)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  sbyte sVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint *_Memory;
  uint local_18;
  
  uVar3 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  puVar8 = (uint *)**(int **)this;
  if (puVar8 != (uint *)0x0) {
    local_18 = DAT_0042c070 & 0x1f;
    sVar7 = (sbyte)local_18;
    _Memory = (uint *)((*puVar8 ^ DAT_0042c070) >> sVar7 | (*puVar8 ^ DAT_0042c070) << 0x20 - sVar7)
    ;
    puVar8 = (uint *)((puVar8[1] ^ DAT_0042c070) >> sVar7 |
                     (puVar8[1] ^ DAT_0042c070) << 0x20 - sVar7);
    if ((_Memory != (uint *)0x0) && (puVar9 = puVar8, _Memory != (uint *)0xffffffff)) {
      do {
        sVar7 = (sbyte)local_18;
        bVar2 = 0x20U - sVar7 & 0x1f;
        uVar4 = (0U >> bVar2 | 0 << 0x20 - bVar2) ^ DAT_0042c070;
        do {
          puVar8 = puVar8 + -1;
          if (puVar8 < _Memory) {
            if (_Memory != (uint *)0xffffffff) {
              FID_conflict__free(_Memory);
            }
            bVar2 = 0x20 - ((byte)DAT_0042c070 & 0x1f) & 0x1f;
            uVar4 = (0U >> bVar2 | 0 << 0x20 - bVar2) ^ DAT_0042c070;
            *(uint *)**(undefined4 **)this = uVar4;
            *(uint *)(**(int **)this + 4) = uVar4;
            *(uint *)(**(int **)this + 8) = uVar4;
            goto LAB_0040f09b;
          }
        } while (*puVar8 == uVar4);
        uVar10 = *puVar8 ^ DAT_0042c070;
        *puVar8 = uVar4;
        guard_check_icall();
        (*(code *)(uVar10 >> sVar7 | uVar10 << 0x20 - sVar7))();
        local_18 = DAT_0042c070 & 0x1f;
        uVar10 = *(uint *)**(int **)this ^ DAT_0042c070;
        uVar4 = ((uint *)**(int **)this)[1] ^ DAT_0042c070;
        sVar7 = (sbyte)local_18;
        puVar1 = (uint *)(uVar10 >> sVar7 | uVar10 << 0x20 - sVar7);
        puVar5 = (uint *)(uVar4 >> sVar7 | uVar4 << 0x20 - sVar7);
        if ((puVar1 != _Memory) || (puVar5 != puVar9)) {
          puVar8 = puVar5;
          _Memory = puVar1;
          puVar9 = puVar5;
        }
      } while( true );
    }
  }
LAB_0040f09b:
  iVar6 = __security_check_cookie(uVar3 ^ (uint)&stack0xfffffffc);
  return iVar6;
}



// Library Function - Single Match
//  public: int __thiscall <lambda_4e60a939b0d047cfe11ddc22648dfba9>::operator()(void)const 
// 
// Library: Visual Studio 2015 Release

int __thiscall <>::operator()(<> *this)

{
  LPCVOID pvVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  byte bVar5;
  uint *puVar6;
  LPCVOID pvVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  
  puVar6 = (uint *)**(int **)this;
  if (puVar6 == (uint *)0x0) {
    return -1;
  }
  bVar5 = (byte)DAT_0042c070 & 0x1f;
  puVar10 = (uint *)((puVar6[1] ^ DAT_0042c070) >> bVar5 |
                    (puVar6[1] ^ DAT_0042c070) << 0x20 - bVar5);
  puVar8 = (uint *)((puVar6[2] ^ DAT_0042c070) >> bVar5 | (puVar6[2] ^ DAT_0042c070) << 0x20 - bVar5
                   );
  pvVar7 = (LPCVOID)((*puVar6 ^ DAT_0042c070) >> bVar5 | (*puVar6 ^ DAT_0042c070) << 0x20 - bVar5);
  pvVar1 = pvVar7;
  if (puVar10 != puVar8) goto LAB_0040f1a4;
  uVar9 = (int)puVar8 - (int)pvVar7 >> 2;
  uVar2 = 0x200;
  if (uVar9 < 0x201) {
    uVar2 = uVar9;
  }
  uVar2 = uVar2 + uVar9;
  if (uVar2 == 0) {
    uVar2 = 0x20;
  }
  if (uVar2 < uVar9) {
LAB_0040f12b:
    uVar2 = uVar9 + 4;
    pvVar1 = FUN_00417cdb(pvVar7,uVar2,4);
    FID_conflict__free((void *)0x0);
    if (pvVar1 == (LPVOID)0x0) {
      return -1;
    }
  }
  else {
    pvVar1 = FUN_00417cdb(pvVar7,uVar2,4);
    FID_conflict__free((void *)0x0);
    if (pvVar1 == (LPVOID)0x0) goto LAB_0040f12b;
  }
  puVar10 = (uint *)((int)pvVar1 + uVar9 * 4);
  puVar8 = (uint *)((int)pvVar1 + uVar2 * 4);
  bVar5 = 0x20 - ((byte)DAT_0042c070 & 0x1f) & 0x1f;
  uVar2 = (0U >> bVar5 | 0 << 0x20 - bVar5) ^ DAT_0042c070;
  uVar9 = ~-(uint)(puVar8 < puVar10) & (uint)((int)puVar8 + (3 - (int)puVar10)) >> 2;
  if (uVar9 != 0) {
    uVar3 = 0;
    puVar6 = puVar10;
    do {
      uVar3 = uVar3 + 1;
      *puVar6 = uVar2;
      puVar6 = puVar6 + 1;
    } while (uVar3 != uVar9);
  }
LAB_0040f1a4:
  uVar2 = __crt_fast_encode_pointer<>(**(uint **)(this + 4));
  *puVar10 = uVar2;
  pvVar4 = __crt_fast_encode_pointer<void*>(pvVar1);
  *(void **)**(undefined4 **)this = pvVar4;
  pvVar4 = __crt_fast_encode_pointer<void*>(puVar10 + 1);
  *(void **)(**(int **)this + 4) = pvVar4;
  pvVar4 = __crt_fast_encode_pointer<void*>(puVar8);
  *(void **)(**(int **)this + 8) = pvVar4;
  return 0;
}



// Library Function - Single Match
//  __crt_atexit
// 
// Library: Visual Studio 2015 Release

void __crt_atexit(void)

{
  __register_onexit_function();
  return;
}



// Library Function - Single Match
//  __execute_onexit_table
// 
// Library: Visual Studio 2015 Release

void __execute_onexit_table(void)

{
  undefined1 *local_8;
  
  local_8 = &stack0x00000004;
  __acrt_lock_and_call<>(2,(<> *)&local_8);
  return;
}



// Library Function - Single Match
//  __initialize_onexit_table
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl __initialize_onexit_table(uint *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_1 == (uint *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (*param_1 == param_1[2]) {
      bVar1 = 0x20 - ((byte)DAT_0042c070 & 0x1f) & 0x1f;
      uVar3 = (0U >> bVar1 | 0 << 0x20 - bVar1) ^ DAT_0042c070;
      *param_1 = uVar3;
      param_1[1] = uVar3;
      param_1[2] = uVar3;
    }
    uVar2 = 0;
  }
  return uVar2;
}



// Library Function - Single Match
//  __register_onexit_function
// 
// Library: Visual Studio 2015 Release

void __register_onexit_function(void)

{
  undefined1 *local_c;
  undefined1 *local_8;
  
  local_c = &stack0x00000004;
  local_8 = &stack0x00000008;
  __acrt_lock_and_call<>(2,(<> *)&local_c);
  return;
}



// Library Function - Single Match
//  public: void __thiscall __crt_state_management::dual_state_global<wchar_t *
// *>::initialize(wchar_t * * const)
// 
// Library: Visual Studio 2015 Release

void __thiscall
__crt_state_management::dual_state_global<wchar_t**>::initialize
          (dual_state_global<wchar_t**> *this,wchar_t **param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = ~-(uint)(this + 4 < this) & (uint)(this + 4 + (3 - (int)this)) >> 2;
  if (uVar1 != 0) {
    do {
      uVar2 = uVar2 + 1;
      *(wchar_t ***)this = param_1;
      this = this + 4;
    } while (uVar2 != uVar1);
  }
  return;
}



// Library Function - Single Match
//  ___acrt_initialize
// 
// Library: Visual Studio 2015 Release

void ___acrt_initialize(void)

{
  ___acrt_execute_initializers(&PTR_LAB_004226c8,&PTR_u_LC_ALL_00422740);
  return;
}



// Library Function - Single Match
//  ___acrt_uninitialize
// 
// Library: Visual Studio 2015 Release

void ___acrt_uninitialize(void)

{
  ___acrt_execute_uninitializers(&PTR_LAB_004226c8,&PTR_u_LC_ALL_00422740);
  return;
}



undefined4 FUN_0040f3c5(void)

{
  return DAT_0042da54;
}



void __cdecl FUN_0040f3cb(undefined4 param_1)

{
  DAT_0042da54 = param_1;
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  int (__cdecl*__cdecl __crt_fast_encode_pointer<int (__cdecl*)(void)>(int
// (__cdecl*const)(void)))(void)
//  void (__cdecl** __cdecl __crt_fast_encode_pointer<void (__cdecl**)(void)>(void (__cdecl**
// const)(void)))(void)
// 
// Library: Visual Studio 2015 Release

uint __cdecl __crt_fast_encode_pointer<>(uint param_1)

{
  byte bVar1;
  
  bVar1 = 0x20 - ((byte)DAT_0042c070 & 0x1f) & 0x1f;
  return (param_1 >> bVar1 | param_1 << 0x20 - bVar1) ^ DAT_0042c070;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___acrt_has_user_matherr
// 
// Library: Visual Studio 2015 Release

bool ___acrt_has_user_matherr(void)

{
  byte bVar1;
  
  bVar1 = (byte)DAT_0042c070 & 0x1f;
  return (DAT_0042c070 ^ _DAT_0042da58) >> bVar1 != 0 ||
         (DAT_0042c070 ^ _DAT_0042da58) << 0x20 - bVar1 != 0;
}



void __cdecl FUN_0040f412(wchar_t **param_1)

{
  __crt_state_management::dual_state_global<wchar_t**>::initialize
            ((dual_state_global<wchar_t**> *)&DAT_0042da58,param_1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___acrt_invoke_user_matherr
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_invoke_user_matherr(undefined4 param_1)

{
  uint uVar1;
  byte bVar2;
  code *pcVar3;
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  bVar2 = (byte)DAT_0042c070 & 0x1f;
  pcVar3 = (code *)((DAT_0042c070 ^ _DAT_0042da58) >> bVar2 |
                   (DAT_0042c070 ^ _DAT_0042da58) << 0x20 - bVar2);
  if (pcVar3 != (code *)0x0) {
    guard_check_icall();
    (*pcVar3)(param_1);
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___setusermatherr
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___setusermatherr(uint param_1)

{
  _DAT_0042da58 = __crt_fast_encode_pointer<>(param_1);
  return;
}



// Library Function - Single Match
//  __initterm
// 
// Library: Visual Studio 2015 Release

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  uVar4 = 0;
  uVar3 = ~-(uint)(param_2 < param_1) & (uint)((int)param_2 + (3 - (int)param_1)) >> 2;
  if (uVar3 != 0) {
    do {
      pcVar1 = (code *)*param_1;
      if (pcVar1 != (code *)0x0) {
        guard_check_icall();
        (*pcVar1)();
      }
      param_1 = param_1 + 1;
      uVar4 = uVar4 + 1;
    } while (uVar4 != uVar3);
  }
  __security_check_cookie(uVar2 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  __initterm_e
// 
// Library: Visual Studio 2015 Release

void __cdecl __initterm_e(undefined4 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    pcVar1 = (code *)*param_1;
    if (pcVar1 != (code *)0x0) {
      guard_check_icall();
      iVar3 = (*pcVar1)();
      if (iVar3 != 0) break;
    }
  }
  __security_check_cookie(uVar2 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  __set_fmode
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

errno_t __cdecl __set_fmode(int _Mode)

{
  int *piVar1;
  
  if (((_Mode != 0x4000) && (_Mode != 0x8000)) && (_Mode != 0x10000)) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
    return 0x16;
  }
  LOCK();
  DAT_0042de64 = _Mode;
  UNLOCK();
  return 0;
}



undefined * FUN_0040f57b(void)

{
  return &DAT_0042da5c;
}



undefined4 * FUN_0040f581(void)

{
  return &DAT_0042da64;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_70818de7b02deff9841e8b0962a60ed9>,class <lambda_2af78c5f5901b1372d98f9ab3177dfa6> &,class
// <lambda_f51fe5fd7c79a33db34fc9310f277369> &>(class <lambda_70818de7b02deff9841e8b0962a60ed9>
// &&,class <lambda_2af78c5f5901b1372d98f9ab3177dfa6> &,class
// <lambda_f51fe5fd7c79a33db34fc9310f277369> &)
// 
// Library: Visual Studio 2015 Release

void __thiscall
__crt_seh_guarded_call<void>::operator()<>
          (__crt_seh_guarded_call<void> *this,<> *param_1,<> *param_2,<> *param_3)

{
  <>::operator()(param_2);
  FUN_0040f5b3();
  return;
}



void FUN_0040f5b3(void)

{
  uint *puVar1;
  int unaff_EBP;
  
  puVar1 = (uint *)(*(int *)**(undefined4 **)(unaff_EBP + 0x10) + 0x350);
  *puVar1 = *puVar1 & 0xffffffef;
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Multiple Matches With Same Base Name
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_4fdada1b837b2abbf20876fac97688ad>,class <lambda_b57350f2640456a0859d250846f69caf> &,class
// <lambda_eed5e4f92b5b7d55fa22c48c484aaa54> >(class <lambda_4fdada1b837b2abbf20876fac97688ad>
// &&,class <lambda_b57350f2640456a0859d250846f69caf> &,class
// <lambda_eed5e4f92b5b7d55fa22c48c484aaa54> &&)
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_c76fdea48760d5f9368b465f31df4405>,class <lambda_e378711a6f6581bf7f0efd7cdf97f5d9> &,class
// <lambda_e927a58b2a85c081d733e8c6192ae2d2> >(class <lambda_c76fdea48760d5f9368b465f31df4405>
// &&,class <lambda_e378711a6f6581bf7f0efd7cdf97f5d9> &,class
// <lambda_e927a58b2a85c081d733e8c6192ae2d2> &&)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void operator()<>(int *param_1,<> *param_2)

{
  ___acrt_lock(*param_1);
  <>::operator()(param_2);
  FUN_0040f5f9();
  return;
}



void FUN_0040f5f9(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  void __cdecl __acrt_lock_and_call<class <lambda_e378711a6f6581bf7f0efd7cdf97f5d9> >(enum
// __acrt_lock_id,class <lambda_e378711a6f6581bf7f0efd7cdf97f5d9> &&)
// 
// Library: Visual Studio 2015 Release

void __cdecl __acrt_lock_and_call<>(__acrt_lock_id param_1,<> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  
  local_c = param_1;
  local_10 = param_1;
  operator()<>((int *)&local_10,param_2);
  return;
}



// Library Function - Single Match
//  public: void __thiscall <lambda_2af78c5f5901b1372d98f9ab3177dfa6>::operator()(void)const 
// 
// Library: Visual Studio 2015 Release

void __thiscall <>::operator()(<> *this)

{
  LPVOID pvVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pvVar1 = __calloc_base(1,0xb8);
  **(undefined4 **)this = pvVar1;
  FID_conflict__free((void *)0x0);
  if (pvVar1 != (LPVOID)0x0) {
    local_18 = *(undefined4 *)this;
    local_14 = *(undefined4 *)(this + 4);
    local_10 = *(undefined4 *)(this + 8);
    local_c = *(undefined4 *)(this + 0xc);
    local_8 = *(undefined4 *)(this + 0x10);
    __acrt_lock_and_call<>(4,(<> *)&local_18);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  public: void __thiscall <lambda_e378711a6f6581bf7f0efd7cdf97f5d9>::operator()(void)const 
// 
// Library: Visual Studio 2015 Release

void __thiscall <>::operator()(<> *this)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  bool bVar6;
  
  __copytlocinfo_nolock
            ((undefined4 *)**(undefined4 **)this,*(undefined4 **)(**(int **)(this + 4) + 0x4c));
  iVar2 = __wsetlocale_nolock(**(int **)this,**(int **)(this + 0xc),
                              (wchar_t *)**(undefined4 **)(this + 0x10));
  **(int **)(this + 8) = iVar2;
  if (iVar2 == 0) {
    ___acrt_release_locale_ref(**(int **)this);
    ___acrt_free_locale((void *)**(undefined4 **)this);
  }
  else {
    puVar3 = (ushort *)**(undefined4 **)(this + 0x10);
    if (puVar3 != (ushort *)0x0) {
      puVar5 = &DAT_0042c2e8;
      do {
        uVar1 = *puVar3;
        bVar6 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_0040f6fa:
          uVar4 = -(uint)bVar6 | 1;
          goto LAB_0040f6fe;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar6 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_0040f6fa;
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      uVar4 = 0;
LAB_0040f6fe:
      if (uVar4 != 0) {
        LOCK();
        DAT_0042da74 = 1;
        UNLOCK();
      }
    }
    __updatetlocinfoEx_nolock
              ((undefined4 *)(**(int **)(this + 4) + 0x4c),(undefined **)**(undefined4 **)this);
    ___acrt_release_locale_ref(**(int **)this);
    if (((*(byte *)(**(int **)(this + 4) + 0x350) & 2) == 0) && (((byte)DAT_0042c1e8 & 1) == 0)) {
      __updatetlocinfoEx_nolock(&DAT_0042dd68,*(undefined ***)(**(int **)(this + 4) + 0x4c));
      PTR_PTR_0042c1d8 = (undefined *)DAT_0042dd68[0x22];
      PTR_DAT_0042c170 = (undefined *)*DAT_0042dd68;
      _DAT_0042c220 = DAT_0042dd68[1];
      return;
    }
  }
  return;
}



// Library Function - Single Match
//  ___acrt_copy_locale_name
// 
// Library: Visual Studio 2015 Release

wchar_t * __cdecl ___acrt_copy_locale_name(wchar_t *param_1)

{
  uint uVar1;
  wchar_t *pwVar2;
  int iVar3;
  
  if (param_1 == (wchar_t *)0x0) {
    return (wchar_t *)0x0;
  }
  uVar1 = FUN_0040e169(param_1,0x55);
  if (uVar1 < 0x55) {
    pwVar2 = (wchar_t *)__malloc_base(uVar1 * 2 + 2);
    if ((pwVar2 != (wchar_t *)0x0) &&
       (iVar3 = FUN_00417f65(pwVar2,uVar1 + 1,param_1,uVar1 + 1), iVar3 != 0)) {
                    // WARNING: Subroutine does not return
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    pwVar2 = (wchar_t *)0x0;
  }
  return pwVar2;
}



// Library Function - Single Match
//  ___acrt_set_locale_changed
// 
// Library: Visual Studio 2015 Release

undefined4 ___acrt_set_locale_changed(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0042da74;
  LOCK();
  DAT_0042da74 = 1;
  UNLOCK();
  return uVar1;
}



void FUN_0040f841(void)

{
  ___acrt_unlock(4);
  return;
}



// Library Function - Single Match
//  ___lc_lctowcs
// 
// Library: Visual Studio 2015 Release

void __cdecl ___lc_lctowcs(wchar_t *param_1,rsize_t param_2,wchar_t *param_3)

{
  errno_t eVar1;
  
  eVar1 = _wcscpy_s(param_1,param_2,param_3);
  if (eVar1 == 0) {
    if (param_3[0x40] != L'\0') {
      __wcscats(param_1,param_2,2);
    }
    if (param_3[0x80] != L'\0') {
      __wcscats(param_1,param_2,2);
    }
    return;
  }
                    // WARNING: Subroutine does not return
  __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}



// Library Function - Single Match
//  ___lc_wcstolc
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl ___lc_wcstolc(wchar_t *param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  int iVar2;
  size_t sVar3;
  wchar_t *pwVar4;
  uint uVar5;
  int local_8;
  
  _memset(param_1,0,0x1ca);
  if (*param_2 == L'\0') {
    return 0;
  }
  if ((*param_2 == L'.') && (param_2[1] != L'\0')) {
    iVar2 = FUN_00417f65(param_1 + 0x80,0x10,param_2 + 1,0xf);
    if (iVar2 == 0) {
      param_1[0x8f] = L'\0';
      return 0;
    }
  }
  else {
    local_8 = 0;
    while( true ) {
      sVar3 = _wcscspn(param_2,L"_.,");
      if (sVar3 == 0) {
        return 0xffffffff;
      }
      wVar1 = param_2[sVar3];
      if (local_8 == 0) {
        if (0x3f < sVar3) {
          return 0xffffffff;
        }
        if (wVar1 == L'.') {
          return 0xffffffff;
        }
        uVar5 = 0x40;
        pwVar4 = param_1;
      }
      else if (local_8 == 1) {
        if (0x3f < sVar3) {
          return 0xffffffff;
        }
        if (wVar1 == L'_') {
          return 0xffffffff;
        }
        uVar5 = 0x40;
        pwVar4 = param_1 + 0x40;
      }
      else {
        if (local_8 != 2) {
          return 0xffffffff;
        }
        if (0xf < sVar3) {
          return 0xffffffff;
        }
        if ((wVar1 != L'\0') && (wVar1 != L',')) {
          return 0xffffffff;
        }
        uVar5 = 0x10;
        pwVar4 = param_1 + 0x80;
      }
      iVar2 = FUN_00417f65(pwVar4,uVar5,param_2,sVar3);
      if (iVar2 != 0) break;
      if (wVar1 == L',') {
        return 0;
      }
      if (wVar1 == L'\0') {
        return 0;
      }
      param_2 = param_2 + sVar3 + 1;
      local_8 = local_8 + 1;
    }
  }
                    // WARNING: Subroutine does not return
  __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}



// Library Function - Single Match
//  __configthreadlocale
// 
// Library: Visual Studio 2015 Release

int __cdecl __configthreadlocale(int _Flag)

{
  uint uVar1;
  __acrt_ptd *p_Var2;
  int *piVar3;
  uint uVar4;
  
  p_Var2 = ___acrt_getptd();
  uVar1 = *(uint *)(p_Var2 + 0x350);
  if (_Flag == -1) {
    DAT_0042c1e8 = 0xffffffff;
  }
  else if (_Flag != 0) {
    if (_Flag == 1) {
      uVar4 = uVar1 | 2;
    }
    else {
      if (_Flag != 2) {
        piVar3 = __errno();
        *piVar3 = 0x16;
        FUN_0040c0d0();
        return -1;
      }
      uVar4 = uVar1 & 0xfffffffd;
    }
    *(uint *)(p_Var2 + 0x350) = uVar4;
  }
  return ((uVar1 & 2) == 0) + 1;
}



// Library Function - Single Match
//  __copytlocinfo_nolock
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl __copytlocinfo_nolock(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (((param_2 != (undefined4 *)0x0) && (param_1 != (undefined4 *)0x0)) && (param_1 != param_2)) {
    puVar2 = param_1;
    for (iVar1 = 0x2e; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
    param_1[3] = 0;
    ___acrt_add_locale_ref((int)param_1);
  }
  return;
}



// Library Function - Single Match
//  __expandlocale
// 
// Library: Visual Studio 2015 Release

void __cdecl
__expandlocale(wchar_t *param_1,wchar_t *param_2,rsize_t param_3,__acrt_ptd *param_4,uint param_5,
              undefined4 *param_6)

{
  wchar_t wVar1;
  short sVar2;
  __acrt_ptd *p_Var3;
  int iVar4;
  errno_t eVar5;
  uint uVar6;
  wchar_t *pwVar7;
  __acrt_ptd *p_Var8;
  uint uVar9;
  bool bVar10;
  uint local_1e8;
  __acrt_ptd *local_1e4;
  __acrt_ptd *local_1e0;
  __acrt_ptd *local_1dc;
  __acrt_ptd *local_1d8;
  wchar_t local_1d4 [144];
  wchar_t local_b4;
  undefined1 local_b2 [170];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  local_1e0 = param_4;
  if (param_1 == (wchar_t *)0x0) goto LAB_0040fab6;
  p_Var3 = ___acrt_getptd();
  local_1dc = p_Var3 + 0x68;
  local_1e4 = p_Var3 + 0x6c;
  local_1d8 = p_Var3 + 0x172;
  p_Var3 = p_Var3 + 0x2a0;
  local_1e8 = 0;
  iVar4 = FUN_00417f65((wchar_t *)param_4,param_5,(wchar_t *)p_Var3,0x55);
  if (iVar4 != 0) goto LAB_0040fdeb;
  if ((*param_1 == L'C') && (param_1[1] == L'\0')) {
    eVar5 = _wcscpy_s(param_2,param_3,L"C");
    if (eVar5 == 0) {
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = 0;
      }
      goto LAB_0040fab6;
    }
    goto LAB_0040fdeb;
  }
  pwVar7 = param_1;
  do {
    wVar1 = *pwVar7;
    pwVar7 = pwVar7 + 1;
  } while (wVar1 != L'\0');
  uVar9 = (int)pwVar7 - (int)(param_1 + 1) >> 1;
  p_Var8 = local_1d8;
  pwVar7 = param_1;
  if (uVar9 < 0x83) {
    do {
      wVar1 = *(wchar_t *)p_Var8;
      bVar10 = (ushort)wVar1 < (ushort)*pwVar7;
      if (wVar1 != *pwVar7) {
LAB_0040fba0:
        uVar6 = -(uint)bVar10 | 1;
        goto LAB_0040fba5;
      }
      if (wVar1 == L'\0') break;
      wVar1 = *(wchar_t *)(p_Var8 + 2);
      bVar10 = (ushort)wVar1 < (ushort)pwVar7[1];
      if (wVar1 != pwVar7[1]) goto LAB_0040fba0;
      p_Var8 = p_Var8 + 4;
      pwVar7 = pwVar7 + 2;
    } while (wVar1 != L'\0');
    uVar6 = 0;
LAB_0040fba5:
    p_Var8 = local_1e4;
    pwVar7 = param_1;
    if (uVar6 != 0) {
      do {
        wVar1 = *(wchar_t *)p_Var8;
        bVar10 = (ushort)wVar1 < (ushort)*pwVar7;
        if (wVar1 != *pwVar7) {
LAB_0040fbdb:
          uVar6 = -(uint)bVar10 | 1;
          goto LAB_0040fbe0;
        }
        if (wVar1 == L'\0') break;
        wVar1 = *(wchar_t *)(p_Var8 + 2);
        bVar10 = (ushort)wVar1 < (ushort)pwVar7[1];
        if (wVar1 != pwVar7[1]) goto LAB_0040fbdb;
        p_Var8 = p_Var8 + 4;
        pwVar7 = pwVar7 + 2;
      } while (wVar1 != L'\0');
      uVar6 = 0;
LAB_0040fbe0:
      if (uVar6 != 0) goto LAB_0040fbe8;
    }
  }
  else {
LAB_0040fbe8:
    bVar10 = ___acrt_can_use_vista_locale_apis();
    iVar4 = ___lc_wcstolc(local_1d4,param_1);
    p_Var8 = local_1dc;
    if (iVar4 == 0) {
      if (bVar10) {
        iVar4 = ___acrt_get_qualified_locale((int)local_1d4,(UINT *)local_1dc,local_1d4);
      }
      else {
        iVar4 = ___acrt_get_qualified_locale_downlevel((int)local_1d4,(UINT *)local_1dc,local_1d4);
      }
      if (iVar4 == 0) goto LAB_0040fc9b;
      ___lc_lctowcs((wchar_t *)local_1d8,0x83,local_1d4);
      if (local_1e0 != (__acrt_ptd *)0x0) {
        pwVar7 = &local_b4;
        do {
          wVar1 = *pwVar7;
          pwVar7 = pwVar7 + 1;
        } while (wVar1 != L'\0');
        uVar6 = ((int)pwVar7 - (int)local_b2 >> 1) + 1;
        p_Var3 = local_1e0;
        pwVar7 = &local_b4;
        goto LAB_0040fd1d;
      }
    }
    else {
LAB_0040fc9b:
      iVar4 = ___acrt_IsValidLocaleName_4(param_1);
      if (iVar4 == 0) {
        p_Var8 = local_1e0;
        do {
          sVar2 = *(short *)p_Var8;
          p_Var8 = p_Var8 + 2;
        } while (sVar2 != 0);
        iVar4 = FUN_00417f65((wchar_t *)p_Var3,0x55,(wchar_t *)local_1e0,
                             ((int)p_Var8 - (int)(local_1e0 + 2) >> 1) + 1);
        if (iVar4 != 0) goto LAB_0040fdeb;
        goto LAB_0040fab6;
      }
      iVar4 = ___acrt_GetLocaleInfoEx_16(param_1,0x20001004,(LPWSTR)&local_1e8,2);
      if ((iVar4 == 0) || (local_1e8 == 0)) {
        local_1e8 = GetACP();
      }
      *(uint *)p_Var8 = local_1e8 & 0xffff;
      uVar6 = uVar9 + 1;
      iVar4 = FUN_00417f65((wchar_t *)local_1d8,0x83,param_1,uVar6);
      if ((iVar4 != 0) ||
         (iVar4 = FUN_00417f65((wchar_t *)local_1e0,param_5,param_1,uVar6), iVar4 != 0))
      goto LAB_0040fdeb;
      param_5 = 0x55;
      pwVar7 = param_1;
LAB_0040fd1d:
      iVar4 = FUN_00417f65((wchar_t *)p_Var3,param_5,pwVar7,uVar6);
      if (iVar4 != 0) goto LAB_0040fdeb;
    }
    if ((*param_1 == L'\0') || (0x82 < uVar9)) {
      *(undefined2 *)local_1e4 = 0;
    }
    else {
      iVar4 = FUN_00417f65((wchar_t *)local_1e4,0x83,param_1,uVar9 + 1);
      if (iVar4 != 0) goto LAB_0040fdeb;
    }
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = *(undefined4 *)local_1dc;
  }
  eVar5 = _wcscpy_s(param_2,param_3,(wchar_t *)local_1d8);
  if (eVar5 == 0) {
LAB_0040fab6:
    __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
    return;
  }
LAB_0040fdeb:
                    // WARNING: Subroutine does not return
  __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}



// Library Function - Single Match
//  __wcscats
// 
// Library: Visual Studio 2015 Release

void __cdecl __wcscats(wchar_t *param_1,rsize_t param_2,int param_3)

{
  errno_t eVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < param_3) {
    piVar3 = &param_3;
    do {
      piVar3 = piVar3 + 1;
      eVar1 = _wcscat_s(param_1,param_2,(wchar_t *)*piVar3);
      if (eVar1 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return;
}



// Library Function - Single Match
//  __wsetlocale
// 
// Library: Visual Studio 2015 Release

wchar_t * __cdecl __wsetlocale(int _Category,wchar_t *_Locale)

{
  int *piVar1;
  undefined4 *local_2c;
  __acrt_ptd **local_28;
  wchar_t **local_24;
  int *local_20;
  wchar_t **local_1c;
  __acrt_ptd **local_18;
  undefined4 local_14;
  wchar_t *local_10;
  __acrt_ptd *local_c;
  __crt_seh_guarded_call<void> local_5;
  
  local_10 = (wchar_t *)0x0;
  local_14 = 0;
  if ((uint)_Category < 6) {
    local_c = ___acrt_getptd();
    ___acrt_update_thread_locale_data();
    *(uint *)(local_c + 0x350) = *(uint *)(local_c + 0x350) | 0x10;
    local_18 = &local_c;
    local_2c = &local_14;
    local_28 = &local_c;
    local_24 = &local_10;
    local_20 = &_Category;
    local_1c = &_Locale;
    __crt_seh_guarded_call<void>::operator()<>
              (&local_5,(<> *)&local_5,(<> *)&local_2c,(<> *)&local_18);
  }
  else {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
    local_10 = (wchar_t *)0x0;
  }
  return local_10;
}



// Library Function - Single Match
//  __wsetlocale_get_all
// 
// Library: Visual Studio 2015 Release

undefined4 * __cdecl __wsetlocale_get_all(int param_1)

{
  wchar_t *_Dst;
  int iVar1;
  ushort uVar2;
  int *piVar3;
  bool bVar4;
  undefined4 *_Memory;
  undefined4 *puVar5;
  errno_t eVar6;
  ushort *puVar7;
  uint uVar8;
  ushort *puVar9;
  bool bVar10;
  undefined4 *local_10;
  undefined **local_8;
  
  bVar4 = true;
  _Memory = (undefined4 *)__malloc_base(0x6a6);
  puVar5 = (undefined4 *)0x0;
  if (_Memory != (undefined4 *)0x0) {
    _Dst = (wchar_t *)(_Memory + 1);
    *_Dst = L'\0';
    *_Memory = 1;
    __wcscats(_Dst,0x351,3);
    local_8 = &PTR_u_LC_COLLATE_0042274c;
    local_10 = (undefined4 *)(param_1 + 0x30);
    do {
      eVar6 = _wcscat_s(_Dst,0x351,L";");
      if (eVar6 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      puVar7 = (ushort *)*local_10;
      puVar9 = (ushort *)local_10[4];
      do {
        uVar2 = *puVar7;
        bVar10 = uVar2 < *puVar9;
        if (uVar2 != *puVar9) {
LAB_0040ff5e:
          uVar8 = -(uint)bVar10 | 1;
          goto LAB_0040ff63;
        }
        if (uVar2 == 0) break;
        uVar2 = puVar7[1];
        bVar10 = uVar2 < puVar9[1];
        if (uVar2 != puVar9[1]) goto LAB_0040ff5e;
        puVar7 = puVar7 + 2;
        puVar9 = puVar9 + 2;
      } while (uVar2 != 0);
      uVar8 = 0;
LAB_0040ff63:
      local_8 = local_8 + 3;
      bVar4 = (bool)(bVar4 & ~(uVar8 != 0));
      __wcscats(_Dst,0x351,3);
      local_10 = local_10 + 4;
    } while ((int)local_8 < 0x42277c);
    if (bVar4) {
      FID_conflict__free(_Memory);
      piVar3 = *(int **)(param_1 + 0x28);
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = iVar1 + -1;
        UNLOCK();
        if (iVar1 + -1 == 0) {
          FID_conflict__free(*(void **)(param_1 + 0x28));
        }
      }
      piVar3 = *(int **)(param_1 + 0x24);
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 == 1) {
          FID_conflict__free(*(void **)(param_1 + 0x24));
        }
      }
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      puVar5 = *(undefined4 **)(param_1 + 0x40);
    }
    else {
      piVar3 = *(int **)(param_1 + 0x28);
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = iVar1 + -1;
        UNLOCK();
        if (iVar1 + -1 == 0) {
          FID_conflict__free(*(void **)(param_1 + 0x28));
        }
      }
      piVar3 = *(int **)(param_1 + 0x24);
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 == 1) {
          FID_conflict__free(*(void **)(param_1 + 0x24));
        }
      }
      *(undefined4 *)(param_1 + 0x24) = 0;
      puVar5 = _Memory + 1;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 **)(param_1 + 0x28) = _Memory;
      *(undefined4 **)(param_1 + 0x20) = puVar5;
    }
  }
  return puVar5;
}



// Library Function - Single Match
//  __wsetlocale_nolock
// 
// Library: Visual Studio 2015 Release

void __cdecl __wsetlocale_nolock(int param_1,int param_2,wchar_t *param_3)

{
  short *psVar1;
  short sVar2;
  wchar_t wVar3;
  bool bVar4;
  wchar_t *pwVar5;
  size_t sVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  wchar_t *pwVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined **ppuVar14;
  bool bVar15;
  int local_1c8;
  int local_1c0;
  __acrt_ptd local_1bc [172];
  wchar_t local_110 [132];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  if (param_2 != 0) {
    if (param_3 != (wchar_t *)0x0) {
      __wsetlocale_set_cat(param_1,param_2,param_3);
    }
    goto LAB_0041030d;
  }
  bVar4 = true;
  iVar13 = 0;
  local_1c0 = 0;
  if (param_3 != (wchar_t *)0x0) {
    if (((*param_3 == L'L') && (param_3[1] == L'C')) && (param_3[2] == L'_')) {
      do {
        pwVar5 = _wcspbrk(param_3,L"=;");
        if (((pwVar5 == (wchar_t *)0x0) || (sVar6 = (int)pwVar5 - (int)param_3 >> 1, sVar6 == 0)) ||
           (*pwVar5 == L';')) goto LAB_0041030d;
        ppuVar14 = &PTR_u_LC_COLLATE_0042274c;
        local_1c8 = 1;
        do {
          iVar13 = _wcsncmp((wchar_t *)*ppuVar14,param_3,sVar6);
          if (iVar13 == 0) {
            psVar10 = (short *)*ppuVar14;
            psVar1 = psVar10 + 1;
            do {
              sVar2 = *psVar10;
              psVar10 = psVar10 + 1;
            } while (sVar2 != 0);
            if (sVar6 == (int)psVar10 - (int)psVar1 >> 1) break;
          }
          local_1c8 = local_1c8 + 1;
          ppuVar14 = ppuVar14 + 3;
        } while ((int)ppuVar14 < 0x42277d);
        pwVar5 = pwVar5 + 1;
        sVar6 = _wcscspn(pwVar5,L";");
        if ((sVar6 == 0) && (*pwVar5 != L';')) goto LAB_0041030d;
        if (local_1c8 < 6) {
          iVar13 = FUN_00417f65(local_110,0x83,pwVar5,sVar6);
          if (iVar13 != 0) {
LAB_00410323:
                    // WARNING: Subroutine does not return
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          if (0x105 < sVar6 * 2) {
            ___report_rangecheckfailure();
            goto LAB_00410323;
          }
          local_110[sVar6] = L'\0';
          iVar13 = __wsetlocale_set_cat(param_1,local_1c8,local_110);
          if (iVar13 != 0) {
            local_1c0 = local_1c0 + 1;
          }
        }
      } while ((pwVar5[sVar6] != L'\0') && (param_3 = pwVar5 + sVar6 + 1, *param_3 != L'\0'));
    }
    else {
      iVar7 = __expandlocale(param_3,local_110,0x83,local_1bc,0x55,(undefined4 *)0x0);
      if (iVar7 == 0) goto LAB_0041030d;
      puVar12 = (undefined4 *)(param_1 + 0x20);
      iVar7 = 0;
      do {
        if (iVar7 != 0) {
          pwVar11 = (wchar_t *)*puVar12;
          pwVar5 = local_110;
          do {
            bVar15 = (ushort)*pwVar5 < (ushort)*pwVar11;
            if (*pwVar5 != *pwVar11) {
LAB_004102a9:
              uVar8 = -(uint)bVar15 | 1;
              goto LAB_004102b0;
            }
            if (*pwVar5 == L'\0') break;
            wVar3 = pwVar5[1];
            bVar15 = (ushort)wVar3 < (ushort)pwVar11[1];
            if (wVar3 != pwVar11[1]) goto LAB_004102a9;
            pwVar5 = pwVar5 + 2;
            pwVar11 = pwVar11 + 2;
          } while (wVar3 != L'\0');
          uVar8 = 0;
LAB_004102b0:
          if (uVar8 == 0) {
            iVar13 = iVar13 + 1;
          }
          else {
            iVar9 = __wsetlocale_set_cat(param_1,iVar7,local_110);
            if (iVar9 == 0) {
              bVar4 = false;
            }
            else {
              iVar13 = iVar13 + 1;
            }
          }
        }
        iVar7 = iVar7 + 1;
        puVar12 = puVar12 + 4;
      } while (iVar7 < 6);
      local_1c0 = iVar13;
      if (bVar4) goto LAB_00410306;
    }
    if (local_1c0 == 0) goto LAB_0041030d;
  }
LAB_00410306:
  __wsetlocale_get_all(param_1);
LAB_0041030d:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// WARNING: Type propagation algorithm not settling
// Library Function - Single Match
//  __wsetlocale_set_cat
// 
// Library: Visual Studio 2015 Release

void __cdecl __wsetlocale_set_cat(int param_1,int param_2,wchar_t *param_3)

{
  rsize_t _SizeInWords;
  wchar_t wVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  __acrt_ptd *p_Var8;
  __acrt_ptd *p_Var9;
  int iVar10;
  uint uVar11;
  undefined4 *_Memory;
  errno_t eVar12;
  wchar_t *pwVar13;
  int iVar14;
  wchar_t *pwVar15;
  __acrt_ptd *p_Var16;
  __crt_locale_pointers *p_Var17;
  bool bVar18;
  int local_2d0;
  int local_2c4;
  __crt_locale_pointers *local_2c0;
  __acrt_ptd local_2bc [172];
  WORD local_210 [128];
  wchar_t local_110 [132];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  p_Var8 = ___acrt_getptd();
  p_Var9 = p_Var8 + 0x278;
  iVar10 = __expandlocale(param_3,local_110,0x83,local_2bc,0x55,&local_2c4);
  if (iVar10 != 0) {
    iVar10 = (param_2 + 2) * 0x10;
    pwVar13 = local_110;
    pwVar15 = *(wchar_t **)(iVar10 + param_1);
    do {
      local_2c0 = (__crt_locale_pointers *)0x0;
      bVar18 = (ushort)*pwVar13 < (ushort)*pwVar15;
      if (*pwVar13 != *pwVar15) {
LAB_00410404:
        uVar11 = -(uint)bVar18 | 1;
        goto LAB_00410409;
      }
      if (*pwVar13 == L'\0') break;
      wVar1 = pwVar13[1];
      bVar18 = (ushort)wVar1 < (ushort)pwVar15[1];
      if (wVar1 != pwVar15[1]) goto LAB_00410404;
      pwVar13 = pwVar13 + 2;
      pwVar15 = pwVar15 + 2;
    } while (wVar1 != L'\0');
    uVar11 = 0;
LAB_00410409:
    if (uVar11 != 0) {
      pwVar13 = local_110;
      do {
        wVar1 = *pwVar13;
        pwVar13 = pwVar13 + 1;
      } while (wVar1 != L'\0');
      _SizeInWords = ((int)pwVar13 - (int)(local_110 + 1) >> 1) + 1;
      _Memory = (undefined4 *)__malloc_base(_SizeInWords * 2 + 4);
      if (_Memory != (undefined4 *)0x0) {
        puVar2 = *(undefined2 **)(iVar10 + param_1);
        uVar3 = *(undefined4 *)(param_1 + 0xa0 + param_2 * 4);
        uVar4 = *(undefined4 *)(param_1 + 8);
        eVar12 = _wcscpy_s((wchar_t *)(_Memory + 1),_SizeInWords,local_110);
        if (eVar12 != 0) {
                    // WARNING: Subroutine does not return
          __invoke_watson((wchar_t *)local_2c0,(wchar_t *)local_2c0,(wchar_t *)local_2c0,
                          (uint)local_2c0,(uintptr_t)local_2c0);
        }
        *(undefined4 **)(iVar10 + param_1) = _Memory + 1;
        if ((local_110[0] == L'C') && (local_110[1] == 0)) {
          *(__crt_locale_pointers **)(param_1 + 0xa0 + param_2 * 4) = local_2c0;
        }
        else {
          pwVar13 = ___acrt_copy_locale_name((wchar_t *)local_2bc);
          *(wchar_t **)(param_1 + 0xa0 + param_2 * 4) = pwVar13;
        }
        if (param_2 == 2) {
          *(int *)(param_1 + 8) = local_2c4;
          p_Var16 = p_Var9;
          p_Var17 = local_2c0;
          local_2d0 = *(int *)(p_Var8 + 0x298);
          local_2c4 = *(int *)(p_Var8 + 0x29c);
          do {
            if (*(int *)(param_1 + 8) == *(int *)p_Var16) {
              if (p_Var17 != (__crt_locale_pointers *)0x0) {
                *(int *)p_Var9 = *(int *)(p_Var9 + (int)p_Var17 * 8);
                *(undefined4 *)(p_Var8 + 0x27c) = *(undefined4 *)(p_Var8 + (int)p_Var17 * 8 + 0x27c)
                ;
                *(int *)(p_Var9 + (int)p_Var17 * 8) = local_2d0;
                *(int *)(p_Var8 + (int)p_Var17 * 8 + 0x27c) = local_2c4;
              }
              break;
            }
            p_Var17 = p_Var17 + 1;
            iVar14 = *(int *)p_Var16;
            iVar5 = *(int *)(p_Var16 + 4);
            *(int *)p_Var16 = local_2d0;
            *(int *)(p_Var16 + 4) = local_2c4;
            p_Var16 = p_Var16 + 8;
            local_2d0 = iVar14;
            local_2c4 = iVar5;
          } while ((int)p_Var17 < 5);
          if (p_Var17 == (__crt_locale_pointers *)0x5) {
            iVar14 = ___acrt_GetStringTypeA
                               (local_2c0,1,
                                "\x01\x02\x03\x04\x05\x06\a\b\t\n\v\f\r\x0e\x0f\x10\x11\x12\x13\x14\x15\x16\x17\x18\x19\x1a\x1b\x1c\x1d\x1e\x1f !\"#$%&\'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`abcdefghijklmnopqrstuvwxyz{|}~\x7f"
                                ,0x7f,local_210,*(UINT *)(param_1 + 8),1);
            p_Var17 = local_2c0;
            if (iVar14 == 0) {
              *(__crt_locale_pointers **)(p_Var8 + 0x27c) = local_2c0;
            }
            else {
              do {
                local_210[(int)p_Var17] = local_210[(int)p_Var17] & 0x1ff;
                p_Var17 = p_Var17 + 1;
              } while (p_Var17 < (__crt_locale_pointers *)0x7f);
              iVar14 = _memcmp(local_210,PTR_DAT_0042c1e0,0xfe);
              *(uint *)(p_Var8 + 0x27c) = (uint)(iVar14 == 0);
            }
            *(int *)p_Var9 = *(int *)(param_1 + 8);
          }
          *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(p_Var8 + 0x27c);
        }
        else if (param_2 == 1) {
          *(int *)(param_1 + 0x10) = local_2c4;
        }
        else if (param_2 == 5) {
          *(int *)(param_1 + 0x14) = local_2c4;
        }
        pcVar6 = (code *)(&PTR_FUN_00422748)[param_2 * 3];
        iVar14 = param_1;
        guard_check_icall();
        iVar14 = (*pcVar6)(iVar14);
        if (iVar14 == 0) {
          if (puVar2 != &DAT_0042c2e8) {
            piVar7 = *(int **)(param_1 + 0x28 + param_2 * 0x10);
            LOCK();
            iVar14 = *piVar7 + -1;
            *piVar7 = iVar14;
            UNLOCK();
            if (iVar14 == 0) {
              FID_conflict__free(*(void **)(param_1 + 0x28 + param_2 * 0x10));
              FID_conflict__free(*(void **)(param_1 + 0x24 + param_2 * 0x10));
              FID_conflict__free(*(void **)(param_1 + 0xa0 + param_2 * 4));
              *(__crt_locale_pointers **)(iVar10 + param_1) = local_2c0;
              *(__crt_locale_pointers **)(param_1 + 0xa0 + param_2 * 4) = local_2c0;
            }
          }
          *_Memory = 1;
          *(undefined4 **)(param_1 + 0x28 + param_2 * 0x10) = _Memory;
        }
        else {
          *(undefined2 **)(iVar10 + param_1) = puVar2;
          FID_conflict__free(*(void **)(param_1 + 0xa0 + param_2 * 4));
          *(undefined4 *)(param_1 + 0xa0 + param_2 * 4) = uVar3;
          FID_conflict__free(_Memory);
          *(undefined4 *)(param_1 + 8) = uVar4;
        }
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



undefined4 FUN_004106fc(void)

{
  return DAT_0042da78;
}



// Library Function - Single Match
//  __set_new_mode
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

undefined4 __cdecl __set_new_mode(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = DAT_0042da78;
  if ((param_1 != 0) && (param_1 != 1)) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c0d0();
    return 0xffffffff;
  }
  LOCK();
  DAT_0042da78 = param_1;
  UNLOCK();
  return uVar1;
}



undefined * FUN_00410731(void)

{
  return &DAT_0042da7c;
}



// WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4
// Library Function - Single Match
//  _terminate
// 
// Library: Visual Studio 2015 Release

void __cdecl terminate(void)

{
  code *pcVar1;
  __acrt_ptd *p_Var2;
  
  p_Var2 = ___acrt_getptd();
  pcVar1 = *(code **)(p_Var2 + 0xc);
  if (pcVar1 != (code *)0x0) {
    guard_check_icall();
    (*pcVar1)();
  }
                    // WARNING: Subroutine does not return
  _abort();
}



// Library Function - Single Match
//  __controlfp_s
// 
// Library: Visual Studio 2015 Release

errno_t __cdecl __controlfp_s(uint *_CurrentState,uint _NewValue,uint _Mask)

{
  int *piVar1;
  errno_t eVar2;
  uint uVar3;
  
  uVar3 = _Mask & 0xfff7ffff;
  if ((_NewValue & uVar3 & 0xfcf0fce0) == 0) {
    if (_CurrentState == (uint *)0x0) {
      __control87(_NewValue,uVar3);
    }
    else {
      uVar3 = __control87(_NewValue,uVar3);
      *_CurrentState = uVar3;
    }
    eVar2 = 0;
  }
  else {
    if (_CurrentState != (uint *)0x0) {
      uVar3 = __control87(0,0);
      *_CurrentState = uVar3;
    }
    piVar1 = __errno();
    eVar2 = 0x16;
    *piVar1 = 0x16;
    FUN_0040c0d0();
  }
  return eVar2;
}



// Library Function - Single Match
//  _strcpy_s
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

errno_t __cdecl _strcpy_s(char *_Dst,rsize_t _SizeInBytes,char *_Src)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  
  if ((_Dst != (char *)0x0) && (_SizeInBytes != 0)) {
    if (_Src != (char *)0x0) {
      pcVar3 = _Dst;
      do {
        cVar1 = pcVar3[(int)_Src - (int)_Dst];
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
        if (cVar1 == '\0') break;
        _SizeInBytes = _SizeInBytes - 1;
      } while (_SizeInBytes != 0);
      if (_SizeInBytes != 0) {
        return 0;
      }
      *_Dst = '\0';
      piVar2 = __errno();
      iVar4 = 0x22;
      goto LAB_004107f7;
    }
    *_Dst = '\0';
  }
  piVar2 = __errno();
  iVar4 = 0x16;
LAB_004107f7:
  *piVar2 = iVar4;
  FUN_0040c0d0();
  return iVar4;
}



// Library Function - Single Match
//  bool __cdecl __crt_strtox::is_overflow_condition<unsigned long>(unsigned int,unsigned long)
// 
// Library: Visual Studio 2015 Release

bool __cdecl __crt_strtox::is_overflow_condition<>(uint param_1,ulong param_2)

{
  if (((param_1 & 4) == 0) &&
     (((param_1 & 1) == 0 ||
      ((((param_1 & 2) == 0 || (param_2 < 0x80000001)) &&
       (((param_1 & 2) != 0 || (param_2 < 0x80000000)))))))) {
    return false;
  }
  return true;
}



// Library Function - Multiple Matches With Same Base Name
//  class __crt_strtox::c_string_character_source<char> __cdecl
// __crt_strtox::make_c_string_character_source<char,std::nullptr_t>(char const *
// const,std::nullptr_t)
//  class __crt_strtox::c_string_character_source<wchar_t> __cdecl
// __crt_strtox::make_c_string_character_source<wchar_t,std::nullptr_t>(wchar_t const *
// const,std::nullptr_t)
// 
// Library: Visual Studio 2015 Release

void __cdecl
make_c_string_character_source<>(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = param_2;
  }
  return;
}



// Library Function - Single Match
//  unsigned long __cdecl __crt_strtox::parse_integer<unsigned long,class
// __crt_strtox::c_string_character_source<wchar_t> >(struct __crt_locale_pointers * const,class
// __crt_strtox::c_string_character_source<wchar_t>,int,bool)
// 
// Library: Visual Studio 2015 Release

ulong __cdecl
__crt_strtox::parse_integer<>
          (__crt_locale_pointers *param_1,wchar_t *param_2,undefined4 *param_3,uint param_4,
          char param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  wchar_t wVar9;
  int local_20 [3];
  char local_14;
  wchar_t *local_10;
  uint local_c;
  undefined4 local_8;
  
  bVar1 = c_string_character_source<wchar_t>::validate
                    ((c_string_character_source<wchar_t> *)&param_2);
  if (bVar1) {
    if ((param_4 == 0) || ((1 < (int)param_4 && ((int)param_4 < 0x25)))) {
      _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_20,param_1);
      local_c = 0;
      local_10 = param_2;
      do {
        wVar9 = *param_2;
        param_2 = param_2 + 1;
        iVar3 = _iswctype(wVar9,8);
      } while (iVar3 != 0);
      uVar7 = (uint)(param_5 != '\0');
      if (wVar9 == L'-') {
        uVar7 = uVar7 | 2;
LAB_00410913:
        wVar9 = *param_2;
        param_2 = param_2 + 1;
      }
      else if (wVar9 == L'+') goto LAB_00410913;
      uVar6 = (uint)(ushort)wVar9;
      local_8 = 0x19;
      if ((param_4 != 0) && (param_4 != 0x10)) goto LAB_00410c1b;
      if ((ushort)wVar9 < 0x30) goto LAB_00410b9e;
      if ((ushort)wVar9 < 0x3a) {
        iVar3 = uVar6 - 0x30;
LAB_00410b99:
        if (iVar3 == -1) goto LAB_00410b9e;
      }
      else {
        if (0xff0f < (ushort)wVar9) {
          if ((ushort)wVar9 < 0xff1a) {
            iVar3 = uVar6 - 0xff10;
          }
          else {
            iVar3 = -1;
          }
          goto LAB_00410b99;
        }
        if (0x65f < (ushort)wVar9) {
          if ((ushort)wVar9 < 0x66a) {
            iVar3 = uVar6 - 0x660;
          }
          else {
            if ((ushort)wVar9 < 0x6f0) goto LAB_00410b9e;
            if ((ushort)wVar9 < 0x6fa) {
              iVar3 = uVar6 - 0x6f0;
            }
            else {
              if ((ushort)wVar9 < 0x966) goto LAB_00410b9e;
              if ((ushort)wVar9 < 0x970) {
                iVar3 = uVar6 - 0x966;
              }
              else {
                if ((ushort)wVar9 < 0x9e6) goto LAB_00410b9e;
                if ((ushort)wVar9 < 0x9f0) {
                  iVar3 = uVar6 - 0x9e6;
                }
                else {
                  if ((ushort)wVar9 < 0xa66) goto LAB_00410b9e;
                  if ((ushort)wVar9 < 0xa70) {
                    iVar3 = uVar6 - 0xa66;
                  }
                  else {
                    if ((ushort)wVar9 < 0xae6) goto LAB_00410b9e;
                    if ((ushort)wVar9 < 0xaf0) {
                      iVar3 = uVar6 - 0xae6;
                    }
                    else {
                      if ((ushort)wVar9 < 0xb66) goto LAB_00410b9e;
                      if ((ushort)wVar9 < 0xb70) {
                        iVar3 = uVar6 - 0xb66;
                      }
                      else {
                        if ((ushort)wVar9 < 0xc66) goto LAB_00410b9e;
                        if ((ushort)wVar9 < 0xc70) {
                          iVar3 = uVar6 - 0xc66;
                        }
                        else {
                          if ((ushort)wVar9 < 0xce6) goto LAB_00410b9e;
                          if ((ushort)wVar9 < 0xcf0) {
                            iVar3 = uVar6 - 0xce6;
                          }
                          else {
                            if ((ushort)wVar9 < 0xd66) goto LAB_00410b9e;
                            if ((ushort)wVar9 < 0xd70) {
                              iVar3 = uVar6 - 0xd66;
                            }
                            else {
                              if ((ushort)wVar9 < 0xe50) goto LAB_00410b9e;
                              if ((ushort)wVar9 < 0xe5a) {
                                iVar3 = uVar6 - 0xe50;
                              }
                              else {
                                if ((ushort)wVar9 < 0xed0) goto LAB_00410b9e;
                                if ((ushort)wVar9 < 0xeda) {
                                  iVar3 = uVar6 - 0xed0;
                                }
                                else {
                                  if ((ushort)wVar9 < 0xf20) goto LAB_00410b9e;
                                  if ((ushort)wVar9 < 0xf2a) {
                                    iVar3 = uVar6 - 0xf20;
                                  }
                                  else {
                                    if ((ushort)wVar9 < 0x1040) goto LAB_00410b9e;
                                    if ((ushort)wVar9 < 0x104a) {
                                      iVar3 = uVar6 - 0x1040;
                                    }
                                    else {
                                      if ((ushort)wVar9 < 0x17e0) goto LAB_00410b9e;
                                      if ((ushort)wVar9 < 0x17ea) {
                                        iVar3 = uVar6 - 0x17e0;
                                      }
                                      else {
                                        if (((ushort)wVar9 < 0x1810) || (0x1819 < (ushort)wVar9))
                                        goto LAB_00410b9e;
                                        iVar3 = uVar6 - 0x1810;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_00410b99;
        }
LAB_00410b9e:
        if ((((ushort)wVar9 < 0x41) || (0x5a < (ushort)wVar9)) && (0x19 < (ushort)(wVar9 + L'ﾟ')))
        {
          iVar3 = -1;
        }
        else {
          uVar4 = uVar6;
          if ((ushort)(wVar9 + L'ﾟ') < 0x1a) {
            uVar4 = uVar6 - 0x20;
          }
          iVar3 = uVar4 - 0x37;
        }
      }
      if (iVar3 == 0) {
        wVar9 = *param_2;
        if ((wVar9 == L'x') || (wVar9 == L'X')) {
          if (param_4 == 0) {
            param_4 = 0x10;
          }
          uVar6 = (uint)(ushort)param_2[1];
          param_2 = param_2 + 2;
        }
        else {
          if (param_4 == 0) {
            param_4 = 8;
          }
          param_2 = param_2 + 1;
          c_string_character_source<wchar_t>::unget
                    ((c_string_character_source<wchar_t> *)&param_2,wVar9);
        }
      }
      else if (param_4 == 0) {
        param_4 = 10;
      }
LAB_00410c1b:
      uVar4 = (uint)(0xffffffff / (ulonglong)param_4);
      do {
        wVar9 = (wchar_t)uVar6;
        if ((ushort)wVar9 < 0x30) goto LAB_00410e86;
        if ((ushort)wVar9 < 0x3a) {
          uVar5 = uVar6 - 0x30;
LAB_00410e81:
          if (uVar5 == 0xffffffff) goto LAB_00410e86;
        }
        else {
          if (0xff0f < (ushort)wVar9) {
            if ((ushort)wVar9 < 0xff1a) {
              uVar5 = uVar6 - 0xff10;
            }
            else {
              uVar5 = 0xffffffff;
            }
            goto LAB_00410e81;
          }
          if (0x65f < (ushort)wVar9) {
            if ((ushort)wVar9 < 0x66a) {
              uVar5 = uVar6 - 0x660;
            }
            else {
              if ((ushort)wVar9 < 0x6f0) goto LAB_00410e86;
              if ((ushort)wVar9 < 0x6fa) {
                uVar5 = uVar6 - 0x6f0;
              }
              else {
                if ((ushort)wVar9 < 0x966) goto LAB_00410e86;
                if ((ushort)wVar9 < 0x970) {
                  uVar5 = uVar6 - 0x966;
                }
                else {
                  if ((ushort)wVar9 < 0x9e6) goto LAB_00410e86;
                  if ((ushort)wVar9 < 0x9f0) {
                    uVar5 = uVar6 - 0x9e6;
                  }
                  else {
                    if ((ushort)wVar9 < 0xa66) goto LAB_00410e86;
                    if ((ushort)wVar9 < 0xa70) {
                      uVar5 = uVar6 - 0xa66;
                    }
                    else {
                      if ((ushort)wVar9 < 0xae6) goto LAB_00410e86;
                      if ((ushort)wVar9 < 0xaf0) {
                        uVar5 = uVar6 - 0xae6;
                      }
                      else {
                        if ((ushort)wVar9 < 0xb66) goto LAB_00410e86;
                        if ((ushort)wVar9 < 0xb70) {
                          uVar5 = uVar6 - 0xb66;
                        }
                        else {
                          if ((ushort)wVar9 < 0xc66) goto LAB_00410e86;
                          if ((ushort)wVar9 < 0xc70) {
                            uVar5 = uVar6 - 0xc66;
                          }
                          else {
                            if ((ushort)wVar9 < 0xce6) goto LAB_00410e86;
                            if ((ushort)wVar9 < 0xcf0) {
                              uVar5 = uVar6 - 0xce6;
                            }
                            else {
                              if ((ushort)wVar9 < 0xd66) goto LAB_00410e86;
                              if ((ushort)wVar9 < 0xd70) {
                                uVar5 = uVar6 - 0xd66;
                              }
                              else {
                                if ((ushort)wVar9 < 0xe50) goto LAB_00410e86;
                                if ((ushort)wVar9 < 0xe5a) {
                                  uVar5 = uVar6 - 0xe50;
                                }
                                else {
                                  if ((ushort)wVar9 < 0xed0) goto LAB_00410e86;
                                  if ((ushort)wVar9 < 0xeda) {
                                    uVar5 = uVar6 - 0xed0;
                                  }
                                  else {
                                    if ((ushort)wVar9 < 0xf20) goto LAB_00410e86;
                                    if ((ushort)wVar9 < 0xf2a) {
                                      uVar5 = uVar6 - 0xf20;
                                    }
                                    else {
                                      if ((ushort)wVar9 < 0x1040) goto LAB_00410e86;
                                      if ((ushort)wVar9 < 0x104a) {
                                        uVar5 = uVar6 - 0x1040;
                                      }
                                      else {
                                        if ((ushort)wVar9 < 0x17e0) goto LAB_00410e86;
                                        if ((ushort)wVar9 < 0x17ea) {
                                          uVar5 = uVar6 - 0x17e0;
                                        }
                                        else {
                                          if (((ushort)wVar9 < 0x1810) || (0x1819 < (ushort)wVar9))
                                          goto LAB_00410e86;
                                          uVar5 = uVar6 - 0x1810;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_00410e81;
          }
LAB_00410e86:
          if ((((ushort)wVar9 < 0x41) || (0x5a < (ushort)wVar9)) &&
             ((ushort)local_8 < (ushort)(wVar9 + L'ﾟ'))) {
            uVar5 = 0xffffffff;
          }
          else {
            if ((ushort)(wVar9 + L'ﾟ') <= (ushort)local_8) {
              uVar6 = uVar6 - 0x20;
            }
            uVar5 = uVar6 - 0x37;
          }
        }
        if ((uVar5 == 0xffffffff) || (param_4 <= uVar5)) goto LAB_00410eec;
        uVar8 = uVar7 | 8;
        if ((local_c < uVar4) ||
           ((local_c == uVar4 && (uVar5 <= (uint)(0xffffffff % (ulonglong)param_4))))) {
          local_c = local_c * param_4 + uVar5;
        }
        else {
          uVar8 = uVar7 | 0xc;
        }
        uVar6 = (uint)(ushort)*param_2;
        param_2 = param_2 + 1;
        uVar7 = uVar8;
      } while( true );
    }
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c0d0();
  }
  uVar6 = 0;
LAB_004108b5:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = param_2;
  }
  return uVar6;
LAB_00410eec:
  c_string_character_source<wchar_t>::unget((c_string_character_source<wchar_t> *)&param_2,wVar9);
  uVar6 = local_c;
  if ((uVar7 & 8) == 0) {
    uVar6 = 0;
    param_2 = local_10;
  }
  else {
    bVar1 = is_overflow_condition<>(uVar7,local_c);
    if (bVar1) {
      piVar2 = __errno();
      *piVar2 = 0x22;
      if ((uVar7 & 1) == 0) {
        uVar6 = 0xffffffff;
      }
      else if ((uVar7 & 2) == 0) {
        uVar6 = 0x7fffffff;
      }
      else {
        uVar6 = 0x80000000;
      }
    }
    else if ((uVar7 & 2) != 0) {
      uVar6 = -uVar6;
    }
  }
  if (local_14 != '\0') {
    *(uint *)(local_20[0] + 0x350) = *(uint *)(local_20[0] + 0x350) & 0xfffffffd;
  }
  goto LAB_004108b5;
}



// Library Function - Single Match
//  __wtol
// 
// Library: Visual Studio 2015 Release

long __cdecl __wtol(wchar_t *_Str)

{
  ulong uVar1;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_c = 1;
  uStack_10 = 10;
  make_c_string_character_source<>(auStack_18,_Str,(undefined4 *)0x0);
  uVar1 = __crt_strtox::parse_integer<>(0);
  return uVar1;
}



// Library Function - Single Match
//  unsigned int __cdecl _mbstowcs_l_helper(wchar_t *,char const *,unsigned int,struct
// __crt_locale_pointers *)
// 
// Library: Visual Studio 2015 Release

uint __cdecl
_mbstowcs_l_helper(wchar_t *param_1,char *param_2,uint param_3,__crt_locale_pointers *param_4)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  DWORD DVar5;
  byte *pbVar6;
  uint uVar7;
  int local_1c;
  localeinfo_struct local_18;
  char local_10;
  uint local_c;
  byte *local_8;
  
  uVar7 = 0;
  if (param_1 != (wchar_t *)0x0) {
    if (param_3 == 0) {
      return 0;
    }
    *param_1 = L'\0';
  }
  if (param_2 == (char *)0x0) {
    piVar3 = __errno();
    *piVar3 = 0x16;
    FUN_0040c0d0();
    return 0xffffffff;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,param_4);
  if (param_1 == (wchar_t *)0x0) {
    if ((local_18.locinfo)->locale_name[2] == (wchar_t *)0x0) {
      pcVar1 = param_2 + 1;
      do {
        cVar2 = *param_2;
        param_2 = param_2 + 1;
      } while (cVar2 != '\0');
      uVar7 = (int)param_2 - (int)pcVar1;
      goto LAB_004110e9;
    }
    uVar7 = 0xffffffff;
    iVar4 = MultiByteToWideChar((local_18.locinfo)->lc_collate_cp,9,param_2,-1,(LPWSTR)0x0,0);
    if (iVar4 == 0) {
      piVar3 = __errno();
      *piVar3 = 0x2a;
      goto LAB_004110e9;
    }
  }
  else {
    if ((local_18.locinfo)->locale_name[2] == (wchar_t *)0x0) {
      if (param_3 != 0) {
        do {
          *param_1 = (ushort)(byte)param_2[uVar7];
          if (param_2[uVar7] == '\0') break;
          uVar7 = uVar7 + 1;
          param_1 = param_1 + 1;
        } while (uVar7 < param_3);
      }
      goto LAB_004110e9;
    }
    iVar4 = MultiByteToWideChar((local_18.locinfo)->lc_collate_cp,9,param_2,-1,param_1,param_3);
    if (iVar4 == 0) {
      DVar5 = GetLastError();
      if (DVar5 == 0x7a) {
        local_8 = (byte *)param_2;
        uVar7 = param_3;
        if (param_3 != 0) {
          do {
            local_c = uVar7 - 1;
            if (*local_8 == 0) break;
            iVar4 = __isleadbyte_l((uint)*local_8,&local_18);
            pbVar6 = local_8;
            if ((iVar4 != 0) && (pbVar6 = local_8 + 1, *pbVar6 == 0)) goto LAB_00411092;
            local_8 = pbVar6 + 1;
            uVar7 = local_c;
          } while (local_c != 0);
        }
        uVar7 = MultiByteToWideChar((local_18.locinfo)->lc_collate_cp,1,param_2,
                                    (int)local_8 - (int)param_2,param_1,param_3);
        if (uVar7 != 0) goto LAB_004110e9;
      }
LAB_00411092:
      piVar3 = __errno();
      *piVar3 = 0x2a;
      *param_1 = L'\0';
      uVar7 = 0xffffffff;
      goto LAB_004110e9;
    }
  }
  uVar7 = iVar4 - 1;
LAB_004110e9:
  if (local_10 != '\0') {
    *(uint *)(local_1c + 0x350) = *(uint *)(local_1c + 0x350) & 0xfffffffd;
  }
  return uVar7;
}



// Library Function - Single Match
//  __mbstowcs_s_l
// 
// Library: Visual Studio 2015 Release

errno_t __cdecl
__mbstowcs_s_l(size_t *_PtNumOfCharConverted,wchar_t *_DstBuf,size_t _SizeInWords,char *_SrcBuf,
              size_t _MaxCount,_locale_t _Locale)

{
  int *piVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  int local_14;
  __crt_locale_pointers local_10 [8];
  char local_8;
  
  iVar4 = 0;
  if (_DstBuf == (wchar_t *)0x0) {
    if (_SizeInWords != 0) {
LAB_00411123:
      piVar1 = __errno();
      *piVar1 = 0x16;
      FUN_0040c0d0();
      return 0x16;
    }
  }
  else {
    if (_SizeInWords == 0) goto LAB_00411123;
    *_DstBuf = L'\0';
  }
  if (_PtNumOfCharConverted != (size_t *)0x0) {
    *_PtNumOfCharConverted = 0;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,(__crt_locale_pointers *)_Locale);
  sVar2 = _SizeInWords;
  if (_MaxCount <= _SizeInWords) {
    sVar2 = _MaxCount;
  }
  if (sVar2 < 0x80000000) {
    uVar3 = _mbstowcs_l_helper(_DstBuf,_SrcBuf,sVar2,local_10);
    if (uVar3 == 0xffffffff) {
      if (_DstBuf != (wchar_t *)0x0) {
        *_DstBuf = L'\0';
      }
      piVar1 = __errno();
      iVar4 = *piVar1;
      goto LAB_004111cc;
    }
    uVar3 = uVar3 + 1;
    if (_DstBuf != (wchar_t *)0x0) {
      if (_SizeInWords < uVar3) {
        if (_MaxCount != 0xffffffff) {
          *_DstBuf = L'\0';
          piVar1 = __errno();
          iVar4 = 0x22;
          goto LAB_004111ad;
        }
        iVar4 = 0x50;
        uVar3 = _SizeInWords;
      }
      _DstBuf[uVar3 - 1] = L'\0';
    }
    if (_PtNumOfCharConverted != (size_t *)0x0) {
      *_PtNumOfCharConverted = uVar3;
    }
  }
  else {
    piVar1 = __errno();
    iVar4 = 0x16;
LAB_004111ad:
    *piVar1 = iVar4;
    FUN_0040c0d0();
  }
LAB_004111cc:
  if (local_8 == '\0') {
    return iVar4;
  }
  *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  return iVar4;
}



// Library Function - Single Match
//  _mbstowcs_s
// 
// Library: Visual Studio 2015 Release

errno_t __cdecl
_mbstowcs_s(size_t *_PtNumOfCharConverted,wchar_t *_DstBuf,size_t _SizeInWords,char *_SrcBuf,
           size_t _MaxCount)

{
  errno_t eVar1;
  
  eVar1 = __mbstowcs_s_l(_PtNumOfCharConverted,_DstBuf,_SizeInWords,_SrcBuf,_MaxCount,(_locale_t)0x0
                        );
  return eVar1;
}



// Library Function - Single Match
//  unsigned int __cdecl _wcstombs_l_helper(char *,wchar_t const *,unsigned int,struct
// __crt_locale_pointers *)
// 
// Library: Visual Studio 2015 Release

uint __cdecl
_wcstombs_l_helper(char *param_1,wchar_t *param_2,uint param_3,__crt_locale_pointers *param_4)

{
  char cVar1;
  wchar_t wVar2;
  int *piVar3;
  wchar_t *pwVar4;
  int iVar5;
  DWORD DVar6;
  uint uVar7;
  uint uVar8;
  int local_30;
  int local_2c;
  char local_24;
  int local_20;
  char *local_1c;
  wchar_t *local_18;
  BOOL local_14;
  CHAR local_10 [8];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  uVar8 = 0;
  local_1c = param_1;
  local_14 = 0;
  local_18 = param_2;
  if ((param_1 != (char *)0x0) && (param_3 == 0)) goto LAB_00411475;
  if (param_2 == (wchar_t *)0x0) {
    piVar3 = __errno();
    *piVar3 = 0x16;
    FUN_0040c0d0();
    goto LAB_00411475;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_30,param_4);
  if (local_1c == (LPSTR)0x0) {
    if (*(int *)(local_2c + 0xa8) == 0) {
      wVar2 = *param_2;
      while (wVar2 != L'\0') {
        if (0xff < (ushort)wVar2) goto LAB_00411455;
        param_2 = param_2 + 1;
        wVar2 = *param_2;
      }
    }
    else {
      iVar5 = WideCharToMultiByte(*(UINT *)(local_2c + 8),0,param_2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                  &local_14);
      if ((iVar5 == 0) || (local_14 != 0)) {
LAB_00411455:
        piVar3 = __errno();
        *piVar3 = 0x2a;
      }
    }
  }
  else if (*(int *)(local_2c + 0xa8) == 0) {
    if (param_3 != 0) {
      do {
        if (0xff < (ushort)*param_2) goto LAB_004113f6;
        local_1c[uVar8] = (CHAR)*param_2;
        wVar2 = *param_2;
        param_2 = param_2 + 1;
      } while ((wVar2 != L'\0') && (uVar8 = uVar8 + 1, uVar8 < param_3));
    }
  }
  else if (*(int *)(local_2c + 4) == 1) {
    if (param_3 != 0) {
      local_18 = (wchar_t *)param_3;
      pwVar4 = param_2;
      do {
        if (*pwVar4 == L'\0') break;
        pwVar4 = pwVar4 + 1;
        local_18 = (wchar_t *)((int)local_18 + -1);
      } while (local_18 != (wchar_t *)0x0);
      if ((local_18 != (wchar_t *)0x0) && (*pwVar4 == L'\0')) {
        param_3 = ((int)pwVar4 - (int)param_2 >> 1) + 1;
      }
    }
    iVar5 = WideCharToMultiByte(*(UINT *)(local_2c + 8),0,param_2,param_3,local_1c,param_3,
                                (LPCSTR)0x0,&local_14);
    if (iVar5 != 0) {
joined_r0x00411334:
      if (local_14 == 0) goto LAB_00411463;
    }
LAB_004113f6:
    piVar3 = __errno();
    *piVar3 = 0x2a;
  }
  else {
    iVar5 = WideCharToMultiByte(*(UINT *)(local_2c + 8),0,param_2,-1,local_1c,param_3,(LPCSTR)0x0,
                                &local_14);
    if (iVar5 != 0) goto joined_r0x00411334;
    if ((local_14 != 0) || (DVar6 = GetLastError(), DVar6 != 0x7a)) goto LAB_004113f6;
    if (param_3 != 0) {
      uVar8 = 0;
      do {
        iVar5 = *(int *)(local_2c + 4);
        if (5 < iVar5) {
          iVar5 = 5;
        }
        uVar7 = WideCharToMultiByte(*(UINT *)(local_2c + 8),0,local_18,1,local_10,iVar5,(LPCSTR)0x0,
                                    &local_14);
        if ((((uVar7 == 0) || (local_14 != 0)) || ((int)uVar7 < 0)) || (5 < uVar7))
        goto LAB_00411455;
        if (param_3 < uVar7 + uVar8) break;
        local_20 = 0;
        if (0 < (int)uVar7) {
          do {
            cVar1 = local_10[local_20];
            local_1c[uVar8] = cVar1;
            if (cVar1 == '\0') goto LAB_00411463;
            local_20 = local_20 + 1;
            uVar8 = uVar8 + 1;
          } while (local_20 < (int)uVar7);
        }
        local_18 = local_18 + 1;
      } while (uVar8 < param_3);
    }
  }
LAB_00411463:
  if (local_24 != '\0') {
    *(uint *)(local_30 + 0x350) = *(uint *)(local_30 + 0x350) & 0xfffffffd;
  }
LAB_00411475:
  uVar8 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return uVar8;
}



// Library Function - Single Match
//  __wcstombs_s_l
// 
// Library: Visual Studio 2015 Release

errno_t __cdecl
__wcstombs_s_l(size_t *_PtNumOfCharConverted,char *_Dst,size_t _DstSizeInBytes,wchar_t *_Src,
              size_t _MaxCountInBytes,_locale_t _Locale)

{
  int *piVar1;
  uint uVar2;
  size_t sVar3;
  errno_t eVar4;
  
  if (_Dst == (char *)0x0) {
    if (_DstSizeInBytes != 0) goto LAB_004114cf;
  }
  else if (_DstSizeInBytes == 0) {
LAB_004114cf:
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
    return 0x16;
  }
  if (_Dst != (char *)0x0) {
    *_Dst = '\0';
  }
  if (_PtNumOfCharConverted != (size_t *)0x0) {
    *_PtNumOfCharConverted = 0;
  }
  sVar3 = _DstSizeInBytes;
  if (_MaxCountInBytes <= _DstSizeInBytes) {
    sVar3 = _MaxCountInBytes;
  }
  if (sVar3 < 0x80000000) {
    uVar2 = _wcstombs_l_helper(_Dst,_Src,sVar3,(__crt_locale_pointers *)_Locale);
    if (uVar2 == 0xffffffff) {
      if (_Dst != (char *)0x0) {
        *_Dst = '\0';
      }
      piVar1 = __errno();
      return *piVar1;
    }
    sVar3 = uVar2 + 1;
    if (_Dst == (char *)0x0) {
      eVar4 = 0;
    }
    else {
      if (_DstSizeInBytes < sVar3) {
        if ((_MaxCountInBytes != 0xffffffff) && (*_Dst = '\0', _DstSizeInBytes <= sVar3)) {
          piVar1 = __errno();
          eVar4 = 0x22;
          goto LAB_00411524;
        }
        eVar4 = 0x50;
        sVar3 = _DstSizeInBytes;
      }
      else {
        eVar4 = 0;
      }
      _Dst[sVar3 - 1] = '\0';
    }
    if (_PtNumOfCharConverted != (size_t *)0x0) {
      *_PtNumOfCharConverted = sVar3;
    }
  }
  else {
    piVar1 = __errno();
    eVar4 = 0x16;
LAB_00411524:
    *piVar1 = eVar4;
    FUN_0040c0d0();
  }
  return eVar4;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Multiple Matches With Same Base Name
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_3518db117f0e7cdb002338c5d3c47b6c>,class <lambda_b2ea41f6bbb362cd97d94c6828d90b61> &,class
// <lambda_abdedf541bb04549bc734292b4a045d4> >(class <lambda_3518db117f0e7cdb002338c5d3c47b6c>
// &&,class <lambda_b2ea41f6bbb362cd97d94c6828d90b61> &,class
// <lambda_abdedf541bb04549bc734292b4a045d4> &&)
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_a7e850c220f1c8d1e6efeecdedd162c6>,class <lambda_46720907175c18b6c9d2717bc0d2d362> &,class
// <lambda_9048902d66e8d99359bc9897bbb930a8> >(class <lambda_a7e850c220f1c8d1e6efeecdedd162c6>
// &&,class <lambda_46720907175c18b6c9d2717bc0d2d362> &,class
// <lambda_9048902d66e8d99359bc9897bbb930a8> &&)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void operator()<>(int *param_1,undefined4 *param_2)

{
  ___acrt_lock(*param_1);
  replace_current_thread_locale_nolock
            (*(__acrt_ptd **)*param_2,(__crt_locale_data *)**(undefined4 **)param_2[1]);
  FUN_00411597();
  return;
}



void FUN_00411597(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Multiple Matches With Same Base Name
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_38edbb1296d33220d7e4dd0ed76b244a>,class <lambda_5ce1d447e08cb34b2473517608e21441> &,class
// <lambda_fb385d3da700c9147fc39e65dd577a8c> >(class <lambda_38edbb1296d33220d7e4dd0ed76b244a>
// &&,class <lambda_5ce1d447e08cb34b2473517608e21441> &,class
// <lambda_fb385d3da700c9147fc39e65dd577a8c> &&)
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_51b6e8b1eb166f2a3faf91f424b38130>,class <lambda_6250bd4b2a391816dd638c3bf72b0bcb> &,class
// <lambda_0b5a4a3e68152e1d9b943535f5f47bed> >(class <lambda_51b6e8b1eb166f2a3faf91f424b38130>
// &&,class <lambda_6250bd4b2a391816dd638c3bf72b0bcb> &,class
// <lambda_0b5a4a3e68152e1d9b943535f5f47bed> &&)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void operator()<>(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *_Memory;
  
  ___acrt_lock(*param_1);
  _Memory = *(int **)(*(int *)*param_2 + 0x48);
  if (_Memory != (int *)0x0) {
    LOCK();
    iVar1 = *_Memory;
    *_Memory = iVar1 + -1;
    UNLOCK();
    if ((iVar1 + -1 == 0) && (_Memory != &DAT_0042c678)) {
      FID_conflict__free(_Memory);
    }
  }
  FUN_004115f8();
  return;
}



void FUN_004115f8(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Multiple Matches With Same Base Name
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_5b71d36f03204c0beab531769a5b5694>,class <lambda_be2b3da3f62db62e9dad5dc70221a656> &,class
// <lambda_8f9ce462984622f9bf76b59e2aaaf805> >(class <lambda_5b71d36f03204c0beab531769a5b5694>
// &&,class <lambda_be2b3da3f62db62e9dad5dc70221a656> &,class
// <lambda_8f9ce462984622f9bf76b59e2aaaf805> &&)
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_6affb1475c98b40b75cdec977db92e3c>,class <lambda_b8d4b9c228a6ecc3f80208dbb4b4a104> &,class
// <lambda_608742c3c92a14382c1684fc64f96c88> >(class <lambda_6affb1475c98b40b75cdec977db92e3c>
// &&,class <lambda_b8d4b9c228a6ecc3f80208dbb4b4a104> &,class
// <lambda_608742c3c92a14382c1684fc64f96c88> &&)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void operator()<>(int *param_1,undefined4 *param_2)

{
  ___acrt_lock(*param_1);
  replace_current_thread_locale_nolock(*(__acrt_ptd **)*param_2,(__crt_locale_data *)0x0);
  FUN_00411643();
  return;
}



void FUN_00411643(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Multiple Matches With Same Base Name
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_15ade71b0218206bbe3333a0c9b79046>,class <lambda_da44e0f8b0f19ba52fefafb335991732> &,class
// <lambda_207f2d024fc103971653565357d6cd41> >(class <lambda_15ade71b0218206bbe3333a0c9b79046>
// &&,class <lambda_da44e0f8b0f19ba52fefafb335991732> &,class
// <lambda_207f2d024fc103971653565357d6cd41> &&)
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_9df27f884b057bc3edfc946cb5b7cf47>,class <lambda_e69574bed617af4e071282c136b37893> &,class
// <lambda_cc0d902bcbbeb830f749456577db4721> >(class <lambda_9df27f884b057bc3edfc946cb5b7cf47>
// &&,class <lambda_e69574bed617af4e071282c136b37893> &,class
// <lambda_cc0d902bcbbeb830f749456577db4721> &&)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void operator()<>(int *param_1,undefined4 *param_2)

{
  ___acrt_lock(*param_1);
  LOCK();
  **(int **)(*(int *)*param_2 + 0x48) = **(int **)(*(int *)*param_2 + 0x48) + 1;
  UNLOCK();
  FUN_0041168b();
  return;
}



void FUN_0041168b(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  void __cdecl __acrt_lock_and_call<class <lambda_6250bd4b2a391816dd638c3bf72b0bcb> >(enum
// __acrt_lock_id,class <lambda_6250bd4b2a391816dd638c3bf72b0bcb> &&)
// 
// Library: Visual Studio 2015 Release

void __cdecl __acrt_lock_and_call<>(__acrt_lock_id param_1,<> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  
  local_c = param_1;
  local_10 = param_1;
  operator()<>((int *)&local_10,(undefined4 *)param_2);
  return;
}



// Library Function - Single Match
//  void __cdecl __acrt_lock_and_call<class <lambda_b2ea41f6bbb362cd97d94c6828d90b61> >(enum
// __acrt_lock_id,class <lambda_b2ea41f6bbb362cd97d94c6828d90b61> &&)
// 
// Library: Visual Studio 2015 Release

void __cdecl __acrt_lock_and_call<>(__acrt_lock_id param_1,<> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  
  local_c = param_1;
  local_10 = param_1;
  operator()<>((int *)&local_10,(undefined4 *)param_2);
  return;
}



// Library Function - Single Match
//  void __cdecl __acrt_lock_and_call<class <lambda_be2b3da3f62db62e9dad5dc70221a656> >(enum
// __acrt_lock_id,class <lambda_be2b3da3f62db62e9dad5dc70221a656> &&)
// 
// Library: Visual Studio 2015 Release

void __cdecl __acrt_lock_and_call<>(__acrt_lock_id param_1,<> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  
  local_c = param_1;
  local_10 = param_1;
  operator()<>((int *)&local_10,(undefined4 *)param_2);
  return;
}



// Library Function - Single Match
//  void __cdecl __acrt_lock_and_call<class <lambda_e69574bed617af4e071282c136b37893> >(enum
// __acrt_lock_id,class <lambda_e69574bed617af4e071282c136b37893> &&)
// 
// Library: Visual Studio 2015 Release

void __cdecl __acrt_lock_and_call<>(__acrt_lock_id param_1,<> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  
  local_c = param_1;
  local_10 = param_1;
  operator()<>((int *)&local_10,(undefined4 *)param_2);
  return;
}



// Library Function - Single Match
//  void __cdecl construct_ptd(struct __acrt_ptd * const,struct __crt_locale_data * * const)
// 
// Library: Visual Studio 2015 Release

void __cdecl construct_ptd(__acrt_ptd *param_1,__crt_locale_data **param_2)

{
  __acrt_ptd **local_c;
  __acrt_ptd **local_8;
  
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(undefined **)param_1 = &DAT_00422600;
  *(undefined4 *)(param_1 + 0x350) = 1;
  *(undefined4 **)(param_1 + 0x48) = &DAT_0042c678;
  *(undefined2 *)(param_1 + 0x6c) = 0x43;
  *(undefined2 *)(param_1 + 0x172) = 0x43;
  *(undefined4 *)(param_1 + 0x34c) = 0;
  local_8 = &param_1;
  __acrt_lock_and_call<>(5,(<> *)&local_8);
  local_c = &param_1;
  local_8 = (__acrt_ptd **)&param_2;
  __acrt_lock_and_call<>(4,(<> *)&local_c);
  return;
}



// Library Function - Single Match
//  void __stdcall destroy_fls(void *)
// 
// Library: Visual Studio 2015 Release

void destroy_fls(void *param_1)

{
  if (param_1 != (void *)0x0) {
    destroy_ptd((__acrt_ptd *)param_1);
    FID_conflict__free(param_1);
  }
  return;
}



// Library Function - Single Match
//  void __cdecl destroy_ptd(struct __acrt_ptd * const)
// 
// Library: Visual Studio 2015 Release

void __cdecl destroy_ptd(__acrt_ptd *param_1)

{
  __acrt_ptd **local_8;
  
  if (*(undefined **)param_1 != &DAT_00422600) {
    FID_conflict__free(*(undefined **)param_1);
  }
  FID_conflict__free(*(void **)(param_1 + 0x3c));
  FID_conflict__free(*(void **)(param_1 + 0x30));
  FID_conflict__free(*(void **)(param_1 + 0x34));
  FID_conflict__free(*(void **)(param_1 + 0x38));
  FID_conflict__free(*(void **)(param_1 + 0x28));
  FID_conflict__free(*(void **)(param_1 + 0x2c));
  FID_conflict__free(*(void **)(param_1 + 0x40));
  FID_conflict__free(*(void **)(param_1 + 0x44));
  FID_conflict__free(*(void **)(param_1 + 0x360));
  local_8 = &param_1;
  __acrt_lock_and_call<>(5,(<> *)&local_8);
  local_8 = &param_1;
  __acrt_lock_and_call<>(4,(<> *)&local_8);
  return;
}



// Library Function - Single Match
//  void __cdecl replace_current_thread_locale_nolock(struct __acrt_ptd * const,struct
// __crt_locale_data * const)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void __cdecl replace_current_thread_locale_nolock(__acrt_ptd *param_1,__crt_locale_data *param_2)

{
  undefined **ppuVar1;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    ___acrt_release_locale_ref(*(int *)(param_1 + 0x4c));
    ppuVar1 = *(undefined ***)(param_1 + 0x4c);
    if (((ppuVar1 != DAT_0042dd68) && (ppuVar1 != &PTR_DAT_0042c228)) &&
       (ppuVar1[3] == (undefined *)0x0)) {
      ___acrt_free_locale(ppuVar1);
    }
  }
  *(__crt_locale_data **)(param_1 + 0x4c) = param_2;
  if (param_2 != (__crt_locale_data *)0x0) {
    ___acrt_add_locale_ref((int)param_2);
  }
  return;
}



// Library Function - Single Match
//  ___acrt_getptd
// 
// Library: Visual Studio 2015 Release

__acrt_ptd * ___acrt_getptd(void)

{
  DWORD dwErrCode;
  __acrt_ptd *_Memory;
  int iVar1;
  
  dwErrCode = GetLastError();
  if ((DAT_0042c1e4 != 0xffffffff) &&
     (_Memory = (__acrt_ptd *)___acrt_FlsGetValue_4(DAT_0042c1e4), _Memory != (__acrt_ptd *)0x0)) {
LAB_00411930:
    SetLastError(dwErrCode);
    return _Memory;
  }
  _Memory = (__acrt_ptd *)__calloc_base(1,0x364);
  if ((_Memory == (__acrt_ptd *)0x0) ||
     (iVar1 = ___acrt_FlsSetValue_8(DAT_0042c1e4,_Memory), iVar1 == 0)) {
    FID_conflict__free(_Memory);
  }
  else {
    construct_ptd(_Memory,(__crt_locale_data **)&DAT_0042dd68);
    FID_conflict__free((void *)0x0);
    if (_Memory != (__acrt_ptd *)0x0) goto LAB_00411930;
  }
  SetLastError(dwErrCode);
                    // WARNING: Subroutine does not return
  _abort();
}



// Library Function - Single Match
//  ___acrt_getptd_noexit
// 
// Library: Visual Studio 2015 Release

__acrt_ptd * ___acrt_getptd_noexit(void)

{
  DWORD dwErrCode;
  __acrt_ptd *_Memory;
  int iVar1;
  
  dwErrCode = GetLastError();
  if ((DAT_0042c1e4 != 0xffffffff) &&
     (_Memory = (__acrt_ptd *)___acrt_FlsGetValue_4(DAT_0042c1e4), _Memory != (__acrt_ptd *)0x0)) {
LAB_004119bf:
    SetLastError(dwErrCode);
    return _Memory;
  }
  _Memory = (__acrt_ptd *)__calloc_base(1,0x364);
  if (_Memory == (__acrt_ptd *)0x0) {
    _Memory = (__acrt_ptd *)0x0;
  }
  else {
    iVar1 = ___acrt_FlsSetValue_8(DAT_0042c1e4,_Memory);
    if (iVar1 != 0) {
      construct_ptd(_Memory,(__crt_locale_data **)&DAT_0042dd68);
      FID_conflict__free((void *)0x0);
      if (_Memory != (__acrt_ptd *)0x0) goto LAB_004119bf;
      goto LAB_004119b6;
    }
  }
  FID_conflict__free(_Memory);
LAB_004119b6:
  SetLastError(dwErrCode);
  return (__acrt_ptd *)0x0;
}



undefined4 FUN_004119fa(void)

{
  DWORD DVar1;
  
  DVar1 = DAT_0042c1e4;
  if (DAT_0042c1e4 != 0xffffffff) {
    DVar1 = ___acrt_FlsFree_4(DAT_0042c1e4);
    DAT_0042c1e4 = 0xffffffff;
  }
  return CONCAT31((int3)(DVar1 >> 8),1);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  private: static int __stdcall
// <lambda_5a01b672d24c8480ee9d6bdb50dd3881>::<helper_func_stdcall>(wchar_t *)
// 
// Library: Visual Studio 2015 Release

int <>::<>(wchar_t *param_1)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  uVar4 = DAT_0042c070 ^ _DAT_0042db50;
  bVar3 = (byte)DAT_0042c070 & 0x1f;
  uVar6 = 0;
  uVar5 = 0;
  guard_check_icall();
  (*(code *)(uVar4 >> bVar3 | uVar4 << 0x20 - bVar3))(param_1,uVar5,uVar6);
  iVar2 = __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return iVar2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  public: int __thiscall __crt_seh_guarded_call<int>::operator()<class
// <lambda_9227be29367c048ad7fd93a717dcb1a1>,class <lambda_a463b7b0560cfcaf9b17f27c6ef46564> &,class
// <lambda_ccea11b5727ccf69be64f5f5d9a08d9f> >(class <lambda_9227be29367c048ad7fd93a717dcb1a1>
// &&,class <lambda_a463b7b0560cfcaf9b17f27c6ef46564> &,class
// <lambda_ccea11b5727ccf69be64f5f5d9a08d9f> &&)
// 
// Library: Visual Studio 2015 Release

int __thiscall
__crt_seh_guarded_call<int>::operator()<>
          (__crt_seh_guarded_call<int> *this,<> *param_1,<> *param_2,<> *param_3)

{
  byte bVar1;
  BOOL BVar2;
  
  ___acrt_lock(*(int *)param_1);
  _DAT_0042db50 = __crt_fast_encode_pointer<>(**(uint **)param_2);
  BVar2 = EnumSystemLocalesW(<>::<>,1);
  bVar1 = 0x20 - ((byte)DAT_0042c070 & 0x1f) & 0x1f;
  _DAT_0042db50 = (0U >> bVar1 | 0 << 0x20 - bVar1) ^ DAT_0042c070;
  FUN_00411ad2();
  return BVar2;
}



void FUN_00411ad2(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  int __cdecl __acrt_lock_and_call<class <lambda_a463b7b0560cfcaf9b17f27c6ef46564> >(enum
// __acrt_lock_id,class <lambda_a463b7b0560cfcaf9b17f27c6ef46564> &&)
// 
// Library: Visual Studio 2015 Release

int __cdecl __acrt_lock_and_call<>(__acrt_lock_id param_1,<> *param_2)

{
  int iVar1;
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  __crt_seh_guarded_call<int> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  iVar1 = __crt_seh_guarded_call<int>::operator()<>(&local_5,(<> *)&local_10,param_2,(<> *)&local_c)
  ;
  return iVar1;
}



// Library Function - Single Match
//  int (__stdcall*__cdecl try_get_CompareStringEx(void))(wchar_t const *,unsigned long,wchar_t
// const *,int,wchar_t const *,int,struct _nlsversioninfo *,void *,long)
// 
// Library: Visual Studio 2015 Release

_func_int_wchar_t_ptr_ulong_wchar_t_ptr_int_wchar_t_ptr_int__nlsversioninfo_ptr_void_ptr_long *
__cdecl try_get_CompareStringEx(void)

{
  _func_int_wchar_t_ptr_ulong_wchar_t_ptr_int_wchar_t_ptr_int__nlsversioninfo_ptr_void_ptr_long
  *p_Var1;
  
  p_Var1 = (_func_int_wchar_t_ptr_ulong_wchar_t_ptr_int_wchar_t_ptr_int__nlsversioninfo_ptr_void_ptr_long
            *)try_get_function(1,"CompareStringEx",(module_id *)&DAT_00422d50,
                               (module_id *)&DAT_00422d58);
  return p_Var1;
}



// Library Function - Single Match
//  void * __cdecl try_get_function(enum `anonymous namespace'::function_id,char const * const,enum
// A0x9b56aee1::module_id const * const,enum A0x9b56aee1::module_id const * const)
// 
// Library: Visual Studio 2015 Release

void * __cdecl
try_get_function(function_id param_1,char *param_2,module_id *param_3,module_id *param_4)

{
  uint *puVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  byte bVar3;
  void *pvVar4;
  
  puVar1 = &DAT_0042dad0 + param_1;
  bVar3 = (byte)DAT_0042c070 & 0x1f;
  pvVar4 = (void *)((DAT_0042c070 ^ *puVar1) >> bVar3 | (DAT_0042c070 ^ *puVar1) << 0x20 - bVar3);
  if (pvVar4 != (void *)0xffffffff) {
    if (pvVar4 != (void *)0x0) {
      return pvVar4;
    }
    if (param_3 != param_4) {
      do {
        hModule = try_get_module(*param_3);
        if (hModule != (HMODULE)0x0) goto LAB_00411b78;
        param_3 = param_3 + 1;
      } while (param_3 != param_4);
    }
    hModule = (HMODULE)0x0;
LAB_00411b78:
    if ((hModule != (HMODULE)0x0) &&
       (pFVar2 = GetProcAddress(hModule,param_2), pFVar2 != (FARPROC)0x0)) {
      pvVar4 = __crt_fast_encode_pointer<void*>(pFVar2);
      LOCK();
      *puVar1 = (uint)pvVar4;
      UNLOCK();
      return pFVar2;
    }
    bVar3 = 0x20 - ((byte)DAT_0042c070 & 0x1f) & 0x1f;
    LOCK();
    *puVar1 = (0xffffffffU >> bVar3 | -1 << 0x20 - bVar3) ^ DAT_0042c070;
    UNLOCK();
  }
  return (void *)0x0;
}



// Library Function - Multiple Matches With Same Base Name
//  struct HINSTANCE__ * __cdecl try_get_module(enum `anonymous namespace'::module_id)
//  struct HINSTANCE__ * __cdecl try_get_module(enum `anonymous namespace'::module_id)
// 
// Library: Visual Studio 2015 Release

HMODULE __cdecl try_get_module(int param_1)

{
  uint *puVar1;
  uint uVar2;
  LPCWSTR lpLibFileName;
  HMODULE hLibModule;
  DWORD DVar3;
  
  puVar1 = &DAT_0042da80 + param_1;
  uVar2 = *puVar1;
  if (uVar2 == 0) {
    lpLibFileName = (LPCWSTR)(&PTR_u_api_ms_win_appmodel_runtime_l1_1_004228b0)[param_1];
    hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0x800);
    if (hLibModule == (HMODULE)0x0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x57) {
        hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
      }
      else {
        hLibModule = (HMODULE)0x0;
      }
      if (hLibModule == (HMODULE)0x0) {
        LOCK();
        *puVar1 = 0xffffffff;
        UNLOCK();
        return (HMODULE)0x0;
      }
    }
    LOCK();
    uVar2 = *puVar1;
    *puVar1 = (uint)hLibModule;
    UNLOCK();
    if (uVar2 != 0) {
      FreeLibrary(hLibModule);
    }
  }
  else {
    hLibModule = (HMODULE)(-(uint)(uVar2 != 0xffffffff) & uVar2);
  }
  return hLibModule;
}



// Library Function - Single Match
//  ___acrt_CompareStringEx@36
// 
// Library: Visual Studio 2015 Release

void ___acrt_CompareStringEx_36
               (wchar_t *param_1,ulong param_2,wchar_t *param_3,int param_4,wchar_t *param_5,
               int param_6,_nlsversioninfo *param_7,void *param_8,long param_9)

{
  uint uVar1;
  _func_int_wchar_t_ptr_ulong_wchar_t_ptr_int_wchar_t_ptr_int__nlsversioninfo_ptr_void_ptr_long
  *p_Var2;
  LCID Locale;
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  p_Var2 = try_get_CompareStringEx();
  if (p_Var2 == (_func_int_wchar_t_ptr_ulong_wchar_t_ptr_int_wchar_t_ptr_int__nlsversioninfo_ptr_void_ptr_long
                 *)0x0) {
    Locale = ___acrt_LocaleNameToLCID_8(param_1,0);
    CompareStringW(Locale,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    guard_check_icall();
    (*p_Var2)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  ___acrt_EnumSystemLocalesEx@16
// 
// Library: Visual Studio 2015 Release

void ___acrt_EnumSystemLocalesEx_16
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  pcVar1 = (code *)try_get_function(2,"EnumSystemLocalesEx",(module_id *)&DAT_00422d58,
                                    (module_id *)"EnumSystemLocalesEx");
  if (pcVar1 == (code *)0x0) {
    local_c = &param_1;
    __acrt_lock_and_call<>(4,(<> *)&local_c);
  }
  else {
    uVar2 = param_1;
    uVar3 = param_2;
    uVar4 = param_3;
    uVar5 = param_4;
    guard_check_icall();
    (*pcVar1)(uVar2,uVar3,uVar4,uVar5);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  ___acrt_FlsAlloc@4
// 
// Library: Visual Studio 2015 Release

void ___acrt_FlsAlloc_4(undefined4 param_1)

{
  uint uVar1;
  code *pcVar2;
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  pcVar2 = (code *)try_get_function(3,"FlsAlloc",(module_id *)&DAT_00422d74,
                                    (module_id *)&DAT_00422d7c);
  if (pcVar2 == (code *)0x0) {
    TlsAlloc();
  }
  else {
    guard_check_icall();
    (*pcVar2)(param_1);
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  ___acrt_FlsFree@4
// 
// Library: Visual Studio 2015 Release

void ___acrt_FlsFree_4(DWORD param_1)

{
  uint uVar1;
  code *pcVar2;
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  pcVar2 = (code *)try_get_function(4,"FlsFree",(module_id *)&DAT_00422d7c,
                                    (module_id *)&DAT_00422d84);
  if (pcVar2 == (code *)0x0) {
    TlsFree(param_1);
  }
  else {
    guard_check_icall();
    (*pcVar2)();
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  ___acrt_FlsGetValue@4
// 
// Library: Visual Studio 2015 Release

void ___acrt_FlsGetValue_4(DWORD param_1)

{
  uint uVar1;
  code *pcVar2;
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  pcVar2 = (code *)try_get_function(5,"FlsGetValue",(module_id *)&DAT_00422d84,
                                    (module_id *)&DAT_00422d8c);
  if (pcVar2 == (code *)0x0) {
    TlsGetValue(param_1);
  }
  else {
    guard_check_icall();
    (*pcVar2)();
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  ___acrt_FlsSetValue@8
// 
// Library: Visual Studio 2015 Release

void ___acrt_FlsSetValue_8(DWORD param_1,LPVOID param_2)

{
  uint uVar1;
  code *pcVar2;
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  pcVar2 = (code *)try_get_function(6,"FlsSetValue",(module_id *)&DAT_00422d8c,
                                    (module_id *)&DAT_00422d94);
  if (pcVar2 == (code *)0x0) {
    TlsSetValue(param_1,param_2);
  }
  else {
    guard_check_icall();
    (*pcVar2)();
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  ___acrt_GetLocaleInfoEx@16
// 
// Library: Visual Studio 2015 Release

void ___acrt_GetLocaleInfoEx_16(wchar_t *param_1,LCTYPE param_2,LPWSTR param_3,int param_4)

{
  uint uVar1;
  code *pcVar2;
  LCID Locale;
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  pcVar2 = (code *)try_get_function(0xd,"GetLocaleInfoEx",(module_id *)&DAT_00422d9c,
                                    (module_id *)&DAT_00422da4);
  if (pcVar2 == (code *)0x0) {
    Locale = ___acrt_LocaleNameToLCID_8(param_1,0);
    GetLocaleInfoW(Locale,param_2,param_3,param_4);
  }
  else {
    guard_check_icall();
    (*pcVar2)(param_1);
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  ___acrt_GetUserDefaultLocaleName@8
// 
// Library: Visual Studio 2015 Release

void ___acrt_GetUserDefaultLocaleName_8(wchar_t *param_1,rsize_t param_2)

{
  uint uVar1;
  code *pcVar2;
  LCID LVar3;
  undefined4 uVar4;
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  pcVar2 = (code *)try_get_function(0x11,"GetUserDefaultLocaleName",(module_id *)&DAT_00422da4,
                                    (module_id *)"GetUserDefaultLocaleName");
  if (pcVar2 == (code *)0x0) {
    uVar4 = 0;
    LVar3 = GetUserDefaultLCID();
    ___acrt_LCIDToLocaleName_16(LVar3,param_1,param_2,uVar4);
  }
  else {
    guard_check_icall();
    (*pcVar2)(param_1,param_2);
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  ___acrt_InitializeCriticalSectionEx@12
// 
// Library: Visual Studio 2015 Release

void ___acrt_InitializeCriticalSectionEx_12
               (LPCRITICAL_SECTION param_1,DWORD param_2,undefined4 param_3)

{
  uint uVar1;
  code *pcVar2;
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  pcVar2 = (code *)try_get_function(0x14,"InitializeCriticalSectionEx",(module_id *)&DAT_00422dc8,
                                    (module_id *)&DAT_00422dd0);
  if (pcVar2 == (code *)0x0) {
    InitializeCriticalSectionAndSpinCount(param_1,param_2);
  }
  else {
    guard_check_icall();
    (*pcVar2)(param_1,param_2,param_3);
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  ___acrt_IsValidLocaleName@4
// 
// Library: Visual Studio 2015 Release

void ___acrt_IsValidLocaleName_4(wchar_t *param_1)

{
  uint uVar1;
  code *pcVar2;
  LCID Locale;
  DWORD dwFlags;
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  pcVar2 = (code *)try_get_function(0x15,"IsValidLocaleName",(module_id *)&DAT_00422dd0,
                                    (module_id *)"IsValidLocaleName");
  if (pcVar2 == (code *)0x0) {
    dwFlags = 1;
    Locale = ___acrt_LocaleNameToLCID_8(param_1,0);
    IsValidLocale(Locale,dwFlags);
  }
  else {
    guard_check_icall();
    (*pcVar2)(param_1);
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  ___acrt_LCIDToLocaleName@16
// 
// Library: Visual Studio 2015 Release

void ___acrt_LCIDToLocaleName_16(int param_1,wchar_t *param_2,rsize_t param_3,undefined4 param_4)

{
  uint uVar1;
  code *pcVar2;
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  pcVar2 = (code *)try_get_function(0x17,"LCIDToLocaleName",(module_id *)&DAT_00422df4,
                                    (module_id *)"LCIDToLocaleName");
  if (pcVar2 == (code *)0x0) {
    ___acrt_DownlevelLCIDToLocaleName(param_1,param_2,param_3);
  }
  else {
    guard_check_icall();
    (*pcVar2)(param_1,param_2,param_3,param_4);
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  ___acrt_LCMapStringEx@36
// 
// Library: Visual Studio 2015 Release

void ___acrt_LCMapStringEx_36
               (wchar_t *param_1,DWORD param_2,LPCWSTR param_3,int param_4,LPWSTR param_5,
               int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  uint uVar1;
  code *pcVar2;
  LCID Locale;
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  pcVar2 = (code *)try_get_function(0x16,"LCMapStringEx",(module_id *)&DAT_00422dec,
                                    (module_id *)&DAT_00422df4);
  if (pcVar2 == (code *)0x0) {
    Locale = ___acrt_LocaleNameToLCID_8(param_1,0);
    LCMapStringW(Locale,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    guard_check_icall();
    (*pcVar2)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  ___acrt_LocaleNameToLCID@8
// 
// Library: Visual Studio 2015 Release

void ___acrt_LocaleNameToLCID_8(wchar_t *param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  
  uVar1 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  pcVar2 = (code *)try_get_function(0x18,"LocaleNameToLCID",(module_id *)&DAT_00422e10,
                                    (module_id *)"LocaleNameToLCID");
  if (pcVar2 == (code *)0x0) {
    ___acrt_DownlevelLocaleNameToLCID(param_1);
  }
  else {
    guard_check_icall();
    (*pcVar2)(param_1,param_2);
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  ___acrt_can_use_vista_locale_apis
// 
// Library: Visual Studio 2015 Release

bool ___acrt_can_use_vista_locale_apis(void)

{
  _func_int_wchar_t_ptr_ulong_wchar_t_ptr_int_wchar_t_ptr_int__nlsversioninfo_ptr_void_ptr_long
  *p_Var1;
  
  p_Var1 = try_get_CompareStringEx();
  return p_Var1 != (_func_int_wchar_t_ptr_ulong_wchar_t_ptr_int_wchar_t_ptr_int__nlsversioninfo_ptr_void_ptr_long
                    *)0x0;
}



// Library Function - Single Match
//  ___acrt_is_packaged_app
// 
// Library: Visual Studio 2015 Release

void __fastcall ___acrt_is_packaged_app(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  local_c = param_1;
  if (DAT_0042db54 == 0) {
    pcVar1 = (code *)try_get_function(8,"GetCurrentPackageId",(module_id *)&DAT_00422d94,
                                      (module_id *)&DAT_00422d9c);
    if (pcVar1 != (code *)0x0) {
      local_c = 0;
      puVar3 = &local_c;
      uVar4 = 0;
      guard_check_icall();
      iVar2 = (*pcVar1)(puVar3,uVar4);
      if (iVar2 == 0x7a) {
        LOCK();
        DAT_0042db54 = 1;
        UNLOCK();
        goto LAB_00412202;
      }
    }
    LOCK();
    DAT_0042db54 = 2;
    UNLOCK();
  }
LAB_00412202:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  ___acrt_uninitialize_winapi_thunks
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

undefined1 __cdecl ___acrt_uninitialize_winapi_thunks(char param_1)

{
  int *piVar1;
  
  if (param_1 == '\0') {
    piVar1 = &DAT_0042da80;
    do {
      if (*piVar1 != 0) {
        if (*piVar1 != -1) {
          FreeLibrary((HMODULE)*piVar1);
        }
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != &DAT_0042dad0);
  }
  return 1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3

int FUN_00412246(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  
  local_20 = 0;
  ___acrt_lock(8);
  for (iVar2 = 3; iVar2 != DAT_0042d7fc; iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(DAT_0042d800 + iVar2 * 4);
    if (iVar1 != 0) {
      if ((*(uint *)(iVar1 + 0xc) >> 0xd & 1) != 0) {
        iVar1 = _fclose(*(FILE **)(DAT_0042d800 + iVar2 * 4));
        if (iVar1 != -1) {
          local_20 = local_20 + 1;
        }
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_0042d800 + iVar2 * 4) + 0x20));
      FID_conflict__free(*(void **)(DAT_0042d800 + iVar2 * 4));
      *(undefined4 *)(DAT_0042d800 + iVar2 * 4) = 0;
    }
  }
  FUN_004122dd();
  return local_20;
}



void FUN_004122dd(void)

{
  ___acrt_unlock(8);
  return;
}



// Library Function - Single Match
//  ___acrt_stdio_free_buffer_nolock
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_stdio_free_buffer_nolock(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = param_1 + 3;
  if (((*puVar1 >> 0xd & 1) != 0) && ((*puVar1 >> 6 & 1) != 0)) {
    FID_conflict__free((void *)param_1[1]);
    LOCK();
    *puVar1 = *puVar1 & 0xfffffebf;
    UNLOCK();
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = 0;
  }
  return;
}



// Library Function - Single Match
//  void __cdecl initialize_inherited_file_handles_nolock(void)
// 
// Library: Visual Studio 2015 Release

void __cdecl initialize_inherited_file_handles_nolock(void)

{
  HANDLE hFile;
  DWORD DVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  _STARTUPINFOW local_4c;
  byte *local_8;
  
  GetStartupInfoW(&local_4c);
  if ((local_4c.cbReserved2 != 0) && ((uint *)local_4c.lpReserved2 != (uint *)0x0)) {
    uVar4 = *(uint *)local_4c.lpReserved2;
    puVar3 = (uint *)((int)local_4c.lpReserved2 + 4);
    local_8 = (byte *)((int)puVar3 + uVar4);
    if (0x1fff < (int)uVar4) {
      uVar4 = 0x2000;
    }
    ___acrt_lowio_ensure_fh_exists(uVar4);
    if ((int)DAT_0042dd58 < (int)uVar4) {
      uVar4 = DAT_0042dd58;
    }
    uVar5 = 0;
    if (uVar4 != 0) {
      do {
        hFile = *(HANDLE *)local_8;
        if ((((hFile != (HANDLE)0xffffffff) && (hFile != (HANDLE)0xfffffffe)) &&
            ((*puVar3 & 1) != 0)) &&
           (((*puVar3 & 8) != 0 || (DVar1 = GetFileType(hFile), DVar1 != 0)))) {
          iVar2 = (uVar5 & 0x3f) * 0x30 + (&DAT_0042db58)[(int)uVar5 >> 6];
          *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)local_8;
          *(byte *)(iVar2 + 0x28) = (byte)*puVar3;
        }
        uVar5 = uVar5 + 1;
        local_8 = local_8 + 4;
        puVar3 = (uint *)((int)puVar3 + 1);
      } while (uVar5 != uVar4);
    }
  }
  return;
}



void FUN_004123da(void)

{
  HANDLE hFile;
  uint uVar1;
  int iVar2;
  uint uVar3;
  DWORD nStdHandle;
  
  uVar3 = 0;
  do {
    iVar2 = (uVar3 & 0x3f) * 0x30 + (&DAT_0042db58)[(int)uVar3 >> 6];
    if ((*(int *)(iVar2 + 0x18) == -1) || (*(int *)(iVar2 + 0x18) == -2)) {
      *(undefined1 *)(iVar2 + 0x28) = 0x81;
      if (uVar3 == 0) {
        nStdHandle = 0xfffffff6;
      }
      else if (uVar3 == 1) {
        nStdHandle = 0xfffffff5;
      }
      else {
        nStdHandle = 0xfffffff4;
      }
      hFile = GetStdHandle(nStdHandle);
      if ((hFile == (HANDLE)0xffffffff) || (hFile == (HANDLE)0x0)) {
        uVar1 = 0;
      }
      else {
        uVar1 = GetFileType(hFile);
      }
      if (uVar1 == 0) {
        *(byte *)(iVar2 + 0x28) = *(byte *)(iVar2 + 0x28) | 0x40;
        *(undefined4 *)(iVar2 + 0x18) = 0xfffffffe;
        if (DAT_0042d800 != 0) {
          *(undefined4 *)(*(int *)(DAT_0042d800 + uVar3 * 4) + 0x10) = 0xfffffffe;
        }
      }
      else {
        *(HANDLE *)(iVar2 + 0x18) = hFile;
        if ((uVar1 & 0xff) == 2) {
          *(byte *)(iVar2 + 0x28) = *(byte *)(iVar2 + 0x28) | 0x40;
        }
        else if ((uVar1 & 0xff) == 3) {
          *(byte *)(iVar2 + 0x28) = *(byte *)(iVar2 + 0x28) | 8;
        }
      }
    }
    else {
      *(byte *)(iVar2 + 0x28) = *(byte *)(iVar2 + 0x28) | 0x80;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 3);
  return;
}



void FUN_004124dd(void)

{
  ___acrt_unlock(7);
  return;
}



// Library Function - Single Match
//  __mbtowc_l
// 
// Library: Visual Studio 2015 Release

int __cdecl __mbtowc_l(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes,_locale_t _Locale)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int local_14;
  localeinfo_struct local_10;
  char local_8;
  
  if ((_SrcCh == (char *)0x0) || (_SrcSizeInBytes == 0)) {
    return 0;
  }
  if (*_SrcCh == '\0') {
    if (_DstCh == (wchar_t *)0x0) {
      return 0;
    }
    *_DstCh = L'\0';
    return 0;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,(__crt_locale_pointers *)_Locale);
  if ((local_10.locinfo)->locale_name[2] == (wchar_t *)0x0) {
    if (_DstCh != (wchar_t *)0x0) {
      *_DstCh = (ushort)(byte)*_SrcCh;
    }
    uVar3 = 1;
    goto LAB_004125f4;
  }
  iVar1 = __isleadbyte_l((uint)(byte)*_SrcCh,&local_10);
  if (iVar1 == 0) {
    uVar3 = 1;
    iVar1 = MultiByteToWideChar((local_10.locinfo)->lc_collate_cp,9,_SrcCh,1,_DstCh,
                                (uint)(_DstCh != (wchar_t *)0x0));
    if (iVar1 != 0) goto LAB_004125f4;
LAB_004125e6:
    piVar2 = __errno();
    uVar3 = 0xffffffff;
    *piVar2 = 0x2a;
  }
  else {
    if ((int)(local_10.locinfo)->lc_codepage < 2) {
LAB_004125b3:
      uVar3 = (local_10.locinfo)->lc_codepage;
LAB_004125b6:
      if ((_SrcSizeInBytes < uVar3) || (_SrcCh[1] == '\0')) goto LAB_004125e6;
    }
    else {
      uVar3 = (local_10.locinfo)->lc_codepage;
      if ((int)_SrcSizeInBytes < (int)uVar3) goto LAB_004125b6;
      iVar1 = MultiByteToWideChar((local_10.locinfo)->lc_collate_cp,9,_SrcCh,
                                  (local_10.locinfo)->lc_codepage,_DstCh,
                                  (uint)(_DstCh != (wchar_t *)0x0));
      if (iVar1 == 0) goto LAB_004125b3;
    }
    uVar3 = (local_10.locinfo)->lc_codepage;
  }
LAB_004125f4:
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
    return uVar3;
  }
  return uVar3;
}



// Library Function - Single Match
//  _mbtowc
// 
// Library: Visual Studio 2015 Release

int __cdecl _mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  int iVar1;
  
  iVar1 = __mbtowc_l(_DstCh,_SrcCh,_SrcSizeInBytes,(_locale_t)0x0);
  return iVar1;
}



// Library Function - Single Match
//  __fileno
// 
// Library: Visual Studio 2015 Release

int __cdecl __fileno(FILE *_File)

{
  int *piVar1;
  
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
    return -1;
  }
  return _File->_file;
}



// Library Function - Single Match
//  int __cdecl common_refill_and_read_nolock<char>(class __crt_stdio_stream)
// 
// Library: Visual Studio 2015 Release

int __cdecl common_refill_and_read_nolock<char>(FILE *param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined *puVar6;
  void *_DstBuf;
  
  if (param_1 == (FILE *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c0d0();
  }
  else if ((((uint)param_1->_flag >> 0xd & 1) != 0) && (((uint)param_1->_flag >> 0xc & 1) == 0)) {
    if (((uint)param_1->_flag >> 1 & 1) == 0) {
      LOCK();
      param_1->_flag = param_1->_flag | 1;
      UNLOCK();
      if ((param_1->_flag & 0x4c0U) == 0) {
        ___acrt_stdio_allocate_buffer_nolock(&param_1->_ptr);
      }
      param_1->_ptr = (char *)param_1->_cnt;
      uVar5 = param_1->_bufsiz;
      _DstBuf = (void *)param_1->_cnt;
      iVar3 = __fileno(param_1);
      pcVar4 = (char *)__read(iVar3,_DstBuf,uVar5);
      param_1->_base = pcVar4;
      pcVar4 = param_1->_base;
      if ((pcVar4 != (char *)0x0) && (pcVar4 != (char *)0xffffffff)) {
        if ((param_1->_flag & 6U) == 0) {
          iVar3 = __fileno(param_1);
          if ((iVar3 == -1) || (iVar3 = __fileno(param_1), iVar3 == -2)) {
            puVar6 = &DAT_0042c1f0;
          }
          else {
            iVar3 = __fileno(param_1);
            uVar5 = __fileno(param_1);
            puVar6 = (undefined *)((uVar5 & 0x3f) * 0x30 + (&DAT_0042db58)[iVar3 >> 6]);
          }
          if ((puVar6[0x28] & 0x82) == 0x82) {
            LOCK();
            param_1->_flag = param_1->_flag | 0x20;
            UNLOCK();
          }
        }
        if (((param_1->_bufsiz == 0x200) && (((uint)param_1->_flag >> 6 & 1) != 0)) &&
           ((param_1->_flag & 0x100U) == 0)) {
          param_1->_bufsiz = 0x1000;
        }
        param_1->_base = param_1->_base + -1;
        bVar1 = *param_1->_ptr;
        param_1->_ptr = param_1->_ptr + 1;
        return (uint)bVar1;
      }
      LOCK();
      param_1->_flag = param_1->_flag | (uint)(pcVar4 != (char *)0x0) * 8 + 8;
      UNLOCK();
      param_1->_base = (char *)0x0;
    }
    else {
      LOCK();
      param_1->_flag = param_1->_flag | 0x10;
      UNLOCK();
    }
  }
  return -1;
}



// Library Function - Single Match
//  int __cdecl common_refill_and_read_nolock<wchar_t>(class __crt_stdio_stream)
// 
// Library: Visual Studio 2015 Release

int __cdecl common_refill_and_read_nolock<wchar_t>(FILE *param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined *puVar5;
  ushort uVar6;
  char cVar7;
  bool bVar8;
  void *_DstBuf;
  
  if (param_1 == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
  }
  else if ((((uint)param_1->_flag >> 0xd & 1) != 0) && (((uint)param_1->_flag >> 0xc & 1) == 0)) {
    if (((uint)param_1->_flag >> 1 & 1) == 0) {
      LOCK();
      param_1->_flag = param_1->_flag | 1;
      UNLOCK();
      if ((param_1->_flag & 0x4c0U) == 0) {
        ___acrt_stdio_allocate_buffer_nolock(&param_1->_ptr);
      }
      bVar8 = param_1->_base != (char *)0x1;
      if (bVar8) {
        cVar7 = '\0';
      }
      else {
        cVar7 = *param_1->_ptr;
      }
      param_1->_ptr = (char *)param_1->_cnt;
      uVar4 = param_1->_bufsiz;
      _DstBuf = (void *)param_1->_cnt;
      iVar2 = __fileno(param_1);
      pcVar3 = (char *)__read(iVar2,_DstBuf,uVar4);
      param_1->_base = pcVar3;
      pcVar3 = param_1->_base;
      if (((pcVar3 != (char *)0x0) && (pcVar3 != (char *)0x1)) && (pcVar3 != (char *)0xffffffff)) {
        if ((param_1->_flag & 6U) == 0) {
          iVar2 = __fileno(param_1);
          if ((iVar2 == -1) || (iVar2 = __fileno(param_1), iVar2 == -2)) {
            puVar5 = &DAT_0042c1f0;
          }
          else {
            iVar2 = __fileno(param_1);
            uVar4 = __fileno(param_1);
            puVar5 = (undefined *)((uVar4 & 0x3f) * 0x30 + (&DAT_0042db58)[iVar2 >> 6]);
          }
          if ((puVar5[0x28] & 0x82) == 0x82) {
            LOCK();
            param_1->_flag = param_1->_flag | 0x20;
            UNLOCK();
          }
        }
        if (((param_1->_bufsiz == 0x200) && (((uint)param_1->_flag >> 6 & 1) != 0)) &&
           (((uint)param_1->_flag >> 8 & 1) == 0)) {
          param_1->_bufsiz = 0x1000;
        }
        if (bVar8) {
          uVar6 = *(ushort *)param_1->_ptr;
          param_1->_base = param_1->_base + -2;
          param_1->_ptr = param_1->_ptr + 2;
        }
        else {
          uVar6 = CONCAT11((char)*(ushort *)param_1->_ptr,cVar7);
          param_1->_base = param_1->_base + -1;
          param_1->_ptr = param_1->_ptr + 1;
        }
        return (uint)uVar6;
      }
      LOCK();
      param_1->_flag = param_1->_flag | (uint)(pcVar3 != (char *)0x0) * 8 + 8;
      UNLOCK();
      param_1->_base = (char *)0x0;
    }
    else {
      LOCK();
      param_1->_flag = param_1->_flag | 0x10;
      UNLOCK();
    }
  }
  return 0xffff;
}



void FUN_00412989(void)

{
  common_refill_and_read_nolock<char>();
  return;
}



void FUN_00412994(void)

{
  common_refill_and_read_nolock<wchar_t>();
  return;
}



// Library Function - Single Match
//  __wctomb_s_l
// 
// Library: Visual Studio 2015 Release

errno_t __cdecl
__wctomb_s_l(int *_SizeConverted,char *_MbCh,size_t _SizeInBytes,wchar_t _WCh,_locale_t _Locale)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  errno_t eVar4;
  int local_18;
  int local_14;
  char local_c;
  BOOL local_8;
  
  if ((_MbCh == (char *)0x0) && (_SizeInBytes != 0)) {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = 0;
    }
    return 0;
  }
  if (_SizeConverted != (int *)0x0) {
    *_SizeConverted = -1;
  }
  if (0x7fffffff < _SizeInBytes) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
    return 0x16;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_18,(__crt_locale_pointers *)_Locale);
  eVar4 = 0;
  if (*(int *)(local_14 + 0xa8) == 0) {
    if ((ushort)_WCh < 0x100) {
      if (_MbCh != (char *)0x0) {
        if (_SizeInBytes == 0) goto LAB_00412aac;
        *_MbCh = (char)_WCh;
      }
      if (_SizeConverted != (int *)0x0) {
        *_SizeConverted = 1;
      }
      goto LAB_00412a2c;
    }
    if ((_MbCh != (char *)0x0) && (_SizeInBytes != 0)) {
      _memset(_MbCh,0,_SizeInBytes);
    }
  }
  else {
    local_8 = 0;
    iVar2 = WideCharToMultiByte(*(UINT *)(local_14 + 8),0,&_WCh,1,_MbCh,_SizeInBytes,(LPCSTR)0x0,
                                &local_8);
    if (iVar2 == 0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x7a) {
        if ((_MbCh != (char *)0x0) && (_SizeInBytes != 0)) {
          _memset(_MbCh,0,_SizeInBytes);
        }
LAB_00412aac:
        piVar1 = __errno();
        eVar4 = 0x22;
        *piVar1 = 0x22;
        FUN_0040c0d0();
        goto LAB_00412a2c;
      }
    }
    else if (local_8 == 0) {
      if (_SizeConverted != (int *)0x0) {
        *_SizeConverted = iVar2;
      }
      goto LAB_00412a2c;
    }
  }
  piVar1 = __errno();
  eVar4 = 0x2a;
  *piVar1 = 0x2a;
LAB_00412a2c:
  if (local_c != '\0') {
    *(uint *)(local_18 + 0x350) = *(uint *)(local_18 + 0x350) & 0xfffffffd;
  }
  return eVar4;
}



// Library Function - Single Match
//  _wctomb_s
// 
// Library: Visual Studio 2015 Release

errno_t __cdecl _wctomb_s(int *_SizeConverted,char *_MbCh,rsize_t _SizeInBytes,wchar_t _WCh)

{
  errno_t eVar1;
  
  eVar1 = __wctomb_s_l(_SizeConverted,_MbCh,_SizeInBytes,_WCh,(_locale_t)0x0);
  return eVar1;
}



// Library Function - Single Match
//  __fputc_nolock
// 
// Library: Visual Studio 2015 Release

uint __cdecl __fputc_nolock(byte param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2 + 2;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar2 = FUN_00412ecc();
    return uVar2;
  }
  *(byte *)*param_2 = param_1;
  *param_2 = *param_2 + 1;
  return (uint)param_1;
}



// Library Function - Single Match
//  int __cdecl common_flush_and_write_nolock<char>(int,class __crt_stdio_stream)
// 
// Library: Visual Studio 2015 Release

int __cdecl common_flush_and_write_nolock<char>(uint param_1,FILE *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  FILE *pFVar4;
  
  iVar2 = __fileno(param_2);
  if ((param_2->_flag & 6U) == 0) {
    piVar3 = __errno();
    *piVar3 = 9;
  }
  else {
    if (((uint)param_2->_flag >> 0xc & 1) == 0) {
      if ((param_2->_flag & 1U) != 0) {
        param_2->_base = (char *)0x0;
        if (((uint)param_2->_flag >> 3 & 1) == 0) goto LAB_00412b30;
        param_2->_ptr = (char *)param_2->_cnt;
        LOCK();
        param_2->_flag = param_2->_flag & 0xfffffffe;
        UNLOCK();
      }
      LOCK();
      param_2->_flag = param_2->_flag | 2;
      UNLOCK();
      LOCK();
      param_2->_flag = param_2->_flag & 0xfffffff7;
      UNLOCK();
      param_2->_base = (char *)0x0;
      if (((param_2->_flag & 0x4c0U) == 0) &&
         (((pFVar4 = (FILE *)___acrt_iob_func(1), param_2 != pFVar4 &&
           (pFVar4 = (FILE *)___acrt_iob_func(2), param_2 != pFVar4)) ||
          (iVar2 = __isatty(iVar2), iVar2 == 0)))) {
        ___acrt_stdio_allocate_buffer_nolock(&param_2->_ptr);
      }
      bVar1 = write_buffer_nolock<char>(param_1,param_2);
      if (!bVar1) {
        LOCK();
        param_2->_flag = param_2->_flag | 0x10;
        UNLOCK();
        return -1;
      }
      return param_1 & 0xff;
    }
    piVar3 = __errno();
    *piVar3 = 0x22;
  }
LAB_00412b30:
  LOCK();
  param_2->_flag = param_2->_flag | 0x10;
  UNLOCK();
  return -1;
}



// Library Function - Single Match
//  int __cdecl common_flush_and_write_nolock<wchar_t>(int,class __crt_stdio_stream)
// 
// Library: Visual Studio 2015 Release

int __cdecl common_flush_and_write_nolock<wchar_t>(uint param_1,FILE *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  FILE *pFVar4;
  
  iVar2 = __fileno(param_2);
  if ((param_2->_flag & 6U) == 0) {
    piVar3 = __errno();
    *piVar3 = 9;
  }
  else {
    if (((uint)param_2->_flag >> 0xc & 1) == 0) {
      if ((param_2->_flag & 1U) != 0) {
        param_2->_base = (char *)0x0;
        if (((uint)param_2->_flag >> 3 & 1) == 0) goto LAB_00412c41;
        param_2->_ptr = (char *)param_2->_cnt;
        LOCK();
        param_2->_flag = param_2->_flag & 0xfffffffe;
        UNLOCK();
      }
      LOCK();
      param_2->_flag = param_2->_flag | 2;
      UNLOCK();
      LOCK();
      param_2->_flag = param_2->_flag & 0xfffffff7;
      UNLOCK();
      param_2->_base = (char *)0x0;
      if (((param_2->_flag & 0x4c0U) == 0) &&
         (((pFVar4 = (FILE *)___acrt_iob_func(1), param_2 != pFVar4 &&
           (pFVar4 = (FILE *)___acrt_iob_func(2), param_2 != pFVar4)) ||
          (iVar2 = __isatty(iVar2), iVar2 == 0)))) {
        ___acrt_stdio_allocate_buffer_nolock(&param_2->_ptr);
      }
      bVar1 = write_buffer_nolock<wchar_t>(param_1,param_2);
      if (!bVar1) {
        LOCK();
        param_2->_flag = param_2->_flag | 0x10;
        UNLOCK();
        return 0xffff;
      }
      return param_1 & 0xffff;
    }
    piVar3 = __errno();
    *piVar3 = 0x22;
  }
LAB_00412c41:
  LOCK();
  param_2->_flag = param_2->_flag | 0x10;
  UNLOCK();
  return 0xffff;
}



// Library Function - Single Match
//  bool __cdecl write_buffer_nolock<char>(char,class __crt_stdio_stream)
// 
// Library: Visual Studio 2015 Release

bool __cdecl write_buffer_nolock<char>(undefined1 param_1,FILE *param_2)

{
  uint _FileHandle;
  undefined *puVar1;
  int iVar2;
  uint _MaxCharCount;
  int unaff_EDI;
  uint uVar3;
  char cVar4;
  longlong lVar5;
  
  _FileHandle = __fileno(param_2);
  if ((param_2->_flag & 0xc0U) == 0) {
    iVar2 = __write(_FileHandle,&param_1,1);
    cVar4 = '\x01' - (iVar2 != 1);
  }
  else {
    uVar3 = 0;
    _MaxCharCount = (int)param_2->_ptr - param_2->_cnt;
    param_2->_ptr = (char *)(param_2->_cnt + 1);
    param_2->_base = (char *)(param_2->_bufsiz + -1);
    if ((int)_MaxCharCount < 1) {
      if ((_FileHandle == 0xffffffff) || (_FileHandle == 0xfffffffe)) {
        puVar1 = &DAT_0042c1f0;
      }
      else {
        puVar1 = (undefined *)((_FileHandle & 0x3f) * 0x30 + (&DAT_0042db58)[(int)_FileHandle >> 6])
        ;
      }
      if (((puVar1[0x28] & 0x20) != 0) &&
         (lVar5 = __lseeki64(_FileHandle,0x200000000,unaff_EDI), lVar5 == -1)) {
        LOCK();
        param_2->_flag = param_2->_flag | 0x10;
        UNLOCK();
        return true;
      }
    }
    else {
      uVar3 = __write(_FileHandle,(void *)param_2->_cnt,_MaxCharCount);
    }
    *(undefined1 *)param_2->_cnt = param_1;
    cVar4 = uVar3 == _MaxCharCount;
  }
  return (bool)cVar4;
}



// Library Function - Single Match
//  bool __cdecl write_buffer_nolock<wchar_t>(wchar_t,class __crt_stdio_stream)
// 
// Library: Visual Studio 2015 Release

bool __cdecl write_buffer_nolock<wchar_t>(undefined2 param_1,FILE *param_2)

{
  uint _FileHandle;
  undefined *puVar1;
  int iVar2;
  uint _MaxCharCount;
  int unaff_EDI;
  uint uVar3;
  char cVar4;
  longlong lVar5;
  
  _FileHandle = __fileno(param_2);
  if ((param_2->_flag & 0xc0U) == 0) {
    iVar2 = __write(_FileHandle,&param_1,2);
    cVar4 = '\x01' - (iVar2 != 2);
  }
  else {
    uVar3 = 0;
    _MaxCharCount = (int)param_2->_ptr - param_2->_cnt;
    param_2->_ptr = (char *)(param_2->_cnt + 2);
    param_2->_base = (char *)(param_2->_bufsiz + -2);
    if ((int)_MaxCharCount < 1) {
      if ((_FileHandle == 0xffffffff) || (_FileHandle == 0xfffffffe)) {
        puVar1 = &DAT_0042c1f0;
      }
      else {
        puVar1 = (undefined *)((_FileHandle & 0x3f) * 0x30 + (&DAT_0042db58)[(int)_FileHandle >> 6])
        ;
      }
      if (((puVar1[0x28] & 0x20) != 0) &&
         (lVar5 = __lseeki64(_FileHandle,0x200000000,unaff_EDI), lVar5 == -1)) {
        LOCK();
        param_2->_flag = param_2->_flag | 0x10;
        UNLOCK();
        return true;
      }
    }
    else {
      uVar3 = __write(_FileHandle,(void *)param_2->_cnt,_MaxCharCount);
    }
    *(undefined2 *)param_2->_cnt = param_1;
    cVar4 = uVar3 == _MaxCharCount;
  }
  return (bool)cVar4;
}



void FUN_00412ecc(void)

{
  common_flush_and_write_nolock<char>();
  return;
}



void FUN_00412ed7(void)

{
  common_flush_and_write_nolock<wchar_t>();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___acrt_stdio_allocate_buffer_nolock
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_stdio_allocate_buffer_nolock(undefined4 *param_1)

{
  uint *puVar1;
  LPVOID pvVar2;
  
  _DAT_0042d804 = _DAT_0042d804 + 1;
  pvVar2 = __malloc_base(0x1000);
  param_1[1] = pvVar2;
  FID_conflict__free((void *)0x0);
  puVar1 = param_1 + 3;
  if (param_1[1] == 0) {
    LOCK();
    *puVar1 = *puVar1 | 0x400;
    UNLOCK();
    param_1[6] = 2;
    param_1[1] = param_1 + 5;
  }
  else {
    LOCK();
    *puVar1 = *puVar1 | 0x40;
    UNLOCK();
    param_1[6] = 0x1000;
  }
  param_1[2] = 0;
  *param_1 = param_1[1];
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: int __thiscall __crt_seh_guarded_call<int>::operator()<class
// <lambda_123407a5e2ac06da108355a851863b7a>,class <lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec> &,class
// <lambda_ae55bdf541ad94d75914d381c370e64d> >(class <lambda_123407a5e2ac06da108355a851863b7a>
// &&,class <lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec> &,class
// <lambda_ae55bdf541ad94d75914d381c370e64d> &&)
// 
// Library: Visual Studio 2015 Release

int __thiscall
__crt_seh_guarded_call<int>::operator()<>
          (__crt_seh_guarded_call<int> *this,<> *param_1,<> *param_2,<> *param_3)

{
  uint _FileHandle;
  int iVar1;
  int *piVar2;
  
  ___acrt_lowio_lock_fh(*(uint *)param_1);
  _FileHandle = **(uint **)param_2;
  if ((*(byte *)((&DAT_0042db58)[(int)_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3f) * 0x30) & 1)
      == 0) {
    piVar2 = __errno();
    *piVar2 = 9;
    iVar1 = -1;
  }
  else {
    iVar1 = __close_nolock(_FileHandle);
  }
  FUN_00412fb5();
  return iVar1;
}



void FUN_00412fb5(void)

{
  int unaff_EBP;
  
  ___acrt_lowio_unlock_fh(**(uint **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  int __cdecl __acrt_lowio_lock_fh_and_call<class <lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec>
// >(int,class <lambda_2fe9b910cf3cbf4a0ab98a02ba45b3ec> &&)
// 
// Library: Visual Studio 2015 Release

int __cdecl __acrt_lowio_lock_fh_and_call<>(int param_1,<> *param_2)

{
  int iVar1;
  int local_10;
  int local_c;
  __crt_seh_guarded_call<int> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  iVar1 = __crt_seh_guarded_call<int>::operator()<>(&local_5,(<> *)&local_10,param_2,(<> *)&local_c)
  ;
  return iVar1;
}



// Library Function - Single Match
//  __close
// 
// Library: Visual Studio 2015 Release

int __cdecl __close(int _FileHandle)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  int *local_8;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    if (((-1 < _FileHandle) && ((uint)_FileHandle < DAT_0042dd58)) &&
       ((*(byte *)((&DAT_0042db58)[_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3fU) * 0x30) & 1) !=
        0)) {
      local_8 = &_FileHandle;
      iVar3 = __acrt_lowio_lock_fh_and_call<>(_FileHandle,(<> *)&local_8);
      return iVar3;
    }
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    FUN_0040c0d0();
  }
  return -1;
}



// Library Function - Single Match
//  __close_nolock
// 
// Library: Visual Studio 2015 Release

int __cdecl __close_nolock(int _FileHandle)

{
  intptr_t iVar1;
  intptr_t iVar2;
  HANDLE hObject;
  BOOL BVar3;
  int iVar4;
  DWORD DVar5;
  
  iVar1 = __get_osfhandle(_FileHandle);
  if (iVar1 != -1) {
    if (((_FileHandle == 1) && ((*(byte *)(DAT_0042db58 + 0x88) & 1) != 0)) ||
       ((_FileHandle == 2 && ((*(byte *)(DAT_0042db58 + 0x58) & 1) != 0)))) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_0041307e;
    }
    hObject = (HANDLE)__get_osfhandle(_FileHandle);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar5 = GetLastError();
      goto LAB_004130d0;
    }
  }
LAB_0041307e:
  DVar5 = 0;
LAB_004130d0:
  __free_osfhnd(_FileHandle);
  *(undefined1 *)((&DAT_0042db58)[_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3fU) * 0x30) = 0;
  if (DVar5 == 0) {
    iVar4 = 0;
  }
  else {
    ___acrt_errno_map_os_error(DVar5);
    iVar4 = -1;
  }
  return iVar4;
}



// Library Function - Single Match
//  void __cdecl __acrt_stdio_free_stream(class __crt_stdio_stream)
// 
// Library: Visual Studio 2015 Release

void __cdecl __acrt_stdio_free_stream(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0xffffffff;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  LOCK();
  param_1[3] = 0;
  UNLOCK();
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: int __thiscall __crt_seh_guarded_call<int>::operator()<class
// <lambda_61cee617f5178ae960314fd4d05640a0>,class <lambda_6978c1fb23f02e42e1d9e99668cc68aa> &,class
// <lambda_9cd88cf8ad10232537feb2133f08c833> >(class <lambda_61cee617f5178ae960314fd4d05640a0>
// &&,class <lambda_6978c1fb23f02e42e1d9e99668cc68aa> &,class
// <lambda_9cd88cf8ad10232537feb2133f08c833> &&)
// 
// Library: Visual Studio 2015 Release

int __thiscall
__crt_seh_guarded_call<int>::operator()<>
          (__crt_seh_guarded_call<int> *this,<> *param_1,<> *param_2,<> *param_3)

{
  uint _FileHandle;
  HANDLE hFile;
  BOOL BVar1;
  ulong *puVar2;
  DWORD DVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  ___acrt_lowio_lock_fh(*(uint *)param_1);
  _FileHandle = **(uint **)param_2;
  if ((*(byte *)((&DAT_0042db58)[(int)_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3f) * 0x30) & 1)
      != 0) {
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 != 0) goto LAB_004131af;
    puVar2 = ___doserrno();
    DVar3 = GetLastError();
    *puVar2 = DVar3;
  }
  piVar4 = __errno();
  *piVar4 = 9;
  iVar5 = -1;
LAB_004131af:
  FUN_004131cb();
  return iVar5;
}



void FUN_004131cb(void)

{
  int unaff_EBP;
  
  ___acrt_lowio_unlock_fh(**(uint **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  int __cdecl __acrt_lowio_lock_fh_and_call<class <lambda_6978c1fb23f02e42e1d9e99668cc68aa>
// >(int,class <lambda_6978c1fb23f02e42e1d9e99668cc68aa> &&)
// 
// Library: Visual Studio 2015 Release

int __cdecl __acrt_lowio_lock_fh_and_call<>(int param_1,<> *param_2)

{
  int iVar1;
  int local_10;
  int local_c;
  __crt_seh_guarded_call<int> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  iVar1 = __crt_seh_guarded_call<int>::operator()<>(&local_5,(<> *)&local_10,param_2,(<> *)&local_c)
  ;
  return iVar1;
}



// Library Function - Single Match
//  __commit
// 
// Library: Visual Studio 2015 Release

int __cdecl __commit(int _FileHandle)

{
  int *piVar1;
  int iVar2;
  int *local_8;
  
  if (_FileHandle == -2) {
    piVar1 = __errno();
    *piVar1 = 9;
  }
  else {
    if (((-1 < _FileHandle) && ((uint)_FileHandle < DAT_0042dd58)) &&
       ((*(byte *)((&DAT_0042db58)[_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3fU) * 0x30) & 1) !=
        0)) {
      local_8 = &_FileHandle;
      iVar2 = __acrt_lowio_lock_fh_and_call<>(_FileHandle,(<> *)&local_8);
      return iVar2;
    }
    piVar1 = __errno();
    *piVar1 = 9;
    FUN_0040c0d0();
  }
  return -1;
}



// Library Function - Single Match
//  struct `anonymous namespace'::write_result __cdecl write_double_translated_ansi_nolock(int,char
// const * const,unsigned int)
// 
// Library: Visual Studio 2015 Release

void __cdecl write_double_translated_ansi_nolock(int param_1,char *param_2,uint param_3)

{
  byte bVar1;
  HANDLE hFile;
  byte *pbVar2;
  UINT CodePage;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  BOOL BVar6;
  DWORD DVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int in_stack_00000010;
  byte *_SrcCh;
  size_t _SrcSizeInBytes;
  uint local_24;
  undefined2 local_20;
  wchar_t local_1c [2];
  CHAR local_18 [8];
  byte local_10;
  undefined1 local_f;
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  iVar8 = (int)param_2 >> 6;
  iVar9 = ((uint)param_2 & 0x3f) * 0x30;
  hFile = *(HANDLE *)((&DAT_0042db58)[iVar8] + 0x18 + iVar9);
  pbVar2 = (byte *)(in_stack_00000010 + param_3);
  CodePage = GetConsoleCP();
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  pbVar10 = (byte *)param_3;
  if (param_3 < pbVar2) {
    do {
      local_1c[0] = L'\0';
      local_20 = CONCAT11(*pbVar10,(undefined1)local_20);
      iVar4 = (&DAT_0042db58)[iVar8];
      bVar1 = *(byte *)(iVar4 + 0x2d + iVar9);
      if ((bVar1 & 4) == 0) {
        puVar3 = ___pctype_func();
        if ((puVar3[*pbVar10] & 0x8000) == 0) {
          _SrcSizeInBytes = 1;
          _SrcCh = pbVar10;
          goto LAB_00413342;
        }
        if (pbVar2 <= pbVar10) {
          *(byte *)((&DAT_0042db58)[iVar8] + 0x2e + iVar9) = *pbVar10;
          pbVar10 = (byte *)((&DAT_0042db58)[iVar8] + 0x2d + iVar9);
          *pbVar10 = *pbVar10 | 4;
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
          break;
        }
        iVar4 = _mbtowc(local_1c,(char *)pbVar10,2);
        if (iVar4 == -1) break;
        pbVar10 = pbVar10 + 1;
      }
      else {
        local_10 = *(byte *)(iVar4 + 0x2e + iVar9);
        uVar5 = CONCAT11(*pbVar10,bVar1) & 0xfffffffb;
        _SrcSizeInBytes = 2;
        local_f = (undefined1)(uVar5 >> 8);
        *(char *)(iVar4 + 0x2d + iVar9) = (char)uVar5;
        _SrcCh = &local_10;
LAB_00413342:
        iVar4 = _mbtowc(local_1c,(char *)_SrcCh,_SrcSizeInBytes);
        if (iVar4 == -1) break;
      }
      pbVar10 = pbVar10 + 1;
      uVar5 = WideCharToMultiByte(CodePage,0,local_1c,1,local_18,5,(LPCSTR)0x0,(LPBOOL)0x0);
      if (uVar5 == 0) break;
      BVar6 = WriteFile(hFile,local_18,uVar5,&local_24,(LPOVERLAPPED)0x0);
      if (BVar6 == 0) {
LAB_00413406:
        DVar7 = GetLastError();
        *(DWORD *)param_1 = DVar7;
        break;
      }
      *(byte **)(param_1 + 4) = pbVar10 + (*(int *)(param_1 + 8) - param_3);
      if (local_24 < uVar5) break;
      if (local_20._1_1_ == '\n') {
        local_20 = 0xd;
        BVar6 = WriteFile(hFile,&local_20,1,&local_24,(LPOVERLAPPED)0x0);
        if (BVar6 == 0) goto LAB_00413406;
        if (local_24 == 0) break;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
    } while (pbVar10 < pbVar2);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  struct `anonymous namespace'::write_result __cdecl write_double_translated_unicode_nolock(char
// const * const,unsigned int)
// 
// Library: Visual Studio 2015 Release

char * __cdecl write_double_translated_unicode_nolock(char *param_1,uint param_2)

{
  wchar_t _WCh;
  wchar_t wVar1;
  wint_t wVar2;
  wchar_t *pwVar3;
  DWORD DVar4;
  int in_stack_0000000c;
  
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  pwVar3 = (wchar_t *)(in_stack_0000000c + param_2);
  if (param_2 < pwVar3) {
    do {
      _WCh = *(wchar_t *)param_2;
      wVar1 = __putwch_nolock(_WCh);
      if (wVar1 != _WCh) {
LAB_0041347d:
        DVar4 = GetLastError();
        *(DWORD *)param_1 = DVar4;
        return param_1;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 2;
      if (_WCh == L'\n') {
        wVar2 = __putwch_nolock(L'\r');
        if (wVar2 != 0xd) goto LAB_0041347d;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      }
      param_2 = param_2 + 2;
    } while (param_2 < pwVar3);
  }
  return param_1;
}



// Library Function - Single Match
//  bool __cdecl write_requires_double_translation_nolock(int)
// 
// Library: Visual Studio 2015 Release

bool __cdecl write_requires_double_translation_nolock(int param_1)

{
  int iVar1;
  __acrt_ptd *p_Var2;
  BOOL BVar3;
  int iVar4;
  bool bVar5;
  DWORD local_8;
  
  iVar1 = __isatty(param_1);
  if (iVar1 == 0) {
    bVar5 = false;
  }
  else {
    iVar4 = param_1 >> 6;
    iVar1 = (param_1 & 0x3fU) * 0x30;
    if (((*(byte *)((&DAT_0042db58)[iVar4] + 0x28 + iVar1) & 0x80) == 0) ||
       ((p_Var2 = ___acrt_getptd(), *(int *)(*(int *)(p_Var2 + 0x4c) + 0xa8) == 0 &&
        (*(char *)((&DAT_0042db58)[iVar4] + 0x29 + iVar1) == '\0')))) {
      bVar5 = false;
    }
    else {
      BVar3 = GetConsoleMode(*(HANDLE *)((&DAT_0042db58)[iVar4] + 0x18 + iVar1),&local_8);
      bVar5 = BVar3 != 0;
    }
  }
  return bVar5;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// Library Function - Single Match
//  struct `anonymous namespace'::write_result __cdecl write_text_ansi_nolock(int,char const *
// const,unsigned int)
// 
// Library: Visual Studio 2015 Release

void __cdecl write_text_ansi_nolock(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD DVar3;
  char *pcVar4;
  int in_stack_00000010;
  uint local_1410;
  char *local_140c;
  char local_1408 [5120];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  hFile = *(HANDLE *)((&DAT_0042db58)[(int)param_2 >> 6] + 0x18 + ((uint)param_2 & 0x3f) * 0x30);
  *(undefined4 *)param_1 = 0;
  local_140c = (char *)(in_stack_00000010 + param_3);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  do {
    if (local_140c <= param_3) break;
    pcVar4 = local_1408;
    do {
      if (local_140c <= param_3) break;
      cVar1 = *(char *)param_3;
      param_3 = param_3 + 1;
      if (cVar1 == '\n') {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        *pcVar4 = '\r';
        pcVar4 = pcVar4 + 1;
      }
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 < local_1408 + 0x13ff);
    BVar2 = WriteFile(hFile,local_1408,(int)pcVar4 - (int)local_1408,&local_1410,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      *(DWORD *)param_1 = DVar3;
      break;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + local_1410;
  } while ((uint)((int)pcVar4 - (int)local_1408) <= local_1410);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// Library Function - Single Match
//  struct `anonymous namespace'::write_result __cdecl write_text_utf16le_nolock(int,char const *
// const,unsigned int)
// 
// Library: Visual Studio 2015 Release

void __cdecl write_text_utf16le_nolock(int param_1,char *param_2,uint param_3)

{
  short sVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD DVar3;
  short *psVar4;
  int in_stack_00000010;
  uint local_1410;
  short *local_140c;
  short local_1408 [2560];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  hFile = *(HANDLE *)((&DAT_0042db58)[(int)param_2 >> 6] + 0x18 + ((uint)param_2 & 0x3f) * 0x30);
  local_140c = (short *)(in_stack_00000010 + param_3);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  do {
    if (local_140c <= param_3) break;
    psVar4 = local_1408;
    do {
      if (local_140c <= param_3) break;
      sVar1 = *(short *)param_3;
      param_3 = param_3 + 2;
      if (sVar1 == 10) {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 2;
        *psVar4 = 0xd;
        psVar4 = psVar4 + 1;
      }
      *psVar4 = sVar1;
      psVar4 = psVar4 + 1;
    } while (psVar4 < local_1408 + 0x9ff);
    BVar2 = WriteFile(hFile,local_1408,(int)psVar4 - (int)local_1408,&local_1410,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      *(DWORD *)param_1 = DVar3;
      break;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + local_1410;
  } while ((uint)((int)psVar4 - (int)local_1408) <= local_1410);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// Library Function - Single Match
//  struct `anonymous namespace'::write_result __cdecl write_text_utf8_nolock(int,char const *
// const,unsigned int)
// 
// Library: Visual Studio 2015 Release

void __cdecl write_text_utf8_nolock(int param_1,char *param_2,uint param_3)

{
  WCHAR WVar1;
  HANDLE hFile;
  WCHAR *pWVar2;
  uint uVar3;
  BOOL BVar4;
  DWORD DVar5;
  uint uVar6;
  WCHAR *pWVar7;
  int in_stack_00000010;
  DWORD local_1414;
  WCHAR *local_1410;
  CHAR local_140c [3416];
  WCHAR local_6b4 [854];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  hFile = *(HANDLE *)((&DAT_0042db58)[(int)param_2 >> 6] + 0x18 + ((uint)param_2 & 0x3f) * 0x30);
  local_1410 = (WCHAR *)(in_stack_00000010 + param_3);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  pWVar7 = (WCHAR *)param_3;
  if (param_3 < local_1410) {
    do {
      uVar6 = 0;
      pWVar2 = local_6b4;
      do {
        if (local_1410 <= pWVar7) break;
        WVar1 = *pWVar7;
        pWVar7 = pWVar7 + 1;
        if (WVar1 == L'\n') {
          *pWVar2 = L'\r';
          pWVar2 = pWVar2 + 1;
        }
        *pWVar2 = WVar1;
        pWVar2 = pWVar2 + 1;
      } while (pWVar2 < local_6b4 + 0x354);
      uVar3 = WideCharToMultiByte(0xfde9,0,local_6b4,(int)pWVar2 - (int)local_6b4 >> 1,local_140c,
                                  0xd55,(LPCSTR)0x0,(LPBOOL)0x0);
      if (uVar3 == 0) {
LAB_004137e3:
        DVar5 = GetLastError();
        *(DWORD *)param_1 = DVar5;
        break;
      }
      do {
        BVar4 = WriteFile(hFile,local_140c + uVar6,uVar3 - uVar6,&local_1414,(LPOVERLAPPED)0x0);
        if (BVar4 == 0) goto LAB_004137e3;
        uVar6 = uVar6 + local_1414;
      } while (uVar6 < uVar3);
      *(uint *)(param_1 + 4) = (int)pWVar7 - param_3;
    } while (pWVar7 < local_1410);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __write
// 
// Library: Visual Studio 2015 Release

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_0042dd58)) {
      iVar3 = (_FileHandle & 0x3fU) * 0x30;
      if ((*(byte *)((&DAT_0042db58)[_FileHandle >> 6] + 0x28 + iVar3) & 1) != 0) {
        ___acrt_lowio_lock_fh(_FileHandle);
        iVar4 = -1;
        if ((*(byte *)((&DAT_0042db58)[_FileHandle >> 6] + 0x28 + iVar3) & 1) == 0) {
          piVar2 = __errno();
          *piVar2 = 9;
          puVar1 = ___doserrno();
          *puVar1 = 0;
        }
        else {
          iVar4 = __write_nolock(_FileHandle,_Buf,_MaxCharCount);
        }
        FUN_004138c0();
        return iVar4;
      }
    }
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    FUN_0040c0d0();
  }
  return -1;
}



void FUN_004138c0(void)

{
  uint unaff_ESI;
  
  ___acrt_lowio_unlock_fh(unaff_ESI);
  return;
}



// Library Function - Single Match
//  __write_nolock
// 
// Library: Visual Studio 2015 Release

int __cdecl __write_nolock(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  ulong uVar1;
  char cVar2;
  bool bVar3;
  ulong *puVar4;
  int *piVar5;
  BOOL BVar6;
  int iVar7;
  int unaff_EBX;
  int iVar8;
  ulong local_18;
  DWORD local_14 [2];
  uint local_c;
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  local_c = _MaxCharCount;
  if (_MaxCharCount == 0) goto LAB_00413ae5;
  if (_Buf == (void *)0x0) {
    puVar4 = ___doserrno();
    *puVar4 = 0;
    piVar5 = __errno();
    *piVar5 = 0x16;
    FUN_0040c0d0();
    goto LAB_00413ae5;
  }
  iVar8 = _FileHandle >> 6;
  iVar7 = (_FileHandle & 0x3fU) * 0x30;
  cVar2 = *(char *)((&DAT_0042db58)[iVar8] + 0x29 + iVar7);
  if (((cVar2 == '\x02') || (cVar2 == '\x01')) && ((~_MaxCharCount & 1) == 0)) {
    puVar4 = ___doserrno();
    *puVar4 = 0;
    piVar5 = __errno();
    *piVar5 = 0x16;
    FUN_0040c0d0();
    goto LAB_00413ae5;
  }
  if ((*(byte *)((&DAT_0042db58)[iVar8] + 0x28 + iVar7) & 0x20) != 0) {
    __lseeki64_nolock(_FileHandle,0x200000000,unaff_EBX);
  }
  bVar3 = write_requires_double_translation_nolock(_FileHandle);
  if (bVar3) {
    if (cVar2 == '\0') {
      puVar4 = (ulong *)write_double_translated_ansi_nolock
                                  ((int)&local_18,(char *)_FileHandle,(uint)_Buf);
      goto LAB_00413a71;
    }
    if ((byte)(cVar2 - 1U) < 2) {
      puVar4 = (ulong *)write_double_translated_unicode_nolock((char *)&local_18,(uint)_Buf);
      goto LAB_00413a71;
    }
  }
  else {
    if ((*(byte *)((&DAT_0042db58)[iVar8] + 0x28 + iVar7) & 0x80) == 0) {
      local_18 = 0;
      local_14[0] = 0;
      local_14[1] = 0;
      BVar6 = WriteFile(*(HANDLE *)((&DAT_0042db58)[iVar8] + 0x18 + iVar7),_Buf,local_c,local_14,
                        (LPOVERLAPPED)0x0);
      if (BVar6 == 0) {
        local_18 = GetLastError();
      }
      puVar4 = &local_18;
    }
    else if (cVar2 == '\0') {
      puVar4 = (ulong *)write_text_ansi_nolock((int)&local_18,(char *)_FileHandle,(uint)_Buf);
    }
    else if (cVar2 == '\x01') {
      puVar4 = (ulong *)write_text_utf8_nolock((int)&local_18,(char *)_FileHandle,(uint)_Buf);
    }
    else {
      if (cVar2 != '\x02') goto LAB_00413aac;
      puVar4 = (ulong *)write_text_utf16le_nolock((int)&local_18,(char *)_FileHandle,(uint)_Buf);
    }
LAB_00413a71:
    uVar1 = *puVar4;
    if (puVar4[1] != 0) goto LAB_00413ae5;
    if (uVar1 != 0) {
      if (uVar1 == 5) {
        piVar5 = __errno();
        *piVar5 = 9;
        puVar4 = ___doserrno();
        *puVar4 = 5;
      }
      else {
        ___acrt_errno_map_os_error(uVar1);
      }
      goto LAB_00413ae5;
    }
  }
LAB_00413aac:
                    // WARNING: Load size is inaccurate
  if (((*(byte *)((&DAT_0042db58)[iVar8] + 0x28 + iVar7) & 0x40) == 0) || (*_Buf != '\x1a')) {
    piVar5 = __errno();
    *piVar5 = 0x1c;
    puVar4 = ___doserrno();
    *puVar4 = 0;
  }
LAB_00413ae5:
  iVar7 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar7;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __int64 __cdecl common_ftell<__int64>(class __crt_stdio_stream)
// 
// Library: Visual Studio 2015 Release

__int64 __cdecl common_ftell<__int64>(FILE *param_1)

{
  int *piVar1;
  __int64 _Var2;
  
  if (param_1 == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
    _Var2 = -1;
  }
  else {
    __lock_file(param_1);
    _Var2 = common_ftell_nolock<__int64>(param_1);
    FUN_00413b67();
  }
  return _Var2;
}



void FUN_00413b67(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}



// Library Function - Single Match
//  __int64 __cdecl common_ftell_nolock<__int64>(class __crt_stdio_stream)
// 
// Library: Visual Studio 2015 Release

__int64 __cdecl common_ftell_nolock<__int64>(FILE *param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int unaff_EDI;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  longlong lVar11;
  __int64 _Var12;
  longlong lVar13;
  
  if (param_1 == (FILE *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c0d0();
    return -1;
  }
  uVar3 = __fileno(param_1);
  if ((int)param_1->_base < 0) {
    param_1->_base = (char *)0x0;
  }
  lVar11 = __lseeki64(uVar3,0x100000000,unaff_EDI);
  if (((int)((ulonglong)lVar11 >> 0x20) != 0 && -1 < lVar11) || (-1 < lVar11)) {
    if ((param_1->_flag & 0xc0U) == 0) {
      return lVar11 - (int)param_1->_base;
    }
    iVar4 = (int)uVar3 >> 6;
    iVar5 = (uVar3 & 0x3f) * 0x30;
    cVar1 = *(char *)(iVar5 + 0x29 + (&DAT_0042db58)[iVar4]);
    uVar3 = (int)param_1->_ptr - param_1->_cnt;
    uVar7 = (int)uVar3 >> 0x1f;
    if ((param_1->_flag & 3U) == 0) {
      if (((uint)param_1->_flag >> 2 & 1) == 0) {
        piVar2 = __errno();
        *piVar2 = 0x16;
        goto LAB_00413cbe;
      }
    }
    else {
      if ((cVar1 == '\x01') && ((*(byte *)(iVar5 + 0x2d + (&DAT_0042db58)[iVar4]) & 2) != 0)) {
        _Var12 = common_ftell_translated_utf8_nolock(param_1,lVar11);
        return _Var12;
      }
      if (((*(byte *)(iVar5 + 0x28 + (&DAT_0042db58)[iVar4]) & 0x80) != 0) &&
         (uVar8 = ~-(uint)(param_1->_ptr < (char *)param_1->_cnt) &
                  (int)param_1->_ptr - param_1->_cnt, uVar8 != 0)) {
        pcVar6 = (char *)param_1->_cnt;
        uVar9 = 0;
        do {
          if (*pcVar6 == '\n') {
            bVar10 = 0xfffffffe < uVar3;
            uVar3 = uVar3 + 1;
            uVar7 = uVar7 + bVar10;
          }
          pcVar6 = pcVar6 + 1;
          uVar9 = uVar9 + 1;
        } while (uVar9 != uVar8);
      }
    }
    lVar13 = CONCAT44(uVar7,uVar3);
    if (lVar11 != 0) {
      if ((param_1->_flag & 1U) == 0) {
        if (cVar1 == '\x01') {
          lVar13 = __alldiv(uVar3,uVar7,2,0);
        }
        lVar13 = lVar13 + lVar11;
      }
      else {
        lVar13 = common_ftell_read_mode_nolock(param_1,lVar11,uVar3,uVar7);
      }
    }
  }
  else {
LAB_00413cbe:
    lVar13 = -1;
  }
  return lVar13;
}



// Library Function - Single Match
//  __int64 __cdecl common_ftell_read_mode_nolock(class __crt_stdio_stream,__int64,__int64)
// 
// Library: Visual Studio 2015 Release

__int64 __cdecl
common_ftell_read_mode_nolock
          (FILE *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int unaff_ESI;
  char *pcVar6;
  bool bVar7;
  longlong lVar8;
  longlong lVar9;
  uint local_10;
  uint local_c;
  
  lVar1 = CONCAT44(param_3,param_2);
  uVar2 = __fileno(param_1);
  local_c = 2;
  iVar3 = (uVar2 & 0x3f) * 0x30;
  if (*(char *)((&DAT_0042db58)[(int)uVar2 >> 6] + 0x29 + iVar3) != '\x01') {
    local_c = 1;
  }
  pcVar5 = param_1->_base;
  if (pcVar5 != (char *)0x0) {
    uVar4 = (int)param_1->_ptr - param_1->_cnt;
    pcVar6 = pcVar5 + uVar4;
    uVar4 = ((int)uVar4 >> 0x1f) + ((int)pcVar5 >> 0x1f) + (uint)CARRY4(uVar4,(uint)pcVar5);
    if ((*(byte *)((&DAT_0042db58)[(int)uVar2 >> 6] + 0x28 + iVar3) & 0x80) != 0) {
      lVar8 = __lseeki64(uVar2,0x200000000,unaff_ESI);
      if (lVar8 == lVar1) {
        local_10 = 0;
        uVar2 = ~-(uint)(pcVar6 + param_1->_cnt < (char *)param_1->_cnt) &
                (int)(pcVar6 + param_1->_cnt) - param_1->_cnt;
        if (uVar2 != 0) {
          pcVar5 = (char *)param_1->_cnt;
          do {
            if (*pcVar5 == '\n') {
              bVar7 = (char *)0xfffffffe < pcVar6;
              pcVar6 = pcVar6 + 1;
              uVar4 = uVar4 + bVar7;
            }
            pcVar5 = pcVar5 + 1;
            local_10 = local_10 + 1;
          } while (local_10 != uVar2);
        }
        bVar7 = ((uint)param_1->_flag >> 5 & 1) == 0;
      }
      else {
        lVar8 = __lseeki64(uVar2,(ulonglong)param_3,unaff_ESI);
        if (lVar8 == -1) {
          return -1;
        }
        if ((((int)uVar4 < 1) &&
            ((((int)uVar4 < 0 || (pcVar6 < (char *)0x201)) && (((uint)param_1->_flag >> 6 & 1) != 0)
             ))) && (((uint)param_1->_flag >> 8 & 1) == 0)) {
          pcVar6 = (char *)0x200;
          uVar4 = 0;
        }
        else {
          pcVar6 = (char *)param_1->_bufsiz;
          uVar4 = (int)pcVar6 >> 0x1f;
        }
        bVar7 = (*(byte *)((&DAT_0042db58)[(int)uVar2 >> 6] + 0x28 + iVar3) & 4) == 0;
      }
      if (!bVar7) {
        bVar7 = (char *)0xfffffffe < pcVar6;
        pcVar6 = pcVar6 + 1;
        uVar4 = uVar4 + bVar7;
      }
    }
    lVar8 = __alldiv((uint)pcVar6,uVar4,local_c,0);
    lVar9 = __alldiv(param_4,param_5,local_c,0);
    lVar1 = (lVar9 - lVar8) + lVar1;
  }
  return lVar1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// Library Function - Single Match
//  __int64 __cdecl common_ftell_translated_utf8_nolock(class __crt_stdio_stream,__int64)
// 
// Library: Visual Studio 2015 Release

__int64 __cdecl common_ftell_translated_utf8_nolock(FILE *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int unaff_EDI;
  int iVar7;
  bool bVar8;
  longlong lVar9;
  longlong lVar10;
  __int64 _Var11;
  uint local_1014;
  int local_1010;
  undefined4 local_100c;
  byte local_1008 [4096];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  uVar1 = __fileno(param_1);
  if (param_1->_base != (char *)0x0) {
    uVar2 = (int)param_1->_ptr - param_1->_cnt;
    lVar9 = __alldiv(uVar2,(int)uVar2 >> 0x1f,2,0);
    iVar5 = (int)((ulonglong)lVar9 >> 0x20);
    local_100c = (uint)lVar9;
    iVar7 = (uVar1 & 0x3f) * 0x30;
    lVar10 = __lseeki64(uVar1,(ulonglong)*(uint *)((&DAT_0042db58)[(int)uVar1 >> 6] + 0x24 + iVar7),
                        unaff_EDI);
    local_1010 = (int)lVar10;
    iVar6 = (&DAT_0042db58)[(int)uVar1 >> 6];
    if (((local_1010 == *(int *)(iVar6 + 0x20 + iVar7)) &&
        ((int)((ulonglong)lVar10 >> 0x20) == *(int *)(iVar6 + 0x24 + iVar7))) &&
       (BVar3 = ReadFile(*(HANDLE *)(iVar6 + 0x18 + iVar7),local_1008,0x1000,&local_1014,
                         (LPOVERLAPPED)0x0), BVar3 != 0)) {
      lVar10 = __lseeki64(uVar1,(ulonglong)param_3,unaff_EDI);
      if ((((int)((ulonglong)lVar10 >> 0x20) != 0 && -1 < lVar10) || (-1 < lVar10)) &&
         ((lVar9 < 0 || ((lVar9 < 0x100000000 && (local_100c <= local_1014)))))) {
        iVar6 = 0;
        pbVar4 = local_1008;
        uVar1 = 0;
        if ((local_100c != 0) || (iVar5 != 0)) {
          do {
            if (local_1008 + local_1014 <= pbVar4) break;
            if (*pbVar4 == 0xd) {
              if ((pbVar4 < local_1008 + (local_1014 - 1)) && (pbVar4[1] == 10)) {
                pbVar4 = pbVar4 + 1;
              }
            }
            else {
              pbVar4 = pbVar4 + (char)(&DAT_0042c8a0)[*pbVar4];
            }
            bVar8 = 0xfffffffe < uVar1;
            uVar1 = uVar1 + 1;
            iVar6 = iVar6 + (uint)bVar8;
            pbVar4 = pbVar4 + 1;
          } while ((uVar1 != local_100c) || (iVar6 != iVar5));
        }
      }
    }
  }
  _Var11 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return _Var11;
}



__int64 FUN_00414025(void)

{
  __int64 _Var1;
  
  _Var1 = common_ftell<__int64>();
  return _Var1;
}



__int64 FUN_00414030(void)

{
  __int64 _Var1;
  
  _Var1 = common_ftell_nolock<__int64>();
  return _Var1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __int64 __cdecl common_lseek<__int64>(int,__int64,int)
// 
// Library: Visual Studio 2015 Release

__int64 __cdecl common_lseek<__int64>(int param_1,__int64 param_2,int param_3)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  __int64 _Var4;
  int in_stack_ffffffc0;
  
  if (param_1 == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    if ((-1 < param_1) && ((uint)param_1 < DAT_0042dd58)) {
      iVar3 = (param_1 & 0x3fU) * 0x30;
      if ((*(byte *)((&DAT_0042db58)[param_1 >> 6] + 0x28 + iVar3) & 1) != 0) {
        ___acrt_lowio_lock_fh(param_1);
        _Var4 = -1;
        if ((*(byte *)((&DAT_0042db58)[param_1 >> 6] + 0x28 + iVar3) & 1) == 0) {
          piVar2 = __errno();
          *piVar2 = 9;
          puVar1 = ___doserrno();
          *puVar1 = 0;
        }
        else {
          _Var4 = common_lseek_nolock<__int64>(param_1,param_2,in_stack_ffffffc0);
        }
        FUN_00414113();
        return _Var4;
      }
    }
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    FUN_0040c0d0();
  }
  return -1;
}



void FUN_00414113(void)

{
  uint unaff_EDI;
  
  ___acrt_lowio_unlock_fh(unaff_EDI);
  return;
}



// Library Function - Single Match
//  __int64 __cdecl common_lseek_nolock<__int64>(int,__int64,int)
// 
// Library: Visual Studio 2015 Release

__int64 __cdecl common_lseek_nolock<__int64>(int param_1,__int64 param_2,int param_3)

{
  byte *pbVar1;
  LARGE_INTEGER liDistanceToMove;
  HANDLE hFile;
  int *piVar2;
  BOOL BVar3;
  DWORD DVar4;
  DWORD unaff_EDI;
  uint local_c;
  uint local_8;
  
  hFile = (HANDLE)__get_osfhandle(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    liDistanceToMove.s.HighPart = (LONG)&local_c;
    liDistanceToMove.s.LowPart = (undefined4)param_2;
    BVar3 = SetFilePointerEx(hFile,liDistanceToMove,param_2._4_4_,unaff_EDI);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      ___acrt_errno_map_os_error(DVar4);
    }
    else if ((local_c & local_8) != 0xffffffff) {
      pbVar1 = (byte *)((&DAT_0042db58)[param_1 >> 6] + 0x28 + (param_1 & 0x3fU) * 0x30);
      *pbVar1 = *pbVar1 & 0xfd;
      goto LAB_004141b8;
    }
  }
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
LAB_004141b8:
  return CONCAT44(local_8,local_c);
}



// Library Function - Single Match
//  __lseeki64
// 
// Library: Visual Studio 2015 Release

longlong __cdecl __lseeki64(int _FileHandle,longlong _Offset,int _Origin)

{
  int unaff_EBP;
  __int64 _Var1;
  
  _Var1 = common_lseek<__int64>(_FileHandle,_Offset,unaff_EBP);
  return _Var1;
}



// Library Function - Single Match
//  __lseeki64_nolock
// 
// Library: Visual Studio 2015 Release

longlong __cdecl __lseeki64_nolock(int _FileHandle,longlong _Offset,int _Origin)

{
  int unaff_EBP;
  __int64 _Var1;
  
  _Var1 = common_lseek_nolock<__int64>(_FileHandle,_Offset,unaff_EBP);
  return _Var1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___acrt_stdio_begin_temporary_buffering_nolock
// 
// Library: Visual Studio 2015 Release

uint __cdecl ___acrt_stdio_begin_temporary_buffering_nolock(FILE *param_1)

{
  int *piVar1;
  int iVar2;
  FILE *pFVar3;
  LPVOID pvVar4;
  char *pcVar5;
  int *piVar6;
  
  iVar2 = __fileno(param_1);
  iVar2 = __isatty(iVar2);
  if (iVar2 == 0) {
    return 0;
  }
  pFVar3 = (FILE *)___acrt_iob_func(1);
  if (param_1 == pFVar3) {
    piVar6 = &DAT_0042dd5c;
  }
  else {
    pFVar3 = (FILE *)___acrt_iob_func(2);
    if (param_1 != pFVar3) goto LAB_004142a2;
    piVar6 = &DAT_0042dd60;
  }
  _DAT_0042d804 = _DAT_0042d804 + 1;
  piVar1 = &param_1->_flag;
  pFVar3 = (FILE *)*piVar1;
  if (((uint)pFVar3 & 0x4c0) != 0) {
LAB_004142a2:
    return (uint)pFVar3 & 0xffffff00;
  }
  LOCK();
  *piVar1 = *piVar1 | 0x282;
  UNLOCK();
  iVar2 = *piVar6;
  if (iVar2 == 0) {
    pvVar4 = __malloc_base(0x1000);
    *piVar6 = (int)pvVar4;
    FID_conflict__free((void *)0x0);
    iVar2 = *piVar6;
    if (iVar2 == 0) {
      param_1->_base = (char *)0x2;
      param_1->_cnt = (int)&param_1->_charbuf;
      param_1->_ptr = (char *)&param_1->_charbuf;
      param_1->_bufsiz = 2;
      pcVar5 = (char *)0x0;
      goto LAB_0041429e;
    }
  }
  param_1->_cnt = iVar2;
  pcVar5 = (char *)*piVar6;
  param_1->_ptr = pcVar5;
  param_1->_base = (char *)0x1000;
  param_1->_bufsiz = 0x1000;
LAB_0041429e:
  return CONCAT31((int3)((uint)pcVar5 >> 8),1);
}



// Library Function - Single Match
//  ___acrt_stdio_end_temporary_buffering_nolock
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_stdio_end_temporary_buffering_nolock(char param_1,FILE *param_2)

{
  int *piVar1;
  
  if ((param_1 != '\0') && (piVar1 = &param_2->_flag, ((uint)*piVar1 >> 9 & 1) != 0)) {
    ___acrt_stdio_flush_nolock(param_2);
    LOCK();
    *piVar1 = *piVar1 & 0xfffffd7f;
    UNLOCK();
    param_2->_bufsiz = 0;
    param_2->_cnt = 0;
    param_2->_ptr = (char *)0x0;
  }
  return;
}



// Library Function - Single Match
//  ___acrt_update_locale_info
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_update_locale_info(int param_1,int *param_2)

{
  undefined **ppuVar1;
  
  if ((*param_2 != DAT_0042dd68) && ((*(uint *)(param_1 + 0x350) & DAT_0042c1e8) == 0)) {
    ppuVar1 = ___acrt_update_thread_locale_data();
    *param_2 = (int)ppuVar1;
  }
  return;
}



// Library Function - Single Match
//  ___acrt_update_multibyte_info
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_update_multibyte_info(int param_1,int *param_2)

{
  int *piVar1;
  
  if (((undefined *)*param_2 != PTR_DAT_0042c898) &&
     ((*(uint *)(param_1 + 0x350) & DAT_0042c1e8) == 0)) {
    piVar1 = ___acrt_update_thread_multibyte_data();
    *param_2 = (int)piVar1;
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl InternalGetLocaleInfoA(struct __crt_locale_pointers * const,wchar_t const *
// const,unsigned long,char * const,int)
// 
// Library: Visual Studio 2015 Release

int __cdecl
InternalGetLocaleInfoA
          (__crt_locale_pointers *param_1,wchar_t *param_2,ulong param_3,char *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  LPWSTR lpWideCharStr;
  LPWSTR pWVar3;
  int local_1c;
  int local_18;
  char local_10;
  UINT local_c;
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,param_1);
  local_c = *(UINT *)(local_18 + 8);
  iVar2 = ___acrt_GetLocaleInfoEx_16(param_2,param_3,(LPWSTR)0x0,0);
  if (iVar2 == 0) goto LAB_0041442c;
  uVar1 = iVar2 * 2;
  if ((uVar1 + 8 & -(uint)(uVar1 < uVar1 + 8)) == 0) {
    lpWideCharStr = (LPWSTR)0x0;
LAB_004143f3:
    if ((lpWideCharStr != (LPWSTR)0x0) &&
       (iVar2 = ___acrt_GetLocaleInfoEx_16(param_2,param_3,lpWideCharStr,iVar2), iVar2 != 0)) {
      WideCharToMultiByte(local_c,0,lpWideCharStr,-1,(LPSTR)(-(uint)(param_5 != 0) & (uint)param_4),
                          param_5,(LPCSTR)0x0,(LPBOOL)0x0);
    }
  }
  else if ((-(uint)(uVar1 < uVar1 + 8) & uVar1 + 8) < 0x401) {
    pWVar3 = (LPWSTR)&stack0xffffffd8;
    lpWideCharStr = (LPWSTR)&stack0xffffffd8;
    if (&stack0x00000000 != (undefined1 *)0x28) {
LAB_004143ec:
      lpWideCharStr = pWVar3 + 4;
      goto LAB_004143f3;
    }
  }
  else {
    lpWideCharStr = (LPWSTR)__malloc_base(-(uint)(uVar1 < uVar1 + 8) & uVar1 + 8);
    if (lpWideCharStr != (LPWSTR)0x0) {
      lpWideCharStr[0] = L'\xdddd';
      lpWideCharStr[1] = L'\0';
      pWVar3 = lpWideCharStr;
      goto LAB_004143ec;
    }
  }
  __freea_crt((int)lpWideCharStr);
LAB_0041442c:
  if (local_10 != '\0') {
    *(uint *)(local_1c + 0x350) = *(uint *)(local_1c + 0x350) & 0xfffffffd;
  }
  iVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar2;
}



// Library Function - Single Match
//  ___acrt_GetLocaleInfoA
// 
// Library: Visual Studio 2015 Release

void __cdecl
___acrt_GetLocaleInfoA
          (__crt_locale_pointers *param_1,int param_2,wchar_t *param_3,uint param_4,int *param_5)

{
  uint uVar1;
  LPVOID pvVar2;
  int iVar3;
  DWORD DVar4;
  LPWSTR _Memory;
  wchar_t *local_8c;
  char local_88 [128];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  local_8c = param_3;
  *param_5 = 0;
  if (param_2 == 1) {
    uVar1 = InternalGetLocaleInfoA(param_1,param_3,param_4,local_88,0x80);
    if (uVar1 != 0) {
      pvVar2 = __calloc_base(uVar1,1);
      *param_5 = (int)pvVar2;
      FID_conflict__free((void *)0x0);
      if ((*param_5 != 0) &&
         (iVar3 = FUN_0041b4c4((char *)*param_5,uVar1,local_88,uVar1 - 1), iVar3 != 0)) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      goto LAB_004145e8;
    }
    DVar4 = GetLastError();
    if ((DVar4 != 0x7a) ||
       (uVar1 = InternalGetLocaleInfoA(param_1,param_3,param_4,(char *)0x0,0), uVar1 == 0))
    goto LAB_004145e8;
    _Memory = (LPWSTR)__calloc_base(uVar1,1);
    if (_Memory != (LPWSTR)0x0) {
      iVar3 = InternalGetLocaleInfoA(param_1,local_8c,param_4,(char *)_Memory,uVar1);
LAB_00414557:
      if (iVar3 != 0) {
        *param_5 = (int)_Memory;
        _Memory = (LPWSTR)0x0;
      }
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 0) {
        local_8c = (wchar_t *)0x0;
        iVar3 = ___acrt_GetLocaleInfoEx_16(param_3,param_4 | 0x20000000,(LPWSTR)&local_8c,2);
        if (iVar3 != 0) {
          *(undefined1 *)param_5 = local_8c._0_1_;
        }
      }
      goto LAB_004145e8;
    }
    uVar1 = ___acrt_GetLocaleInfoEx_16(param_3,param_4,(LPWSTR)0x0,0);
    if (uVar1 == 0) goto LAB_004145e8;
    _Memory = (LPWSTR)__calloc_base(uVar1,2);
    if (_Memory != (LPWSTR)0x0) {
      iVar3 = ___acrt_GetLocaleInfoEx_16(local_8c,param_4,_Memory,uVar1);
      goto LAB_00414557;
    }
  }
  FID_conflict__free(_Memory);
LAB_004145e8:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  ___acrt_GetStringTypeA
// 
// Library: Visual Studio 2015 Release

void __cdecl
___acrt_GetStringTypeA
          (__crt_locale_pointers *param_1,DWORD param_2,LPCSTR param_3,int param_4,LPWORD param_5,
          UINT param_6,int param_7)

{
  uint _Size;
  LPCWSTR lpWideCharStr;
  int cchSrc;
  LPCWSTR pWVar1;
  int local_1c;
  int local_18;
  char local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,param_1);
  if (param_6 == 0) {
    param_6 = *(UINT *)(local_18 + 8);
  }
  local_c = MultiByteToWideChar(param_6,(uint)(param_7 != 0) * 8 + 1,param_3,param_4,(LPWSTR)0x0,0);
  if (local_c == 0) goto LAB_004146fb;
  _Size = local_c * 2;
  if ((_Size + 8 & -(uint)(_Size < _Size + 8)) == 0) {
    lpWideCharStr = (LPCWSTR)0x0;
LAB_004146bc:
    if (lpWideCharStr != (LPCWSTR)0x0) {
      _memset(lpWideCharStr,0,_Size);
      cchSrc = MultiByteToWideChar(param_6,1,param_3,param_4,lpWideCharStr,local_c);
      if (cchSrc != 0) {
        GetStringTypeW(param_2,lpWideCharStr,cchSrc,param_5);
      }
    }
  }
  else if ((-(uint)(_Size < _Size + 8) & _Size + 8) < 0x401) {
    pWVar1 = (LPCWSTR)&stack0xffffffd8;
    lpWideCharStr = (LPCWSTR)&stack0xffffffd8;
    if (&stack0x00000000 != (undefined1 *)0x28) {
LAB_004146b5:
      lpWideCharStr = pWVar1 + 4;
      goto LAB_004146bc;
    }
  }
  else {
    lpWideCharStr = (LPCWSTR)__malloc_base(-(uint)(_Size < _Size + 8) & _Size + 8);
    if (lpWideCharStr != (LPCWSTR)0x0) {
      lpWideCharStr[0] = L'\xdddd';
      lpWideCharStr[1] = L'\0';
      pWVar1 = lpWideCharStr;
      goto LAB_004146b5;
    }
  }
  __freea_crt((int)lpWideCharStr);
LAB_004146fb:
  if (local_10 != '\0') {
    *(uint *)(local_1c + 0x350) = *(uint *)(local_1c + 0x350) & 0xfffffffd;
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl __acrt_LCMapStringA_stat(struct __crt_locale_pointers *,wchar_t const *,unsigned
// long,char const *,int,char *,int,int,int)
// 
// Library: Visual Studio 2015 Release

int __cdecl
__acrt_LCMapStringA_stat
          (__crt_locale_pointers *param_1,wchar_t *param_2,ulong param_3,char *param_4,int param_5,
          char *param_6,int param_7,int param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  LPCWSTR pWVar5;
  LPCWSTR lpWideCharStr;
  LPCWSTR pWVar6;
  
  uVar2 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  iVar4 = param_5;
  if (0 < param_5) {
    iVar3 = ___strncnt(param_4,param_5);
    iVar4 = iVar3 + 1;
    if (param_5 <= iVar3) {
      iVar4 = iVar3;
    }
  }
  if (param_8 == 0) {
    param_8 = *(int *)(*(int *)param_1 + 8);
  }
  iVar3 = MultiByteToWideChar(param_8,(uint)(param_9 != 0) * 8 + 1,param_4,iVar4,(LPWSTR)0x0,0);
  if (iVar3 == 0) goto LAB_00414919;
  uVar1 = iVar3 * 2;
  if ((uVar1 + 8 & -(uint)(uVar1 < uVar1 + 8)) == 0) {
    lpWideCharStr = (LPCWSTR)0x0;
LAB_004147ee:
    if (((lpWideCharStr != (LPCWSTR)0x0) &&
        (iVar4 = MultiByteToWideChar(param_8,1,param_4,iVar4,lpWideCharStr,iVar3), iVar4 != 0)) &&
       (iVar4 = ___acrt_LCMapStringEx_36(param_2,param_3,lpWideCharStr,iVar3,(LPWSTR)0x0,0,0,0,0),
       iVar4 != 0)) {
      if ((param_3 & 0x400) == 0) {
        uVar1 = iVar4 * 2;
        if ((uVar1 + 8 & -(uint)(uVar1 < uVar1 + 8)) == 0) {
          pWVar5 = (LPCWSTR)0x0;
LAB_004148cb:
          if ((pWVar5 != (LPCWSTR)0x0) &&
             (iVar3 = ___acrt_LCMapStringEx_36
                                (param_2,param_3,lpWideCharStr,iVar3,pWVar5,iVar4,0,0,0), iVar3 != 0
             )) {
            if (param_7 == 0) {
              param_7 = 0;
              param_6 = (LPSTR)0x0;
            }
            iVar4 = WideCharToMultiByte(param_8,0,pWVar5,iVar4,param_6,param_7,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
            if (iVar4 != 0) {
              __freea_crt((int)pWVar5);
              goto LAB_00414910;
            }
          }
        }
        else if ((-(uint)(uVar1 < uVar1 + 8) & uVar1 + 8) < 0x401) {
          pWVar6 = (LPCWSTR)&stack0xffffffe8;
          pWVar5 = (LPCWSTR)&stack0xffffffe8;
          if (&stack0x00000000 != (undefined1 *)0x18) {
LAB_004148c4:
            pWVar5 = pWVar6 + 4;
            goto LAB_004148cb;
          }
        }
        else {
          pWVar5 = (LPCWSTR)__malloc_base(-(uint)(uVar1 < uVar1 + 8) & uVar1 + 8);
          if (pWVar5 != (LPCWSTR)0x0) {
            pWVar5[0] = L'\xdddd';
            pWVar5[1] = L'\0';
            pWVar6 = pWVar5;
            goto LAB_004148c4;
          }
        }
        __freea_crt((int)pWVar5);
      }
      else if ((param_7 != 0) && (iVar4 <= param_7)) {
        ___acrt_LCMapStringEx_36(param_2,param_3,lpWideCharStr,iVar3,(LPWSTR)param_6,param_7,0,0,0);
      }
    }
  }
  else if ((-(uint)(uVar1 < uVar1 + 8) & uVar1 + 8) < 0x401) {
    pWVar5 = (LPCWSTR)&stack0xffffffe8;
    lpWideCharStr = (LPCWSTR)&stack0xffffffe8;
    if (&stack0x00000000 != (undefined1 *)0x18) {
LAB_004147e7:
      lpWideCharStr = pWVar5 + 4;
      goto LAB_004147ee;
    }
  }
  else {
    pWVar5 = (LPCWSTR)__malloc_base(-(uint)(uVar1 < uVar1 + 8) & uVar1 + 8);
    lpWideCharStr = pWVar5;
    if (pWVar5 != (LPCWSTR)0x0) {
      pWVar5[0] = L'\xdddd';
      pWVar5[1] = L'\0';
      goto LAB_004147e7;
    }
  }
LAB_00414910:
  __freea_crt((int)lpWideCharStr);
LAB_00414919:
  iVar4 = __security_check_cookie(uVar2 ^ (uint)&stack0xfffffffc);
  return iVar4;
}



// Library Function - Single Match
//  ___acrt_LCMapStringA
// 
// Library: Visual Studio 2015 Release

void __cdecl
___acrt_LCMapStringA
          (__crt_locale_pointers *param_1,wchar_t *param_2,ulong param_3,char *param_4,int param_5,
          char *param_6,int param_7,int param_8,int param_9)

{
  int local_14;
  __crt_locale_pointers local_10 [8];
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,param_1);
  __acrt_LCMapStringA_stat(local_10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9)
  ;
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Multiple Matches With Same Base Name
//  public: void (__cdecl*__thiscall __crt_seh_guarded_call<void (__cdecl*)(int)>::operator()<class
// <lambda_a048d3beccc847880fc8490e18b82769>,class <lambda_ec61778202f4f5fc7e7711acc23c3bca> &,class
// <lambda_f7496a158712204296dd6628a163878e> >(class <lambda_a048d3beccc847880fc8490e18b82769>
// &&,class <lambda_ec61778202f4f5fc7e7711acc23c3bca> &,class
// <lambda_f7496a158712204296dd6628a163878e> &&))(int)
//  public: void (__cdecl*__thiscall __crt_seh_guarded_call<void (__cdecl*)(int)>::operator()<class
// <lambda_cbab9ec6f41b0180b23cc171c22676b0>,class <lambda_44731a7d0e6d81c3e6aa82d741081786> &,class
// <lambda_4b292cb8dd18144e164572427af410ab> >(class <lambda_cbab9ec6f41b0180b23cc171c22676b0>
// &&,class <lambda_44731a7d0e6d81c3e6aa82d741081786> &,class
// <lambda_4b292cb8dd18144e164572427af410ab> &&))(int)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

uint operator()<>(int *param_1)

{
  byte bVar1;
  uint uVar2;
  
  ___acrt_lock(*param_1);
  bVar1 = (byte)DAT_0042c070 & 0x1f;
  uVar2 = DAT_0042c070 ^ _DAT_0042dd74;
  FUN_004149d7();
  return uVar2 >> bVar1 | uVar2 << 0x20 - bVar1;
}



void FUN_004149d7(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  void (__cdecl*__cdecl __acrt_lock_and_call<class <lambda_ec61778202f4f5fc7e7711acc23c3bca>
// >(enum __acrt_lock_id,class <lambda_ec61778202f4f5fc7e7711acc23c3bca> &&))(int)
// 
// Library: Visual Studio 2015 Release

_func_void_int * __cdecl __acrt_lock_and_call<>(__acrt_lock_id param_1,<> *param_2)

{
  _func_void_int *p_Var1;
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  
  local_c = param_1;
  local_10 = param_1;
  p_Var1 = (_func_void_int *)operator()<>((int *)&local_10);
  return p_Var1;
}



// Library Function - Single Match
//  void (__cdecl** __cdecl get_global_action_nolock(int))(int)
// 
// Library: Visual Studio 2015 Release

_func_void_int ** __cdecl get_global_action_nolock(int param_1)

{
  if (param_1 == 2) {
    return (_func_void_int **)&DAT_0042dd6c;
  }
  if (param_1 != 6) {
    if (param_1 == 0xf) {
      return (_func_void_int **)&DAT_0042dd78;
    }
    if (param_1 == 0x15) {
      return (_func_void_int **)&DAT_0042dd70;
    }
    if (param_1 != 0x16) {
      return (_func_void_int **)0x0;
    }
  }
  return (_func_void_int **)&DAT_0042dd74;
}



// Library Function - Single Match
//  struct __crt_signal_action_t * __cdecl siglookup(int,struct __crt_signal_action_t * const)
// 
// Library: Visual Studio 2015 Release

__crt_signal_action_t * __cdecl siglookup(int param_1,__crt_signal_action_t *param_2)

{
  __crt_signal_action_t *p_Var1;
  
  p_Var1 = param_2 + 0x90;
  if (param_2 != p_Var1) {
    do {
      if (*(int *)(param_2 + 4) == param_1) {
        return param_2;
      }
      param_2 = param_2 + 0xc;
    } while (param_2 != p_Var1);
  }
  return (__crt_signal_action_t *)0x0;
}



// Library Function - Single Match
//  ___acrt_get_sigabrt_handler
// 
// Library: Visual Studio 2015 Release

void ___acrt_get_sigabrt_handler(void)

{
  <> local_5;
  
  __acrt_lock_and_call<>(3,&local_5);
  return;
}



// Library Function - Single Match
//  ___acrt_initialize_signal_handlers
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_initialize_signal_handlers(wchar_t **param_1)

{
  __crt_state_management::dual_state_global<wchar_t**>::initialize
            ((dual_state_global<wchar_t**> *)&DAT_0042dd6c,param_1);
  __crt_state_management::dual_state_global<wchar_t**>::initialize
            ((dual_state_global<wchar_t**> *)&DAT_0042dd70,param_1);
  __crt_state_management::dual_state_global<wchar_t**>::initialize
            ((dual_state_global<wchar_t**> *)&DAT_0042dd74,param_1);
  __crt_state_management::dual_state_global<wchar_t**>::initialize
            ((dual_state_global<wchar_t**> *)&DAT_0042dd78,param_1);
  return;
}



int FUN_00414ac7(void)

{
  __acrt_ptd *p_Var1;
  
  p_Var1 = ___acrt_getptd();
  return (int)(p_Var1 + 8);
}



// WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4
// Library Function - Single Match
//  _raise
// 
// Library: Visual Studio 2015 Release

int __cdecl _raise(int _SigNum)

{
  __crt_signal_action_t *p_Var1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char extraout_CL;
  char cVar5;
  byte bVar6;
  _func_void_int *p_Var7;
  __acrt_ptd *p_Var8;
  int iVar9;
  undefined4 local_38;
  int local_34;
  char local_21;
  
  p_Var8 = (__acrt_ptd *)0x0;
  local_38 = 0;
  local_21 = '\x01';
  if (8 < _SigNum) {
    if (_SigNum == 0xb) goto LAB_00414b2a;
    if ((_SigNum == 0xf) || ((0x14 < _SigNum && (_SigNum < 0x17)))) goto LAB_00414b1f;
LAB_00414b55:
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c0d0();
    goto LAB_00414cd2;
  }
  if (_SigNum == 8) {
LAB_00414b2a:
    p_Var8 = ___acrt_getptd_noexit();
    if (p_Var8 == (__acrt_ptd *)0x0) goto LAB_00414cd2;
    p_Var1 = siglookup(_SigNum,*(__crt_signal_action_t **)p_Var8);
    if (p_Var1 == (__crt_signal_action_t *)0x0) goto LAB_00414b55;
    p_Var1 = p_Var1 + 8;
    cVar5 = '\0';
    local_21 = '\0';
  }
  else {
    if (_SigNum != 2) {
      if (_SigNum == 4) goto LAB_00414b2a;
      if (_SigNum != 6) goto LAB_00414b55;
    }
LAB_00414b1f:
    p_Var1 = (__crt_signal_action_t *)get_global_action_nolock(_SigNum);
    cVar5 = extraout_CL;
  }
  local_34 = 0;
  if (cVar5 != '\0') {
    ___acrt_lock(3);
    cVar5 = local_21;
  }
  if (cVar5 == '\0') {
    p_Var7 = *(_func_void_int **)p_Var1;
    local_21 = '\0';
  }
  else {
    bVar6 = (byte)DAT_0042c070 & 0x1f;
    p_Var7 = (_func_void_int *)
             ((DAT_0042c070 ^ (uint)*(_func_void_int **)p_Var1) >> bVar6 |
             (DAT_0042c070 ^ (uint)*(_func_void_int **)p_Var1) << 0x20 - bVar6);
  }
  if (p_Var7 != (_func_void_int *)0x1) {
    if (p_Var7 == (_func_void_int *)0x0) {
      if (local_21 != '\0') {
        ___acrt_unlock(3);
      }
      __exit(3);
    }
    if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
      local_34 = *(int *)(p_Var8 + 4);
      *(int *)(p_Var8 + 4) = 0;
      if (_SigNum == 8) {
        puVar3 = (undefined4 *)FUN_00414ac7();
        local_38 = *puVar3;
        puVar3 = (undefined4 *)FUN_00414ac7();
        *puVar3 = 0x8c;
        goto LAB_00414c11;
      }
    }
    else {
LAB_00414c11:
      if (_SigNum == 8) {
        iVar9 = *(int *)p_Var8;
        for (iVar4 = iVar9 + 0x24; iVar4 != iVar9 + 0x90; iVar4 = iVar4 + 0xc) {
          *(undefined4 *)(iVar4 + 8) = 0;
        }
        goto LAB_00414c53;
      }
    }
    bVar6 = 0x20 - ((byte)DAT_0042c070 & 0x1f) & 0x1f;
    *(_func_void_int **)p_Var1 =
         (_func_void_int *)((0U >> bVar6 | 0 << 0x20 - bVar6) ^ DAT_0042c070);
  }
LAB_00414c53:
  FUN_00414c90();
  if (p_Var7 != (_func_void_int *)0x1) {
    if (_SigNum == 8) {
      ___acrt_getptd();
      iVar9 = 8;
      guard_check_icall();
      (*p_Var7)(iVar9);
    }
    else {
      iVar9 = _SigNum;
      guard_check_icall();
      (*p_Var7)(iVar9);
      if ((_SigNum != 0xb) && (_SigNum != 4)) goto LAB_00414cd2;
    }
    *(int *)(p_Var8 + 4) = local_34;
    if (_SigNum == 8) {
      p_Var8 = ___acrt_getptd();
      *(undefined4 *)(p_Var8 + 8) = local_38;
    }
  }
LAB_00414cd2:
  iVar9 = FUN_0041cc49();
  return iVar9;
}



void FUN_00414c90(void)

{
  int unaff_EBP;
  
  if (*(char *)(unaff_EBP + -0x1d) != '\0') {
    ___acrt_unlock(3);
  }
  return;
}



// Library Function - Single Match
//  _iswctype
// 
// Library: Visual Studio 2015 Release

int __cdecl _iswctype(wint_t _C,wctype_t _Type)

{
  uint uVar1;
  BOOL BVar2;
  uint in_ECX;
  WCHAR local_c;
  undefined2 uStack_a;
  uint local_8;
  
  if (_C == 0xffff) {
LAB_00414ced:
    uVar1 = 0;
  }
  else {
    if (_C < 0x100) {
      local_8._0_2_ = *(ushort *)(PTR_DAT_0042c174 + (uint)_C * 2);
    }
    else {
      _local_c = CONCAT22((short)(in_ECX >> 0x10),_C);
      local_8 = in_ECX & 0xffff0000;
      BVar2 = GetStringTypeW(1,&local_c,1,(LPWORD)&local_8);
      if (BVar2 == 0) goto LAB_00414ced;
    }
    uVar1 = (uint)((ushort)local_8 & _Type);
  }
  return uVar1;
}



// Library Function - Single Match
//  __errcode
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

int __cdecl __errcode(uint param_1)

{
  undefined4 uStack_8;
  
  if ((param_1 & 0x20) == 0) {
    if ((param_1 & 8) != 0) {
      return 1;
    }
    if ((param_1 & 4) == 0) {
      if ((param_1 & 1) == 0) {
        return (param_1 & 2) * 2;
      }
      uStack_8 = 3;
    }
    else {
      uStack_8 = 2;
    }
  }
  else {
    uStack_8 = 5;
  }
  return uStack_8;
}



// Library Function - Single Match
//  __except1
// 
// Library: Visual Studio 2015 Release

void __cdecl __except1(uint param_1,int param_2,undefined8 param_3,double param_4,uint param_5)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint local_90 [16];
  uint local_50;
  uint local_14;
  
  local_14 = DAT_0042c070 ^ (uint)&stack0xfffffff0;
  bVar1 = __handle_exc(param_1,&param_4,param_5);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_50 = local_50 & 0xfffffffe;
    __raise_exc_ex(local_90,&param_5,param_1,param_2,(uint *)&param_3,(uint *)&param_4,0);
  }
  iVar2 = __errcode(param_1);
  bVar1 = ___acrt_has_user_matherr();
  if ((bVar1) && (iVar2 != 0)) {
    __umatherr(iVar2,param_2,(int)param_3,(int)((ulonglong)param_3 >> 0x20),0,0,SUB84(param_4,0),
               (int)((ulonglong)param_4 >> 0x20));
  }
  else {
    __set_errno_from_matherr(iVar2);
    __ctrlfp();
  }
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffff0);
  return;
}



// Library Function - Single Match
//  __handle_exc
// 
// Library: Visual Studio 2015 Release

bool __cdecl __handle_exc(uint param_1,double *param_2,uint param_3)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  float10 fVar6;
  uint local_14;
  byte bStack_10;
  undefined1 uStack_f;
  ushort uStack_e;
  int local_8;
  
  uVar3 = param_1 & 0x1f;
  if (((param_1 & 8) != 0) && ((param_3 & 1) != 0)) {
    FUN_00415614();
    uVar3 = param_1 & 0x17;
    goto LAB_00414ff6;
  }
  if ((param_1 & param_3 & 4) != 0) {
    FUN_00415614();
    uVar3 = param_1 & 0x1b;
    goto LAB_00414ff6;
  }
  if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
    if (((param_1 & 2) != 0) && ((param_3 & 0x10) != 0)) {
      bVar4 = (param_1 & 0x10) != 0;
      if (*param_2 == 0.0) {
        bVar4 = true;
      }
      else {
        fVar5 = (float10)FUN_004153fe(SUB84(*param_2,0),(uint)((ulonglong)*param_2 >> 0x20),&local_8
                                     );
        local_8 = local_8 + -0x600;
        dVar1 = (double)fVar5;
        local_14 = SUB84(dVar1,0);
        bStack_10 = (byte)((ulonglong)dVar1 >> 0x20);
        uStack_f = (undefined1)((ulonglong)dVar1 >> 0x28);
        uStack_e = (ushort)((ulonglong)dVar1 >> 0x30);
        if (local_8 < -0x432) {
          fVar6 = (float10)0 * fVar5;
          bVar4 = true;
        }
        else {
          uStack_e = uStack_e & 0xf | 0x10;
          if (local_8 < -0x3fd) {
            iVar2 = -0x3fd - local_8;
            do {
              if (((local_14 & 1) != 0) && (!bVar4)) {
                bVar4 = true;
              }
              local_14 = local_14 >> 1;
              if ((bStack_10 & 1) != 0) {
                local_14 = local_14 | 0x80000000;
              }
              uVar3 = CONCAT22(uStack_e,CONCAT11(uStack_f,bStack_10)) >> 1;
              bStack_10 = (byte)uVar3;
              uStack_f = (undefined1)(uVar3 >> 8);
              uStack_e = uStack_e >> 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
          fVar6 = (float10)(double)CONCAT26(uStack_e,CONCAT15(uStack_f,CONCAT14(bStack_10,local_14))
                                           );
          if (fVar5 < (float10)0) {
            fVar6 = -fVar6;
          }
        }
        *param_2 = (double)fVar6;
      }
      if (bVar4) {
        FUN_00415614();
      }
      uVar3 = param_1 & 0x1d;
    }
    goto LAB_00414ff6;
  }
  FUN_00415614();
  uVar3 = param_3 & 0xc00;
  if (uVar3 == 0) {
    if (*param_2 <= 0.0) {
LAB_00414f10:
      dVar1 = INFINITY;
      goto LAB_00414f16;
    }
LAB_00414f08:
    dVar1 = INFINITY;
LAB_00414f18:
    *param_2 = dVar1;
  }
  else {
    if (uVar3 == 0x400) {
      if (*param_2 <= 0.0) goto LAB_00414f10;
      dVar1 = 1.7976931348623157e+308;
      goto LAB_00414f18;
    }
    if (uVar3 == 0x800) {
      if (0.0 < *param_2) goto LAB_00414f08;
      dVar1 = 1.7976931348623157e+308;
LAB_00414f16:
      dVar1 = -dVar1;
      goto LAB_00414f18;
    }
    if (uVar3 == 0xc00) {
      dVar1 = 1.7976931348623157e+308;
      if (0.0 < *param_2) goto LAB_00414f18;
      goto LAB_00414f16;
    }
  }
  uVar3 = param_1 & 0x1e;
LAB_00414ff6:
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    FUN_00415614();
    uVar3 = uVar3 & 0xffffffef;
  }
  return uVar3 == 0;
}



// Library Function - Single Match
//  __raise_exc
// 
// Library: Visual Studio 2015 Release

void __cdecl
__raise_exc(uint *param_1,uint *param_2,uint param_3,int param_4,uint *param_5,uint *param_6)

{
  __raise_exc_ex(param_1,param_2,param_3,param_4,param_5,param_6,0);
  return;
}



// Library Function - Single Match
//  __raise_exc_ex
// 
// Library: Visual Studio 2015 Release

void __cdecl
__raise_exc_ex(uint *param_1,uint *param_2,uint param_3,int param_4,uint *param_5,uint *param_6,
              int param_7)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  DWORD dwExceptionCode;
  
  puVar1 = param_2;
  param_1[1] = 0;
  dwExceptionCode = 0xc000000d;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 & 0x10) != 0) {
    dwExceptionCode = 0xc000008f;
    param_1[1] = param_1[1] | 1;
  }
  if ((param_3 & 2) != 0) {
    dwExceptionCode = 0xc0000093;
    param_1[1] = param_1[1] | 2;
  }
  if ((param_3 & 1) != 0) {
    dwExceptionCode = 0xc0000091;
    param_1[1] = param_1[1] | 4;
  }
  if ((param_3 & 4) != 0) {
    dwExceptionCode = 0xc000008e;
    param_1[1] = param_1[1] | 8;
  }
  if ((param_3 & 8) != 0) {
    dwExceptionCode = 0xc0000090;
    param_1[1] = param_1[1] | 0x10;
  }
  param_1[2] = param_1[2] ^ (~(*param_2 << 4) ^ param_1[2]) & 0x10;
  param_1[2] = param_1[2] ^ (~(*param_2 * 2) ^ param_1[2]) & 8;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 1) ^ param_1[2]) & 4;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 3) ^ param_1[2]) & 2;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 5) ^ param_1[2]) & 1;
  uVar3 = __statfp();
  puVar2 = param_6;
  if ((uVar3 & 1) != 0) {
    param_1[3] = param_1[3] | 0x10;
  }
  if ((uVar3 & 4) != 0) {
    param_1[3] = param_1[3] | 8;
  }
  if ((uVar3 & 8) != 0) {
    param_1[3] = param_1[3] | 4;
  }
  if ((uVar3 & 0x10) != 0) {
    param_1[3] = param_1[3] | 2;
  }
  if ((uVar3 & 0x20) != 0) {
    param_1[3] = param_1[3] | 1;
  }
  uVar3 = *puVar1 & 0xc00;
  if (uVar3 == 0) {
    *param_1 = *param_1 & 0xfffffffc;
  }
  else {
    if (uVar3 == 0x400) {
      uVar3 = *param_1 & 0xfffffffd | 1;
    }
    else {
      if (uVar3 != 0x800) {
        if (uVar3 == 0xc00) {
          *param_1 = *param_1 | 3;
        }
        goto LAB_0041519e;
      }
      uVar3 = *param_1 & 0xfffffffe | 2;
    }
    *param_1 = uVar3;
  }
LAB_0041519e:
  uVar3 = *puVar1 & 0x300;
  if (uVar3 == 0) {
    uVar3 = *param_1 & 0xffffffeb | 8;
LAB_004151d4:
    *param_1 = uVar3;
  }
  else {
    if (uVar3 == 0x200) {
      uVar3 = *param_1 & 0xffffffe7 | 4;
      goto LAB_004151d4;
    }
    if (uVar3 == 0x300) {
      *param_1 = *param_1 & 0xffffffe3;
    }
  }
  *param_1 = *param_1 ^ (param_4 << 5 ^ *param_1) & 0x1ffe0;
  param_1[8] = param_1[8] | 1;
  if (param_7 == 0) {
    param_1[8] = param_1[8] & 0xffffffe3 | 2;
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)param_5;
    param_1[0x18] = param_1[0x18] | 1;
    param_1[0x18] = param_1[0x18] & 0xffffffe3 | 2;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)param_6;
  }
  else {
    param_1[8] = param_1[8] & 0xffffffe1;
    param_1[4] = *param_5;
    param_1[0x18] = param_1[0x18] | 1;
    param_1[0x18] = param_1[0x18] & 0xffffffe1;
    param_1[0x14] = *param_6;
  }
  __clrfp();
  RaiseException(dwExceptionCode,0,1,(ULONG_PTR *)&param_1);
  if ((param_1[2] & 0x10) != 0) {
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  if ((param_1[2] & 8) != 0) {
    *puVar1 = *puVar1 & 0xfffffffb;
  }
  if ((param_1[2] & 4) != 0) {
    *puVar1 = *puVar1 & 0xfffffff7;
  }
  if ((param_1[2] & 2) != 0) {
    *puVar1 = *puVar1 & 0xffffffef;
  }
  if ((param_1[2] & 1) != 0) {
    *puVar1 = *puVar1 & 0xffffffdf;
  }
  uVar3 = *param_1 & 3;
  if (uVar3 == 0) {
    *puVar1 = *puVar1 & 0xfffff3ff;
  }
  else {
    if (uVar3 == 1) {
      uVar3 = *puVar1 & 0xfffff7ff | 0x400;
    }
    else {
      if (uVar3 != 2) {
        if (uVar3 == 3) {
          *puVar1 = *puVar1 | 0xc00;
        }
        goto LAB_004152e5;
      }
      uVar3 = *puVar1 & 0xfffffbff | 0x800;
    }
    *puVar1 = uVar3;
  }
LAB_004152e5:
  uVar3 = *param_1 >> 2 & 7;
  if (uVar3 == 0) {
    uVar3 = *puVar1 & 0xfffff3ff | 0x300;
  }
  else {
    if (uVar3 != 1) {
      if (uVar3 == 2) {
        *puVar1 = *puVar1 & 0xfffff3ff;
      }
      goto LAB_00415316;
    }
    uVar3 = *puVar1 & 0xfffff3ff | 0x200;
  }
  *puVar1 = uVar3;
LAB_00415316:
  if (param_7 == 0) {
    *(undefined8 *)puVar2 = *(undefined8 *)(param_1 + 0x14);
  }
  else {
    *puVar2 = param_1[0x14];
  }
  return;
}



// Library Function - Single Match
//  __set_errno_from_matherr
// 
// Library: Visual Studio 2015 Release

void __cdecl __set_errno_from_matherr(int param_1)

{
  int *piVar1;
  
  if (param_1 == 1) {
    piVar1 = __errno();
    *piVar1 = 0x21;
  }
  else if (param_1 - 2U < 2) {
    piVar1 = __errno();
    *piVar1 = 0x22;
    return;
  }
  return;
}



// Library Function - Single Match
//  __umatherr
// 
// Library: Visual Studio 2015 Release

float10 __cdecl
__umatherr(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  double dVar1;
  int iVar2;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_20 = 0;
  iVar2 = 0;
  do {
    if ((&DAT_00423388)[iVar2 * 2] == param_2) {
      local_20 = *(int *)(&UNK_0042338c + iVar2 * 8);
      break;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x1d);
  if (local_20 == 0) {
    __ctrlfp();
    __set_errno_from_matherr(param_1);
    dVar1 = (double)CONCAT44(param_8,param_7);
  }
  else {
    local_1c = param_3;
    local_18 = param_4;
    local_14 = param_5;
    local_10 = param_6;
    local_c = param_7;
    local_24 = param_1;
    uStack_8 = param_8;
    __ctrlfp();
    iVar2 = ___acrt_invoke_user_matherr(&local_24);
    if (iVar2 == 0) {
      __set_errno_from_matherr(param_1);
    }
    dVar1 = (double)CONCAT44(uStack_8,local_c);
  }
  return (float10)dVar1;
}



void __cdecl FUN_004153fe(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  double dVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  
  dVar2 = (double)CONCAT17(param_2._3_1_,
                           CONCAT16(param_2._2_1_,CONCAT24((undefined2)param_2,param_1)));
  if (dVar2 == 0.0) {
    iVar5 = 0;
  }
  else if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
    iVar5 = -0x3fd;
    uVar3 = param_2;
    if ((param_2 & 0x100000) == 0) {
      do {
        uVar1 = uVar3 * 2;
        param_2._0_2_ = (undefined2)uVar1;
        uVar3 = uVar1;
        if (param_1 < 0) {
          uVar3 = uVar1 | 1;
          param_2._0_2_ = (undefined2)uVar3;
        }
        param_1 = param_1 * 2;
        iVar5 = iVar5 + -1;
      } while ((uVar1 & 0x100000) == 0);
      param_2 = CONCAT22((short)(uVar1 >> 0x10),(undefined2)param_2);
    }
    uVar4 = (ushort)(param_2 >> 0x10) & 0xffef;
    param_2._2_1_ = (undefined1)uVar4;
    param_2._3_1_ = (byte)(uVar4 >> 8);
    if (dVar2 < 0.0) {
      param_2._3_1_ = param_2._3_1_ | 0x80;
    }
    __set_exp(CONCAT17(param_2._3_1_,CONCAT16(param_2._2_1_,CONCAT24((undefined2)param_2,param_1))),
              0);
  }
  else {
    __set_exp(dVar2,0);
    iVar5 = (param_2 >> 0x14 & 0x7ff) - 0x3fe;
  }
  *param_3 = iVar5;
  return;
}



// Library Function - Single Match
//  __set_exp
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

float10 __cdecl __set_exp(undefined8 param_1,short param_2)

{
  undefined8 local_c;
  
  local_c = (double)CONCAT26((param_2 + 0x3fe) * 0x10 | param_1._6_2_ & 0x800f,(int6)param_1);
  return (float10)local_c;
}



// Library Function - Single Match
//  __sptype
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

undefined4 __cdecl __sptype(int param_1,uint param_2)

{
  undefined4 uStack_8;
  
  if (param_2 == 0x7ff00000) {
    if (param_1 == 0) {
      return 1;
    }
  }
  else if ((param_2 == 0xfff00000) && (param_1 == 0)) {
    return 2;
  }
  if ((param_2._2_2_ & 0x7ff8) == 0x7ff8) {
    uStack_8 = 3;
  }
  else {
    if (((param_2._2_2_ & 0x7ff8) != 0x7ff0) || (((param_2 & 0x7ffff) == 0 && (param_1 == 0)))) {
      return 0;
    }
    uStack_8 = 4;
  }
  return uStack_8;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___set_fpsr_sse2
// 
// Library: Visual Studio 2015 Release

void __cdecl ___set_fpsr_sse2(uint param_1)

{
  if (0 < DAT_0042d5e4) {
    if (((param_1 & 0x40) == 0) || (_DAT_0042c2ec == 0)) {
      MXCSR = param_1 & 0xffffffbf;
    }
    else {
      MXCSR = param_1;
    }
  }
  return;
}



// Library Function - Single Match
//  __clrfp
// 
// Library: Visual Studio 2015 Release

int __clrfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



// Library Function - Single Match
//  __ctrlfp
// 
// Library: Visual Studio 2015 Release

int __ctrlfp(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00415614(void)

{
  return;
}



// Library Function - Single Match
//  __statfp
// 
// Library: Visual Studio 2015 Release

int __statfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



// Library Function - Single Match
//  __fpclass
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

int __cdecl __fpclass(double _X)

{
  int iVar1;
  
  if ((_X._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar1 = __sptype(_X._0_4_,(uint)((ulonglong)_X >> 0x20));
    if (iVar1 == 1) {
      return 0x200;
    }
    if (iVar1 == 2) {
      iVar1 = 4;
    }
    else {
      if (iVar1 != 3) {
        return 1;
      }
      iVar1 = 2;
    }
    return iVar1;
  }
  if ((((ulonglong)_X & 0x7ff0000000000000) == 0) &&
     ((((ulonglong)_X & 0xfffff00000000) != 0 || (_X._0_4_ != 0)))) {
    return (-(uint)(((ulonglong)_X & 0x8000000000000000) != 0) & 0xffffff90) + 0x80;
  }
  if (_X == 0.0) {
    return (-(uint)(((ulonglong)_X & 0x8000000000000000) != 0) & 0xffffffe0) + 0x40;
  }
  return (-(uint)(((ulonglong)_X & 0x8000000000000000) != 0) & 0xffffff08) + 0x100;
}



void FUN_00415740(void)

{
  float10 in_ST0;
  float10 in_ST1;
  
  FUN_00415759((double)in_ST1,SUB84((double)in_ST0,0),(uint)((ulonglong)(double)in_ST0 >> 0x20));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __cdecl FUN_00415759(double param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  double dVar10;
  double dVar11;
  undefined8 in_XMM1_Qa;
  double dVar12;
  ushort uVar17;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  ulonglong in_XMM2_Qa;
  longlong lVar18;
  ulonglong uVar19;
  longlong lVar23;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  ulonglong in_XMM3_Qa;
  ulonglong uVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  
  dVar10 = (double)((ulonglong)param_1 >> 0x2c);
  uVar9 = (ushort)((ulonglong)param_1 >> 0x30);
  uVar2 = (SUB82(dVar10,0) & 0xff) + 1 & 0x1fe;
  dVar31 = (double)((ulonglong)param_1 & 0xfffffffffffff | 0x3ff0000000000000) *
           *(double *)(&DAT_00425288 + uVar2 * 4);
  dVar27 = *(double *)(&DAT_00425288 + uVar2 * 4);
  dVar11 = *(double *)(&DAT_004256a0 + uVar2 * 8);
  dVar29 = *(double *)(&UNK_004256a8 + uVar2 * 8);
  uVar6 = 0x7fef - uVar9;
  uVar2 = SUB84(param_1,0);
  uVar8 = (uint)((ulonglong)param_1 >> 0x20);
  dVar28 = param_1;
  if ((uVar9 - 0x10 | uVar6) < 0x80000000) {
    uVar6 = 0;
    uVar7 = 0x3fe7f;
LAB_004157d6:
    uVar3 = ((ushort)((ulonglong)dVar31 >> 0x26) & 0xff) + 1 & 0x1fe;
    dVar25 = (double)((ulonglong)dVar28 & 0xfffffffffffff | DAT_004234f0);
    dVar12 = (double)((ulonglong)dVar25 & 0xfffffffff8000000);
    in_XMM3_Qa = in_XMM3_Qa >> 0x1f;
    dVar25 = dVar25 - dVar12;
    uVar4 = ((ushort)((ulonglong)(dVar31 * *(double *)(&DAT_00425eb0 + uVar3 * 4)) >> 0x1f) & 0x1ff)
            + 1 & 0x3fe;
    dVar26 = dVar27 * *(double *)(&DAT_00425eb0 + uVar3 * 4) *
             *(double *)(&DAT_00426ad0 + uVar4 * 4);
    dVar31 = dVar31 * *(double *)(&DAT_00425eb0 + uVar3 * 4) *
             *(double *)(&DAT_00426ad0 + uVar4 * 4);
    dVar28 = dVar11 + *(double *)(&DAT_004262c0 + uVar3 * 8) +
             (double)(int)((longlong)dVar10 - (ulonglong)uVar7 >> 8) +
             *(double *)(&DAT_004272e0 + uVar4 * 8);
    dVar30 = dVar29 + *(double *)(&DAT_004262c8 + uVar3 * 8) +
             *(double *)(&DAT_004272e8 + uVar4 * 8);
    dVar11 = (double)((ulonglong)dVar26 & 0xfffffffff8000000);
    dVar26 = dVar26 - dVar11;
    dVar32 = dVar31 + -1.442694902420044;
    dVar29 = dVar28 + dVar32;
    dVar27 = (double)CONCAT44(param_3,param_2);
    uVar17 = (ushort)(param_3 >> 0x10);
    dVar28 = dVar28 - dVar29;
    uVar3 = (uint)(ushort)((ulonglong)dVar29 >> 0x30);
    dVar11 = (((dVar31 - dVar11 * dVar12) - dVar12 * dVar26) - dVar11 * dVar25) - dVar25 * dVar26;
    dVar31 = dVar32 - dVar11;
    dVar10 = dVar29 - dVar11;
    uVar7 = uVar17 & 0x7ff0;
    if (uVar7 < 0x7ff0) {
      iVar5 = (uVar7 - 0x3ff0) + (uVar3 & 0x7ff0);
      if ((0x40a0U - iVar5 | iVar5 - 0x3c70U) < 0x80000000) {
LAB_00415928:
        dVar12 = (double)((ulonglong)dVar27 & 0xfffffffff8000000);
        dVar25 = (double)((ulonglong)dVar10 & 0xfffffffff8000000);
        dVar11 = (dVar28 + dVar32) - (dVar11 - (dVar29 - dVar10));
        dVar29 = dVar12 * dVar25 * 128.0;
        uVar2 = (uint)ROUND(dVar29);
        dVar27 = dVar12 * (dVar10 - dVar25) + dVar25 * (dVar27 - dVar12) +
                 (dVar10 - dVar25) * (dVar27 - dVar12);
        if (0 < (int)(0x1ff7f - uVar2 | uVar2 + 0x1e1ff)) {
          iVar5 = (uVar2 & 0x7f) * 0x10;
          auVar13._0_8_ = (double)((ulonglong)((uVar6 + uVar2 & 0xffffff80) + 0x1ff80) << 0x2d);
          auVar13._8_4_ = 0;
          auVar13._12_4_ = (int)((ulonglong)auVar13._0_8_ >> 0x20);
          dVar28 = *(double *)(&DAT_00428310 + iVar5) * auVar13._0_8_;
          dVar27 = (dVar29 - ((dVar29 + 6755399441055744.0) - 6755399441055744.0)) * 0.0078125 +
                   dVar27 + ((dVar31 * 0.16015105075297303 + dVar31 * dVar31 * -0.08325619496072671)
                             * dVar31 * dVar31 +
                             dVar31 * 9.597935033233511e-08 + dVar31 * dVar31 * -0.3465736568077919
                            + dVar30 + dVar11) * (double)CONCAT44(param_3,param_2);
          return (float10)(dVar27 * dVar27 * dVar28 *
                           (dVar27 * 0.0013333558146428443 + 0.009618129107628477) * dVar27 * dVar27
                           + *(double *)(&UNK_00428318 + iVar5) * auVar13._8_8_ +
                           (dVar27 * 0.055504108664821576 + 0.2402265069591007) * dVar27 * dVar27 *
                           dVar28 + dVar27 * 0.6931471805599453 * dVar28 + dVar28);
        }
        if ((int)uVar2 < 1) {
          if ((int)uVar2 < -0x3fdff) {
LAB_00416187:
            dVar27 = (double)((ulonglong)uVar6 << 0x2d);
            iVar5 = 0x19;
            goto LAB_00415f2e;
          }
          uVar6 = uVar6 + 0x80;
          uVar8 = (uVar2 & 0xffffff80) + 0x3fe80;
          uVar9 = 0;
        }
        else {
          if (0x3ffff < uVar2) goto LAB_004161aa;
          uVar6 = uVar6 + 0x3ff00;
          uVar8 = uVar2 - 0x80 & 0xffffff80;
          uVar9 = 0x3ff0;
        }
        iVar5 = (uVar2 & 0x7f) * 0x10;
        uVar2 = ((int)-(uVar8 - 0x1ff80) >> 7) + 2;
        auVar16._0_8_ = (double)((ulonglong)uVar8 << 0x2d);
        auVar16._8_4_ = 0;
        auVar16._12_4_ = (int)((ulonglong)auVar16._0_8_ >> 0x20);
        dVar10 = *(double *)(&DAT_00428310 + iVar5) * auVar16._0_8_;
        dVar11 = (dVar29 - ((dVar29 + 6755399441055744.0) - 6755399441055744.0)) * 0.0078125 +
                 dVar27 + ((dVar31 * 0.16015105075297303 + dVar31 * dVar31 * -0.08325619496072671) *
                           dVar31 * dVar31 +
                           dVar31 * 9.597935033233511e-08 + dVar31 * dVar31 * -0.3465736568077919 +
                          dVar30 + dVar11) * (double)CONCAT44(param_3,param_2);
        dVar27 = (double)((ulonglong)uVar6 << 0x2d);
        uVar19 = (ulonglong)(uVar2 + (uVar2 & 0x20));
        dVar29 = (double)(-1L << uVar19 & (ulonglong)dVar10);
        dVar11 = dVar11 * dVar11 * dVar10 *
                 (dVar11 * 0.0013333558146428443 + 0.009618129107628477) * dVar11 * dVar11 +
                 *(double *)(&UNK_00428318 + iVar5) * auVar16._8_8_ +
                 (dVar11 * 0.055504108664821576 + 0.2402265069591007) * dVar11 * dVar11 * dVar10 +
                 dVar11 * 0.6931471805599453 * dVar10;
        dVar28 = (double)((ulonglong)(dVar29 + dVar11) & -1L << uVar19);
        dVar11 = dVar11 + (dVar29 - dVar28) + (dVar10 - dVar29);
        if ((int)(uVar8 - 0x1ff80) < 1) {
          dVar27 = dVar11 * dVar27 + dVar28 * dVar27;
          dVar27 = dVar27 + (double)((ulonglong)uVar9 << 0x30) * dVar27;
          iVar5 = 0x18;
          if ((((ushort)((ulonglong)dVar27 >> 0x30) & 0x7ff0) != 0x7ff0) &&
             (iVar5 = 0x19, ((ulonglong)dVar27 & 0x7ff0000000000000) != 0)) {
            return (float10)dVar27;
          }
        }
        else {
          dVar27 = (dVar11 + dVar28) * dVar27;
          dVar27 = dVar27 + (double)((ulonglong)uVar9 << 0x30) * dVar27;
          iVar5 = 0x18;
          if ((((ushort)((ulonglong)dVar27 >> 0x30) & 0x7ff0) != 0x7ff0) &&
             (iVar5 = 0x19, ((ulonglong)dVar27 & 0x7ff0000000000000) != 0)) {
            return (float10)dVar27;
          }
        }
      }
      else {
        dVar29 = dVar27 * dVar10;
        uVar2 = (ushort)((ulonglong)dVar29 >> 0x30) & 0x7ff0;
        uVar8 = uVar2 - 0x3c70;
        if ((0x40a0 - uVar2 | uVar8) < 0x80000000) goto LAB_00415928;
        if (0x7fffffff < uVar8) {
          return (float10)(double)((ulonglong)(uVar6 | 0x1ff80) << 0x2d);
        }
        if (((uVar17 ^ (uVar9 & 0x7ff0) + 0xc010) & 0x8000) != 0) goto LAB_00416187;
LAB_004161aa:
        iVar5 = 0x18;
        if (uVar6 == 0) {
          dVar27 = INFINITY;
        }
        else {
          dVar27 = -INFINITY;
        }
      }
      goto LAB_00415f2e;
    }
    dVar11 = (double)CONCAT44(uVar6,uVar3);
    if (uVar2 == 0) {
      if (uVar8 == 0x3ff00000) goto LAB_00415f2b;
      dVar11 = (double)CONCAT44(uVar6,uVar8);
      if (uVar8 == 0xbff00000) {
        return (float10)1;
      }
    }
  }
  else {
    uVar7 = param_3 & 0x7fffffff;
    uVar19 = in_XMM3_Qa >> 0x30;
    if (uVar7 < 0x7ff00000) {
      if (param_2 == 0 && uVar7 == 0) {
        dVar27 = 1.0;
        iVar5 = 0x1a;
        if (uVar2 != 0 || ((ulonglong)param_1 & 0x7fffffff00000000) != 0) {
          iVar5 = 0x1d;
          if (((uVar8 & 0x7fffffff) < 0x7ff00001) &&
             (((uVar8 & 0x7fffffff) < 0x7ff00000 || (uVar2 == 0)))) {
            return (float10)1.0;
          }
        }
        goto LAB_00415f2e;
      }
      if ((int)uVar6 < 0) {
        uVar24 = in_XMM3_Qa << 0x34;
        iVar5 = (uVar7 >> 0x14) - 0x3f3;
        in_XMM3_Qa = 0;
        uVar17 = (ushort)((ushort)((ulonglong)in_XMM1_Qa >> 0x30) & (ushort)uVar19) >> 4;
        lVar18 = (CONCAT44(param_3,param_2) | 0xfff0000000000000) <<
                 (ulonglong)
                 CONCAT22((ushort)(-1 < iVar5) * (short)((uint)iVar5 >> 0x10),
                          (ushort)(-1 < (short)iVar5) * (short)iVar5);
        lVar23 = (in_XMM2_Qa | uVar24) << (ulonglong)(ushort)((-1 < (short)uVar17) * uVar17);
        auVar20._0_4_ = -(uint)((int)lVar18 == 0);
        auVar20._4_4_ = -(uint)((int)((ulonglong)lVar18 >> 0x20) == 0);
        auVar20._8_4_ = -(uint)((int)lVar23 == 0);
        auVar20._12_4_ = -(uint)((int)((ulonglong)lVar23 >> 0x20) == 0);
        bVar1 = SUB161(auVar20 >> 7,0) & 1 | (SUB161(auVar20 >> 0xf,0) & 1) << 1 |
                (SUB161(auVar20 >> 0x17,0) & 1) << 2 | (SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
                (SUB161(auVar20 >> 0x27,0) & 1) << 4 | (SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
                (SUB161(auVar20 >> 0x37,0) & 1) << 6 | SUB161(auVar20 >> 0x3f,0) << 7;
        uVar7 = 0x7fef - uVar6 & 0x7fff;
        if (0x7fef < uVar7) {
          auVar14._0_4_ = -(uint)((int)((ulonglong)param_1 & 0xfffffffffffff) == 0);
          auVar14._4_4_ = -(uint)((int)(((ulonglong)param_1 & 0xfffffffffffff) >> 0x20) == 0);
          auVar14._8_4_ = 0xffffffff;
          auVar14._12_4_ = 0xffffffff;
          if ((byte)(SUB161(auVar14 >> 7,0) & 1 | (SUB161(auVar14 >> 0xf,0) & 1) << 1 |
                     (SUB161(auVar14 >> 0x17,0) & 1) << 2 | (SUB161(auVar14 >> 0x1f,0) & 1) << 3 |
                     (SUB161(auVar14 >> 0x27,0) & 1) << 4 | (SUB161(auVar14 >> 0x2f,0) & 1) << 5 |
                     (SUB161(auVar14 >> 0x37,0) & 1) << 6 | SUB161(auVar14 >> 0x3f,0) << 7) == 0xff)
          {
            if (((ulonglong)param_1 & 0x8000000000000000) != 0) {
              if ((bVar1 != 0xff) ||
                 (lVar18 = CONCAT44(param_3,param_2) <<
                           (ulonglong)(((param_3 & 0x7fffffff) >> 0x14) - 0x3f4),
                 auVar22._0_4_ = -(uint)((int)lVar18 == 0),
                 auVar22._4_4_ = -(uint)((int)((ulonglong)lVar18 >> 0x20) == 0),
                 auVar22._8_4_ = 0xffffffff, auVar22._12_4_ = 0xffffffff,
                 (byte)(SUB161(auVar22 >> 7,0) & 1 | (SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                        (SUB161(auVar22 >> 0x17,0) & 1) << 2 | (SUB161(auVar22 >> 0x1f,0) & 1) << 3
                        | (SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                        (SUB161(auVar22 >> 0x2f,0) & 1) << 5 | (SUB161(auVar22 >> 0x37,0) & 1) << 6
                       | SUB161(auVar22 >> 0x3f,0) << 7) == 0xff)) {
                if ((param_3 & 0x80000000) != 0) {
                  return (float10)0;
                }
                goto LAB_00415ebf;
              }
              if ((param_3 & 0x80000000) == 0) {
                return (float10)-INFINITY;
              }
              goto LAB_00415d79;
            }
            if ((param_3 & 0x80000000) != 0) {
              return (float10)0;
            }
            goto LAB_00415ebf;
          }
          goto LAB_00415dbf;
        }
        if (bVar1 == 0xff) {
          in_XMM3_Qa = 0;
          lVar18 = CONCAT44(param_3,param_2) <<
                   (ulonglong)(((param_3 & 0x7fffffff) >> 0x14) - 0x3f4);
          auVar21._0_4_ = -(uint)((int)lVar18 == 0);
          auVar21._4_4_ = -(uint)((int)((ulonglong)lVar18 >> 0x20) == -0x80000000);
          auVar21._8_4_ = -(uint)(auVar20._8_4_ == 0);
          auVar21._12_4_ = -(uint)(auVar20._12_4_ == 0);
          in_XMM2_Qa = auVar21._8_8_;
          uVar6 = (ushort)((ushort)(SUB161(auVar21 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar21 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar21 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar21 >> 0x3f,0) & 1) << 7) + 0x3ff01 & 0x40000;
          if (0xf < uVar7) {
            uVar7 = 0xbfe7f;
            in_XMM3_Qa = 0;
            goto LAB_004157d6;
          }
          goto LAB_00415bf4;
        }
        uVar19 = (ulonglong)param_1 >> 0x20;
        in_XMM2_Qa = auVar20._8_8_ >> 0x20;
        uVar7 = uVar2 | uVar8 & 0x7fffffff;
        uVar6 = 0;
        if (uVar7 != 0) {
          dVar27 = -NAN;
          iVar5 = 0x1c;
          goto LAB_00415f2e;
        }
LAB_00415c7a:
        dVar28 = dVar10;
        if ((uVar7 & 0x7fffffff) == 0) {
          if ((param_3 & 0x80000000) == 0) {
            if ((uVar7 & uVar6 << 0xd) == 0) {
              return (float10)0;
            }
LAB_00415d79:
            return (float10)-0.0;
          }
          dVar27 = (double)((ulonglong)(uVar7 & uVar6 << 0xd | 0x7ff00000) << 0x20);
          iVar5 = 0x1b;
          goto LAB_00415f2e;
        }
      }
      else {
        uVar6 = 0;
LAB_00415bf4:
        dVar31 = 2.225073858507201e-308;
        uVar19 = 0x3ff0000000000000;
        dVar10 = param_1 * 1.8446744073709552e+19;
        uVar7 = uVar8;
        dVar28 = dVar10;
        if (uVar2 == 0) goto LAB_00415c7a;
      }
      dVar10 = (double)((ulonglong)ABS(dVar28) >> 0x2c);
      uVar7 = (SUB82(dVar10,0) & 0xff) + 1 & 0x1fe;
      dVar31 = (double)((ulonglong)dVar31 & (ulonglong)dVar28 | uVar19) *
               *(double *)(&DAT_00425288 + uVar7 * 4);
      dVar27 = *(double *)(&DAT_00425288 + uVar7 * 4);
      dVar11 = *(double *)(&DAT_004256a0 + uVar7 * 8);
      dVar29 = *(double *)(&UNK_004256a8 + uVar7 * 8);
      uVar7 = 0x43e7f;
      goto LAB_004157d6;
    }
    dVar11 = param_1;
    if ((0x7fefffff < (uVar8 & 0x7fffffff)) && ((0x7ff00000 < (uVar8 & 0x7fffffff) || (uVar2 != 0)))
       ) {
LAB_00415dbf:
      dVar27 = param_1 + param_1;
      iVar5 = 0x3ee;
      goto LAB_00415f2e;
    }
  }
  dVar27 = (double)CONCAT44(param_3,param_2);
  auVar15._0_4_ = -(uint)((int)((ulonglong)dVar27 & 0xfffffffffffff) == 0);
  auVar15._4_4_ = -(uint)((int)(((ulonglong)dVar27 & 0xfffffffffffff) >> 0x20) == 0);
  auVar15._8_4_ = -(uint)((int)(in_XMM3_Qa & in_XMM2_Qa) == 0);
  auVar15._12_4_ = -(uint)((int)((in_XMM3_Qa & in_XMM2_Qa) >> 0x20) == 0);
  if ((byte)(SUB161(auVar15 >> 7,0) & 1 | (SUB161(auVar15 >> 0xf,0) & 1) << 1 |
             (SUB161(auVar15 >> 0x17,0) & 1) << 2 | (SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
             (SUB161(auVar15 >> 0x27,0) & 1) << 4 | (SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
             (SUB161(auVar15 >> 0x37,0) & 1) << 6 | SUB161(auVar15 >> 0x3f,0) << 7) == 0xff) {
    if (dVar11 != -1.0) {
      if ((param_3 & 0x80000000) == 0) {
        if ((uVar9 & 0x7ff0) < 0x3ff0) {
          return (float10)0;
        }
      }
      else if (0x3fef < (uVar9 & 0x7ff0)) {
        return (float10)0;
      }
LAB_00415ebf:
      return (float10)INFINITY;
    }
LAB_00415f2b:
    return (float10)1;
  }
  dVar27 = dVar27 + dVar27;
  iVar5 = 0x3ee;
LAB_00415f2e:
  ___libm_error_support(&param_1,(undefined8 *)&param_2,(undefined8 *)&stack0xfffffff4,iVar5);
  return (float10)dVar27;
}



float10 __fastcall
FUN_00416660(undefined4 param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float10 in_ST0;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  double dStack_c;
  
  local_14 = param_7;
  local_10 = param_8;
  dStack_c = (double)in_ST0;
  uStack_1c = param_5;
  uStack_18 = param_6;
  uStack_20 = param_1;
  __87except(param_2,&local_24,&param_3);
  return (float10)dStack_c;
}



// Library Function - Single Match
//  __startOneArgErrorHandling
// 
// Library: Visual Studio 2015 Release

float10 __fastcall
__startOneArgErrorHandling
          (undefined4 param_1,int param_2,ushort param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  float10 in_ST0;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  double local_c;
  
  local_c = (double)in_ST0;
  local_1c = param_5;
  local_18 = param_6;
  local_20 = param_1;
  __87except(param_2,&local_24,&param_3);
  return (float10)local_c;
}



undefined4 __cdecl FUN_0041684c(double param_1)

{
  uint uVar1;
  float10 fVar2;
  float10 fVar3;
  
  uVar1 = __fpclass(param_1);
  if ((uVar1 & 0x90) == 0) {
    fVar2 = FUN_0041b7f2(param_1);
    if ((float10)param_1 == fVar2) {
      fVar2 = (float10)param_1 * (float10)0.5;
      fVar3 = FUN_0041b7f2((double)fVar2);
      if ((float10)(double)fVar2 == fVar3) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}



undefined4 __cdecl FUN_004168b6(int param_1,int param_2,int param_3,int param_4,undefined8 *param_5)

{
  double dVar1;
  undefined8 uVar2;
  int iVar3;
  
  dVar1 = ABS((double)CONCAT44(param_2,param_1));
  if (param_4 == 0x7ff00000) {
    if (param_3 != 0) goto LAB_0041694a;
    uVar2 = 0x3ff0000000000000;
    if (dVar1 <= 1.0) {
      if (dVar1 < 1.0) {
        uVar2 = 0;
      }
      goto LAB_004169db;
    }
  }
  else {
    if ((param_4 == -0x100000) && (param_3 == 0)) {
      if (dVar1 <= 1.0) {
        uVar2 = 0x3ff0000000000000;
        if (dVar1 < 1.0) {
          uVar2 = 0x7ff0000000000000;
        }
      }
      else {
        uVar2 = 0;
      }
      goto LAB_004169db;
    }
LAB_0041694a:
    if (param_2 != 0x7ff00000) {
      if (param_2 != -0x100000) {
        return 0;
      }
      if (param_1 != 0) {
        return 0;
      }
      iVar3 = FUN_0041684c((double)CONCAT44(param_4,param_3));
      uVar2 = 0;
      if ((double)CONCAT44(param_4,param_3) <= 0.0) {
        if (0.0 <= (double)CONCAT44(param_4,param_3)) {
          uVar2 = 0x3ff0000000000000;
        }
        else if (iVar3 == 1) {
          uVar2 = 0x8000000000000000;
        }
      }
      else {
        uVar2 = 0x7ff0000000000000;
        if (iVar3 == 1) {
          uVar2 = 0xfff0000000000000;
        }
      }
      goto LAB_004169db;
    }
    if (param_1 != 0) {
      return 0;
    }
    if ((double)CONCAT44(param_4,param_3) <= 0.0) {
      uVar2 = 0;
      if (0.0 <= (double)CONCAT44(param_4,param_3)) {
        uVar2 = 0x3ff0000000000000;
      }
      goto LAB_004169db;
    }
  }
  uVar2 = 0x7ff0000000000000;
LAB_004169db:
  *param_5 = uVar2;
  return 0;
}



// Library Function - Single Match
//  __wcsicmp
// 
// Library: Visual Studio 2015 Release

int __cdecl __wcsicmp(wchar_t *_Str1,wchar_t *_Str2)

{
  wchar_t wVar1;
  int *piVar2;
  int iVar3;
  wchar_t wVar4;
  
  if (DAT_0042da74 != 0) {
    iVar3 = __wcsicmp_l(_Str1,_Str2,(_locale_t)0x0);
    return iVar3;
  }
  if ((_Str1 != (wchar_t *)0x0) && (_Str2 != (wchar_t *)0x0)) {
    iVar3 = (int)_Str1 - (int)_Str2;
    do {
      wVar4 = *(wchar_t *)(iVar3 + (int)_Str2);
      if ((0x40 < (ushort)wVar4) && ((ushort)wVar4 < 0x5b)) {
        wVar4 = wVar4 + L' ';
      }
      wVar1 = *_Str2;
      if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
        wVar1 = wVar1 + L' ';
      }
      _Str2 = _Str2 + 1;
    } while ((wVar4 != L'\0') && (wVar4 == wVar1));
    return (uint)(ushort)wVar4 - (uint)(ushort)wVar1;
  }
  piVar2 = __errno();
  *piVar2 = 0x16;
  FUN_0040c0d0();
  return 0x7fffffff;
}



// Library Function - Single Match
//  __wcsicmp_l
// 
// Library: Visual Studio 2015 Release

int __cdecl __wcsicmp_l(wchar_t *_Str1,wchar_t *_Str2,_locale_t _Locale)

{
  wchar_t wVar1;
  wchar_t wVar2;
  int *piVar3;
  int iVar4;
  int local_14;
  localeinfo_struct local_10;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,(__crt_locale_pointers *)_Locale);
  if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
    piVar3 = __errno();
    *piVar3 = 0x16;
    FUN_0040c0d0();
    iVar4 = 0x7fffffff;
  }
  else {
    if ((local_10.locinfo)->locale_name[2] == (wchar_t *)0x0) {
      iVar4 = (int)_Str1 - (int)_Str2;
      do {
        wVar1 = *(wchar_t *)(iVar4 + (int)_Str2);
        if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
          wVar1 = wVar1 + L' ';
        }
        wVar2 = *_Str2;
        if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
          wVar2 = wVar2 + L' ';
        }
        _Str2 = _Str2 + 1;
      } while ((wVar1 != L'\0') && (wVar1 == wVar2));
    }
    else {
      do {
        wVar1 = __towlower_l(*_Str1,&local_10);
        _Str1 = _Str1 + 1;
        wVar2 = __towlower_l(*_Str2,&local_10);
        _Str2 = _Str2 + 1;
        if (wVar1 == L'\0') break;
      } while (wVar1 == wVar2);
    }
    iVar4 = (uint)(ushort)wVar1 - (uint)(ushort)wVar2;
  }
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return iVar4;
}



// Library Function - Single Match
//  __isleadbyte_l
// 
// Library: Visual Studio 2015 Release

int __cdecl __isleadbyte_l(int _C,_locale_t _Locale)

{
  ushort uVar1;
  int local_14;
  int *local_10;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,(__crt_locale_pointers *)_Locale);
  uVar1 = *(ushort *)(*local_10 + (_C & 0xffU) * 2);
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return uVar1 & 0x8000;
}



uint __cdecl FUN_00416bc6(uint param_1,uint param_2)

{
  if (param_1 < param_2) {
    return 0xffffffff;
  }
  return (uint)(param_2 < param_1);
}



// Library Function - Single Match
//  int __cdecl common_expand_argv_wildcards<wchar_t>(wchar_t * * const,wchar_t * * * const)
// 
// Library: Visual Studio 2015 Release

int __cdecl common_expand_argv_wildcards<wchar_t>(wchar_t **param_1,wchar_t ***param_2)

{
  short *psVar1;
  wchar_t **ppwVar2;
  short sVar3;
  undefined4 *puVar4;
  int *piVar5;
  wchar_t *pwVar6;
  wchar_t **ppwVar7;
  int iVar8;
  short *psVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  wchar_t **local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  undefined2 local_c;
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  if (param_2 == (wchar_t ***)0x0) {
    piVar5 = __errno();
    *piVar5 = 0x16;
    FUN_0040c0d0();
  }
  else {
    *param_2 = (wchar_t **)0x0;
    local_20 = 0;
    local_2c = (undefined4 *)0x0;
    local_28 = (undefined4 *)0x0;
    local_24 = 0;
    pwVar6 = *param_1;
    puVar12 = local_2c;
    puVar4 = local_28;
    while (local_2c = puVar12, local_28 = puVar4, pwVar6 != (wchar_t *)0x0) {
      local_10 = 0x3f002a;
      local_c = 0;
      pwVar6 = _wcspbrk(*param_1,(wchar_t *)&local_10);
      if (pwVar6 == (wchar_t *)0x0) {
        iVar8 = copy_and_add_argument_to_buffer<wchar_t>
                          (*param_1,(wchar_t *)0x0,0,(argument_list<wchar_t> *)&local_2c);
      }
      else {
        iVar8 = expand_argument_wildcards<wchar_t>
                          (*param_1,pwVar6,(argument_list<wchar_t> *)&local_2c);
      }
      if (iVar8 != 0) goto LAB_00416d83;
      param_1 = param_1 + 1;
      puVar12 = local_2c;
      puVar4 = local_28;
      pwVar6 = *param_1;
    }
    local_18 = 0;
    local_14 = 0;
    local_1c = (wchar_t **)(((int)puVar4 - (int)puVar12 >> 2) + 1);
    uVar11 = ~-(uint)(puVar4 < puVar12) & ((int)puVar4 - (int)puVar12) + 3U >> 2;
    if (uVar11 != 0) {
      local_18 = 0;
      puVar10 = puVar12;
      do {
        psVar9 = (short *)*puVar10;
        psVar1 = psVar9 + 1;
        do {
          sVar3 = *psVar9;
          psVar9 = psVar9 + 1;
        } while (sVar3 != (short)local_20);
        puVar10 = puVar10 + 1;
        local_18 = local_18 + 1 + ((int)psVar9 - (int)psVar1 >> 1);
        local_14 = local_14 + 1;
      } while (local_14 != uVar11);
    }
    ppwVar7 = (wchar_t **)___acrt_allocate_buffer_for_argv((uint)local_1c,local_18,2);
    if (ppwVar7 != (wchar_t **)0x0) {
      ppwVar2 = ppwVar7 + (int)local_1c;
      local_1c = ppwVar2;
      if (puVar12 != puVar4) {
        local_10 = (int)ppwVar7 - (int)puVar12;
        do {
          psVar9 = (short *)*puVar12;
          psVar1 = psVar9 + 1;
          do {
            sVar3 = *psVar9;
            psVar9 = psVar9 + 1;
          } while (sVar3 != (short)local_20);
          local_14 = ((int)psVar9 - (int)psVar1 >> 1) + 1;
          iVar8 = FUN_00417f65((wchar_t *)local_1c,local_18 - ((int)local_1c - (int)ppwVar2 >> 1),
                               (wchar_t *)*puVar12,local_14);
          if (iVar8 != 0) {
                    // WARNING: Subroutine does not return
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          *(wchar_t ***)(local_10 + (int)puVar12) = local_1c;
          puVar12 = puVar12 + 1;
          local_1c = (wchar_t **)((int)local_1c + local_14 * 2);
        } while (puVar12 != puVar4);
      }
      *param_2 = ppwVar7;
    }
    FID_conflict__free((void *)0x0);
LAB_00416d83:
    _anon_FD16DE3C::argument_list<wchar_t>::~argument_list<wchar_t>
              ((argument_list<wchar_t> *)&local_2c);
  }
  iVar8 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar8;
}



// Library Function - Single Match
//  int __cdecl copy_and_add_argument_to_buffer<wchar_t>(wchar_t const * const,wchar_t const *
// const,unsigned int,class `anonymous namespace'::argument_list<wchar_t> &)
// 
// Library: Visual Studio 2015 Release

int __cdecl
copy_and_add_argument_to_buffer<wchar_t>
          (wchar_t *param_1,wchar_t *param_2,uint param_3,argument_list<wchar_t> *param_4)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  pwVar2 = param_1;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  uVar4 = ((int)pwVar2 - (int)(param_1 + 1) >> 1) + 1;
  if (-param_3 - 1 < uVar4) {
    iVar3 = 0xc;
  }
  else {
    uVar5 = param_3 + 1 + uVar4;
    pwVar2 = (wchar_t *)__calloc_base(uVar5,2);
    if (param_3 != 0) {
      iVar3 = FUN_00417f65(pwVar2,uVar5,param_2,param_3);
      if (iVar3 != 0) goto LAB_00416e3c;
    }
    iVar3 = FUN_00417f65(pwVar2 + param_3,uVar5 - param_3,param_1,uVar4);
    if (iVar3 != 0) {
LAB_00416e3c:
                    // WARNING: Subroutine does not return
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    iVar3 = append(param_4,pwVar2);
    FID_conflict__free((void *)0x0);
  }
  return iVar3;
}



// Library Function - Single Match
//  int __cdecl expand_argument_wildcards<wchar_t>(wchar_t * const,wchar_t * const,class `anonymous
// namespace'::argument_list<wchar_t> &)
// 
// Library: Visual Studio 2015 Release

int __cdecl
expand_argument_wildcards<wchar_t>
          (wchar_t *param_1,wchar_t *param_2,argument_list<wchar_t> *param_3)

{
  wchar_t wVar1;
  byte bVar2;
  HANDLE hFindFile;
  int iVar3;
  int iVar4;
  BOOL BVar5;
  _WIN32_FIND_DATAW local_258;
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  for (; (((param_2 != param_1 && (wVar1 = *param_2, wVar1 != L'/')) && (wVar1 != L'\\')) &&
         (wVar1 != L':')); param_2 = param_2 + -1) {
  }
  wVar1 = *param_2;
  if ((wVar1 == L':') && (param_2 != param_1 + 1)) {
    copy_and_add_argument_to_buffer<wchar_t>(param_1,(wchar_t *)0x0,0,param_3);
  }
  else {
    if ((wVar1 == L'/') || ((wVar1 == L'\\' || (wVar1 == L':')))) {
      bVar2 = 1;
    }
    else {
      bVar2 = 0;
    }
    _memset(&local_258,0,0x250);
    hFindFile = FindFirstFileExW(param_1,FindExInfoStandard,&local_258,FindExSearchNameMatch,
                                 (LPVOID)0x0,0);
    if (hFindFile == (HANDLE)0xffffffff) {
      copy_and_add_argument_to_buffer<wchar_t>(param_1,(wchar_t *)0x0,0,param_3);
    }
    else {
      iVar3 = *(int *)(param_3 + 4) - *(int *)param_3 >> 2;
      do {
        if (((local_258.cFileName[0] != L'.') ||
            ((local_258.cFileName[1] != L'\0' &&
             ((local_258.cFileName[1] != L'.' || (local_258.cFileName[2] != L'\0')))))) &&
           (iVar4 = copy_and_add_argument_to_buffer<wchar_t>
                              (local_258.cFileName,param_1,
                               -(uint)bVar2 & ((int)param_2 - (int)param_1 >> 1) + 1U,param_3),
           iVar4 != 0)) goto LAB_00416f3a;
        BVar5 = FindNextFileW(hFindFile,&local_258);
      } while (BVar5 != 0);
      iVar4 = *(int *)(param_3 + 4) - *(int *)param_3 >> 2;
      if (iVar3 != iVar4) {
        _qsort((void *)(*(int *)param_3 + iVar3 * 4),iVar4 - iVar3,4,FUN_00416bc6);
      }
    }
LAB_00416f3a:
    if (hFindFile != (HANDLE)0xffffffff) {
      FindClose(hFindFile);
    }
  }
  iVar3 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar3;
}



// Library Function - Single Match
//  public: __thiscall `anonymous namespace'::argument_list<wchar_t>::~argument_list<wchar_t>(void)
// 
// Library: Visual Studio 2015 Release

void __thiscall
_anon_FD16DE3C::argument_list<wchar_t>::~argument_list<wchar_t>(argument_list<wchar_t> *this)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)this; puVar1 != *(undefined4 **)(this + 4); puVar1 = puVar1 + 1) {
    FID_conflict__free((void *)*puVar1);
  }
  FID_conflict__free(*(void **)this);
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  public: int __thiscall `anonymous namespace'::argument_list<wchar_t>::append(wchar_t * const)
//  public: int __thiscall `anonymous namespace'::argument_list<wchar_t>::append(wchar_t * const)
// 
// Library: Visual Studio 2015 Release

int __thiscall append(void *this,void *param_1)

{
  int iVar1;
  
  iVar1 = expand_if_necessary((int *)this);
  if (iVar1 == 0) {
    **(undefined4 **)((int)this + 4) = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    iVar1 = 0;
  }
  else {
    FID_conflict__free(param_1);
  }
  return iVar1;
}



// Library Function - Multiple Matches With Same Base Name
//  private: int __thiscall `anonymous namespace'::argument_list<char>::expand_if_necessary(void)
//  private: int __thiscall `anonymous namespace'::argument_list<char>::expand_if_necessary(void)
//  private: int __thiscall `anonymous namespace'::argument_list<wchar_t>::expand_if_necessary(void)
//  private: int __thiscall `anonymous namespace'::argument_list<wchar_t>::expand_if_necessary(void)
// 
// Library: Visual Studio 2015 Release

undefined4 __fastcall expand_if_necessary(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  uint uVar4;
  
  if (param_1[1] == param_1[2]) {
    if (*param_1 == 0) {
      pvVar3 = __calloc_base(4,4);
      *param_1 = (int)pvVar3;
      FID_conflict__free((void *)0x0);
      iVar1 = *param_1;
      if (iVar1 != 0) {
        param_1[1] = iVar1;
        param_1[2] = iVar1 + 0x10;
        goto LAB_00417067;
      }
    }
    else {
      uVar4 = param_1[2] - *param_1 >> 2;
      if (uVar4 < 0x80000000) {
        pvVar3 = FUN_00417cdb((LPCVOID)*param_1,uVar4 * 2,4);
        if (pvVar3 == (LPVOID)0x0) {
          uVar2 = 0xc;
        }
        else {
          *param_1 = (int)pvVar3;
          param_1[1] = (int)((int)pvVar3 + uVar4 * 4);
          param_1[2] = (int)((int)pvVar3 + uVar4 * 8);
          uVar2 = 0;
        }
        FID_conflict__free((void *)0x0);
        return uVar2;
      }
    }
    uVar2 = 0xc;
  }
  else {
LAB_00417067:
    uVar2 = 0;
  }
  return uVar2;
}



void __cdecl FUN_004170e0(wchar_t **param_1,wchar_t ***param_2)

{
  common_expand_argv_wildcards<wchar_t>(param_1,param_2);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_978dc153c237d78434369da87b74ff60>,class <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> &,class
// <lambda_4a8533e2866a575feecb8298ce776b0d> >(class <lambda_978dc153c237d78434369da87b74ff60>
// &&,class <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> &,class
// <lambda_4a8533e2866a575feecb8298ce776b0d> &&)
// 
// Library: Visual Studio 2015 Release

void __thiscall
__crt_seh_guarded_call<void>::operator()<>
          (__crt_seh_guarded_call<void> *this,<> *param_1,<> *param_2,<> *param_3)

{
  ___acrt_lock(*(int *)param_1);
  <>::operator()(param_2);
  FUN_00417122();
  return;
}



void FUN_00417122(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  void __cdecl __acrt_lock_and_call<class <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> >(enum
// __acrt_lock_id,class <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> &&)
// 
// Library: Visual Studio 2015 Release

void __cdecl __acrt_lock_and_call<>(__acrt_lock_id param_1,<> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  __crt_seh_guarded_call<void> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  __crt_seh_guarded_call<void>::operator()<>(&local_5,(<> *)&local_10,param_2,(<> *)&local_c);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  public: void __thiscall <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c>::operator()(void)const 
// 
// Library: Visual Studio 2015 Release

void __thiscall <>::operator()(<> *this)

{
  int iVar1;
  
  _DAT_0042de48 = *(undefined4 *)(*(int *)(**(int **)this + 0x48) + 4);
  _DAT_0042de4c = *(undefined4 *)(*(int *)(**(int **)this + 0x48) + 8);
  _DAT_0042de44 = *(undefined4 *)(*(int *)(**(int **)this + 0x48) + 0x21c);
  _memcpy_s(&DAT_0042de50,0xc,(void *)(*(int *)(**(int **)this + 0x48) + 0xc),0xc);
  _memcpy_s(&DAT_0042c470,0x101,(void *)(*(int *)(**(int **)this + 0x48) + 0x18),0x101);
  _memcpy_s(&DAT_0042c578,0x100,(void *)(*(int *)(**(int **)this + 0x48) + 0x119),0x100);
  LOCK();
  iVar1 = *(int *)PTR_DAT_0042c898;
  *(int *)PTR_DAT_0042c898 = iVar1 + -1;
  UNLOCK();
  if ((iVar1 + -1 == 0) && ((undefined4 *)PTR_DAT_0042c898 != &DAT_0042c678)) {
    FID_conflict__free(PTR_DAT_0042c898);
  }
  PTR_DAT_0042c898 = *(undefined **)(**(int **)this + 0x48);
  LOCK();
  **(int **)(**(int **)this + 0x48) = **(int **)(**(int **)this + 0x48) + 1;
  UNLOCK();
  return;
}



// Library Function - Single Match
//  wchar_t const * __cdecl CPtoLocaleName(int)
// 
// Library: Visual Studio 2015 Release

wchar_t * __cdecl CPtoLocaleName(int param_1)

{
  if (param_1 == 0x3a4) {
    return L"ja-JP";
  }
  if (param_1 == 0x3a8) {
    return L"zh-CN";
  }
  if (param_1 == 0x3b5) {
    return L"ko-KR";
  }
  if (param_1 != 0x3b6) {
    return (wchar_t *)0x0;
  }
  return L"zh-TW";
}



// Library Function - Single Match
//  int __cdecl getSystemCP(int)
// 
// Library: Visual Studio 2015 Release

int __cdecl getSystemCP(int param_1)

{
  int local_14;
  int local_10;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,(__crt_locale_pointers *)0x0);
  DAT_0042de5c = 0;
  if (param_1 == -2) {
    DAT_0042de5c = 1;
    param_1 = GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_0042de5c = 1;
    param_1 = GetACP();
  }
  else if (param_1 == -4) {
    DAT_0042de5c = 1;
    param_1 = *(UINT *)(local_10 + 8);
  }
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return param_1;
}



// Library Function - Single Match
//  void __cdecl setSBCS(struct __crt_multibyte_data *)
// 
// Library: Visual Studio 2015 Release

void __cdecl setSBCS(__crt_multibyte_data *param_1)

{
  int iVar1;
  __crt_multibyte_data *p_Var2;
  
  p_Var2 = param_1 + 0x18;
  _memset(p_Var2,0,0x101);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  iVar1 = 0x101;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  do {
    *p_Var2 = p_Var2[(int)&DAT_0042c678 - (int)param_1];
    p_Var2 = p_Var2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  p_Var2 = param_1 + 0x119;
  iVar1 = 0x100;
  do {
    *p_Var2 = p_Var2[(int)&DAT_0042c678 - (int)param_1];
    p_Var2 = p_Var2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// Library Function - Single Match
//  void __cdecl setSBUpLow(struct __crt_multibyte_data *)
// 
// Library: Visual Studio 2015 Release

void __cdecl setSBUpLow(__crt_multibyte_data *param_1)

{
  byte bVar1;
  __crt_multibyte_data _Var2;
  BOOL BVar3;
  uint uVar4;
  BYTE *pBVar5;
  __crt_multibyte_data *p_Var6;
  _cpinfo local_71c;
  WORD local_708 [512];
  __crt_multibyte_data local_308 [256];
  __crt_multibyte_data local_208 [256];
  CHAR local_108 [256];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  BVar3 = GetCPInfo(*(UINT *)(param_1 + 4),&local_71c);
  if (BVar3 == 0) {
    uVar4 = 0;
    do {
      p_Var6 = param_1 + uVar4 + 0x119;
      if (p_Var6 + (-0x61 - (int)(param_1 + 0x119)) + 0x20 < (__crt_multibyte_data *)0x1a) {
        param_1[uVar4 + 0x19] = (__crt_multibyte_data)((byte)param_1[uVar4 + 0x19] | 0x10);
        _Var2 = (__crt_multibyte_data)((char)uVar4 + ' ');
LAB_0041749c:
        *p_Var6 = _Var2;
      }
      else {
        if (p_Var6 + (-0x61 - (int)(param_1 + 0x119)) < (__crt_multibyte_data *)0x1a) {
          param_1[uVar4 + 0x19] = (__crt_multibyte_data)((byte)param_1[uVar4 + 0x19] | 0x20);
          _Var2 = (__crt_multibyte_data)((char)uVar4 + -0x20);
          goto LAB_0041749c;
        }
        *p_Var6 = (__crt_multibyte_data)0x0;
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
    pBVar5 = local_71c.LeadByte;
    local_108[0] = ' ';
    while (local_71c.LeadByte[0] != 0) {
      bVar1 = pBVar5[1];
      for (uVar4 = (uint)local_71c.LeadByte[0]; (uVar4 <= bVar1 && (uVar4 < 0x100));
          uVar4 = uVar4 + 1) {
        local_108[uVar4] = ' ';
      }
      pBVar5 = pBVar5 + 2;
      local_71c.LeadByte[0] = *pBVar5;
    }
    ___acrt_GetStringTypeA
              ((__crt_locale_pointers *)0x0,1,local_108,0x100,local_708,*(UINT *)(param_1 + 4),0);
    ___acrt_LCMapStringA
              ((__crt_locale_pointers *)0x0,*(wchar_t **)(param_1 + 0x21c),0x100,local_108,0x100,
               (char *)local_208,0x100,*(int *)(param_1 + 4),0);
    ___acrt_LCMapStringA
              ((__crt_locale_pointers *)0x0,*(wchar_t **)(param_1 + 0x21c),0x200,local_108,0x100,
               (char *)local_308,0x100,*(int *)(param_1 + 4),0);
    uVar4 = 0;
    do {
      if ((local_708[uVar4] & 1) == 0) {
        if ((local_708[uVar4] & 2) != 0) {
          param_1[uVar4 + 0x19] = (__crt_multibyte_data)((byte)param_1[uVar4 + 0x19] | 0x20);
          _Var2 = local_308[uVar4];
          goto LAB_00417443;
        }
        param_1[uVar4 + 0x119] = (__crt_multibyte_data)0x0;
      }
      else {
        param_1[uVar4 + 0x19] = (__crt_multibyte_data)((byte)param_1[uVar4 + 0x19] | 0x10);
        _Var2 = local_208[uVar4];
LAB_00417443:
        param_1[uVar4 + 0x119] = _Var2;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  int __cdecl setmbcp_internal(int,bool)
// 
// Library: Visual Studio 2015 Release

int __cdecl setmbcp_internal(int param_1,bool param_2)

{
  int iVar1;
  __crt_multibyte_data *p_Var2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  __crt_multibyte_data *p_Var6;
  __acrt_ptd **local_10 [2];
  __acrt_ptd *local_8;
  
  local_8 = ___acrt_getptd();
  ___acrt_update_thread_multibyte_data();
  local_10[0] = (__acrt_ptd **)getSystemCP(param_1);
  if (local_10[0] == *(__acrt_ptd ***)(*(int *)(local_8 + 0x48) + 4)) {
    return 0;
  }
  p_Var2 = (__crt_multibyte_data *)__malloc_base(0x220);
  if (p_Var2 != (__crt_multibyte_data *)0x0) {
    puVar5 = *(undefined4 **)(local_8 + 0x48);
    p_Var6 = p_Var2;
    for (iVar4 = 0x88; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)p_Var6 = *puVar5;
      puVar5 = puVar5 + 1;
      p_Var6 = p_Var6 + 4;
    }
    *(undefined4 *)p_Var2 = 0;
    iVar4 = __setmbcp_nolock((int)local_10[0],p_Var2);
    if (iVar4 != -1) {
      if (!param_2) {
        ___acrt_set_locale_changed();
      }
      piVar3 = *(int **)(local_8 + 0x48);
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if ((iVar1 == 1) && (*(undefined4 **)(local_8 + 0x48) != &DAT_0042c678)) {
        FID_conflict__free(*(void **)(local_8 + 0x48));
      }
      *(undefined4 *)p_Var2 = 1;
      p_Var6 = (__crt_multibyte_data *)0x0;
      *(__crt_multibyte_data **)(local_8 + 0x48) = p_Var2;
      if ((((byte)local_8[0x350] & 2) == 0) && (((byte)DAT_0042c1e8 & 1) == 0)) {
        local_10[0] = &local_8;
        __acrt_lock_and_call<>(5,(<> *)local_10);
        if (param_2) {
          PTR_DAT_0042c2e4 = PTR_DAT_0042c898;
        }
      }
      goto LAB_0041753b;
    }
    piVar3 = __errno();
    *piVar3 = 0x16;
  }
  iVar4 = -1;
  p_Var6 = p_Var2;
LAB_0041753b:
  FID_conflict__free(p_Var6);
  return iVar4;
}



undefined4 FUN_004175c5(void)

{
  int in_EAX;
  
  if (DAT_0042de60 == '\0') {
    in_EAX = setmbcp_internal(-3,true);
    DAT_0042de60 = '\x01';
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___acrt_update_thread_multibyte_data
// 
// Library: Visual Studio 2015 Release

int * ___acrt_update_thread_multibyte_data(void)

{
  int iVar1;
  __acrt_ptd *p_Var2;
  int *_Memory;
  
  p_Var2 = ___acrt_getptd();
  if (((*(uint *)(p_Var2 + 0x350) & DAT_0042c1e8) == 0) || (*(int *)(p_Var2 + 0x4c) == 0)) {
    ___acrt_lock(5);
    _Memory = *(int **)(p_Var2 + 0x48);
    if (_Memory != (int *)PTR_DAT_0042c898) {
      if (_Memory != (int *)0x0) {
        LOCK();
        iVar1 = *_Memory;
        *_Memory = iVar1 + -1;
        UNLOCK();
        if ((iVar1 + -1 == 0) && (_Memory != &DAT_0042c678)) {
          FID_conflict__free(_Memory);
        }
      }
      *(undefined **)(p_Var2 + 0x48) = PTR_DAT_0042c898;
      _Memory = (int *)PTR_DAT_0042c898;
      LOCK();
      *(int *)PTR_DAT_0042c898 = *(int *)PTR_DAT_0042c898 + 1;
      UNLOCK();
    }
    FUN_00417674();
  }
  else {
    _Memory = *(int **)(p_Var2 + 0x48);
  }
  if (_Memory == (int *)0x0) {
                    // WARNING: Subroutine does not return
    _abort();
  }
  return _Memory;
}



void FUN_00417674(void)

{
  ___acrt_unlock(5);
  return;
}



// Library Function - Single Match
//  __setmbcp_nolock
// 
// Library: Visual Studio 2015 Release

void __cdecl __setmbcp_nolock(int param_1,__crt_multibyte_data *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  BOOL BVar5;
  BYTE *pBVar6;
  __crt_multibyte_data *p_Var7;
  wchar_t *pwVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  undefined2 *puVar12;
  uint uVar13;
  int local_20;
  _cpinfo local_1c;
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  uVar3 = getSystemCP(param_1);
  if (uVar3 != 0) {
    uVar13 = 0;
    uVar4 = 0;
    local_20 = 0;
LAB_004176c3:
    if (*(uint *)((int)&DAT_0042c380 + uVar4) != uVar3) goto code_r0x004176cf;
    _memset(param_2 + 0x18,0,0x101);
    pbVar9 = (byte *)(local_20 * 0x30 + 0x42c390);
    do {
      bVar1 = *pbVar9;
      pbVar11 = pbVar9;
      while ((bVar1 != 0 && (bVar1 = pbVar11[1], bVar1 != 0))) {
        for (uVar4 = (uint)*pbVar11; (uVar4 <= bVar1 && (uVar4 < 0x100)); uVar4 = uVar4 + 1) {
          param_2[uVar4 + 0x19] =
               (__crt_multibyte_data)((byte)param_2[uVar4 + 0x19] | (&DAT_0042c378)[uVar13]);
          bVar1 = pbVar11[1];
        }
        pbVar11 = pbVar11 + 2;
        bVar1 = *pbVar11;
      }
      uVar13 = uVar13 + 1;
      pbVar9 = pbVar9 + 8;
    } while (uVar13 < 4);
    *(uint *)(param_2 + 4) = uVar3;
    *(undefined4 *)(param_2 + 8) = 1;
    pwVar8 = CPtoLocaleName(uVar3);
    *(wchar_t **)(param_2 + 0x21c) = pwVar8;
    p_Var7 = param_2 + 0xc;
    puVar12 = (undefined2 *)(local_20 * 0x30 + 0x42c384);
    iVar10 = 6;
    do {
      uVar2 = *puVar12;
      puVar12 = puVar12 + 1;
      *(undefined2 *)p_Var7 = uVar2;
      p_Var7 = p_Var7 + 2;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    goto LAB_0041785c;
  }
  setSBCS(param_2);
LAB_00417866:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
code_r0x004176cf:
  local_20 = local_20 + 1;
  uVar4 = uVar4 + 0x30;
  if (0xef < uVar4) goto code_r0x004176dd;
  goto LAB_004176c3;
code_r0x004176dd:
  if (((uVar3 != 65000) && (uVar3 != 0xfde9)) &&
     (BVar5 = IsValidCodePage(uVar3 & 0xffff), BVar5 != 0)) {
    BVar5 = GetCPInfo(uVar3,&local_1c);
    if (BVar5 == 0) {
      if (DAT_0042de5c != 0) {
        setSBCS(param_2);
      }
    }
    else {
      _memset(param_2 + 0x18,0,0x101);
      *(uint *)(param_2 + 4) = uVar3;
      *(undefined4 *)(param_2 + 0x21c) = 0;
      if (local_1c.MaxCharSize < 2) {
        *(undefined4 *)(param_2 + 8) = 0;
      }
      else {
        pBVar6 = local_1c.LeadByte;
        while ((local_1c.LeadByte[0] != 0 && (bVar1 = pBVar6[1], bVar1 != 0))) {
          for (uVar3 = (uint)*pBVar6; uVar3 <= bVar1; uVar3 = uVar3 + 1) {
            param_2[uVar3 + 0x19] = (__crt_multibyte_data)((byte)param_2[uVar3 + 0x19] | 4);
          }
          pBVar6 = pBVar6 + 2;
          local_1c.LeadByte[0] = *pBVar6;
        }
        p_Var7 = param_2 + 0x1a;
        iVar10 = 0xfe;
        do {
          *p_Var7 = (__crt_multibyte_data)((byte)*p_Var7 | 8);
          p_Var7 = p_Var7 + 1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        pwVar8 = CPtoLocaleName(*(int *)(param_2 + 4));
        *(wchar_t **)(param_2 + 0x21c) = pwVar8;
        *(undefined4 *)(param_2 + 8) = 1;
      }
      *(undefined4 *)(param_2 + 0xc) = 0;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined4 *)(param_2 + 0x14) = 0;
LAB_0041785c:
      setSBUpLow(param_2);
    }
  }
  goto LAB_00417866;
}



// Library Function - Single Match
//  _memcpy_s
// 
// Libraries: Visual Studio 2012, Visual Studio 2015, Visual Studio 2017, Visual Studio 2019

errno_t __cdecl _memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t eVar1;
  int *piVar2;
  
  if (_MaxCount == 0) {
    eVar1 = 0;
  }
  else if (_Dst == (void *)0x0) {
    piVar2 = __errno();
    eVar1 = 0x16;
    *piVar2 = 0x16;
    FUN_0040c0d0();
  }
  else if ((_Src == (void *)0x0) || (_DstSize < _MaxCount)) {
    _memset(_Dst,0,_DstSize);
    if (_Src == (void *)0x0) {
      piVar2 = __errno();
      eVar1 = 0x16;
    }
    else {
      if (_MaxCount <= _DstSize) {
        return 0x16;
      }
      piVar2 = __errno();
      eVar1 = 0x22;
    }
    *piVar2 = eVar1;
    FUN_0040c0d0();
  }
  else {
    FUN_004093e0((uint *)_Dst,(uint *)_Src,_MaxCount);
    eVar1 = 0;
  }
  return eVar1;
}



// Library Function - Single Match
//  wchar_t const * __cdecl find_end_of_double_null_terminated_sequence(wchar_t const * const)
// 
// Library: Visual Studio 2015 Release

wchar_t * __cdecl find_end_of_double_null_terminated_sequence(wchar_t *param_1)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  
  wVar1 = *param_1;
  while (wVar1 != L'\0') {
    pwVar2 = param_1;
    do {
      wVar1 = *pwVar2;
      pwVar2 = pwVar2 + 1;
    } while (wVar1 != L'\0');
    param_1 = param_1 + ((int)pwVar2 - (int)(param_1 + 1) >> 1) + 1;
    wVar1 = *param_1;
  }
  return param_1 + 1;
}



// Library Function - Single Match
//  ___dcrt_get_wide_environment_from_os
// 
// Library: Visual Studio 2015 Release

uint * ___dcrt_get_wide_environment_from_os(void)

{
  size_t sVar1;
  LPWCH pWVar2;
  wchar_t *pwVar3;
  uint *puVar4;
  
  pWVar2 = GetEnvironmentStringsW();
  if (pWVar2 == (LPWCH)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    pwVar3 = find_end_of_double_null_terminated_sequence(pWVar2);
    sVar1 = ((int)pwVar3 - (int)pWVar2 >> 1) * 2;
    puVar4 = (uint *)__malloc_base(sVar1);
    if (puVar4 != (uint *)0x0) {
      FUN_004093e0(puVar4,(uint *)pWVar2,sVar1);
    }
    FID_conflict__free((void *)0x0);
    FreeEnvironmentStringsW(pWVar2);
  }
  return puVar4;
}



// Library Function - Single Match
//  int __cdecl common_set_variable_in_environment_nolock<wchar_t>(wchar_t * const,int)
// 
// Library: Visual Studio 2015 Release

int __cdecl common_set_variable_in_environment_nolock<wchar_t>(wchar_t *param_1,int param_2)

{
  uint uVar1;
  wchar_t wVar2;
  int *piVar3;
  wchar_t *pwVar4;
  wchar_t **ppwVar5;
  uint uVar6;
  errno_t eVar7;
  BOOL BVar8;
  uint uVar9;
  int iVar10;
  wchar_t *pwVar11;
  bool bVar12;
  
  if (param_1 == (wchar_t *)0x0) {
    piVar3 = __errno();
    *piVar3 = 0x16;
    return -1;
  }
  pwVar4 = (wchar_t *)FUN_0041d11b((ushort *)param_1,0x3d);
  pwVar11 = param_1;
  if ((pwVar4 == (wchar_t *)0x0) || (pwVar4 == param_1)) {
LAB_00417a02:
    piVar3 = __errno();
    *piVar3 = 0x16;
  }
  else {
    iVar10 = 0;
    bVar12 = pwVar4[1] == L'\0';
    if (DAT_0042da30 == DAT_0042da34) {
      DAT_0042da30 = copy_environment<wchar_t>(DAT_0042da30);
    }
    if (DAT_0042da30 == (wchar_t **)0x0) {
      if ((param_2 == 0) || (DAT_0042da2c == (LPVOID)0x0)) {
        if (bVar12) goto LAB_00417a10;
        if (DAT_0042da2c == (LPVOID)0x0) {
          DAT_0042da2c = __calloc_base(1,4);
          FID_conflict__free((void *)0x0);
          if (DAT_0042da2c == (LPVOID)0x0) goto LAB_00417a0d;
          if (DAT_0042da30 != (wchar_t **)0x0) goto LAB_00417a72;
        }
        DAT_0042da30 = (wchar_t **)__calloc_base(1,4);
        FID_conflict__free((void *)0x0);
      }
      else {
        ppwVar5 = common_get_or_create_environment_nolock<wchar_t>();
        if (ppwVar5 == (wchar_t **)0x0) goto LAB_00417a02;
      }
      if (DAT_0042da30 == (wchar_t **)0x0) goto LAB_00417a0d;
    }
LAB_00417a72:
    ppwVar5 = DAT_0042da30;
    uVar9 = (int)pwVar4 - (int)param_1 >> 1;
    uVar6 = find_in_environment_nolock<wchar_t>(param_1,uVar9);
    if ((-1 < (int)uVar6) && (*ppwVar5 != (wchar_t *)0x0)) {
      FID_conflict__free(ppwVar5[uVar6]);
      if (bVar12) {
        for (; ppwVar5[uVar6] != (wchar_t *)0x0; uVar6 = uVar6 + 1) {
          ppwVar5[uVar6] = ppwVar5[uVar6 + 1];
        }
        ppwVar5 = (wchar_t **)FUN_00417cdb(ppwVar5,uVar6,4);
        FID_conflict__free((void *)0x0);
        if (ppwVar5 != (wchar_t **)0x0) {
LAB_00417b26:
          DAT_0042da30 = ppwVar5;
        }
      }
      else {
        ppwVar5[uVar6] = param_1;
        pwVar11 = (wchar_t *)0x0;
      }
      if (param_2 != 0) {
        pwVar4 = param_1;
        do {
          wVar2 = *pwVar4;
          pwVar4 = pwVar4 + 1;
        } while (wVar2 != L'\0');
        uVar6 = ((int)pwVar4 - (int)(param_1 + 1) >> 1) + 2;
        pwVar4 = (wchar_t *)__calloc_base(uVar6,2);
        if (pwVar4 != (wchar_t *)0x0) {
          eVar7 = _wcscpy_s(pwVar4,uVar6,param_1);
          if (eVar7 != 0) {
                    // WARNING: Subroutine does not return
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          (pwVar4 + uVar9 + 1)[-1] = L'\0';
          BVar8 = SetEnvironmentVariableW
                            (pwVar4,(LPCWSTR)(~-(uint)bVar12 & (uint)(pwVar4 + uVar9 + 1)));
          if (BVar8 == 0) {
            piVar3 = __errno();
            iVar10 = -1;
            *piVar3 = 0x2a;
          }
        }
        FID_conflict__free(pwVar4);
      }
      goto LAB_00417a10;
    }
    if (bVar12) goto LAB_00417a10;
    uVar1 = -uVar6 + 2;
    if ((-uVar6 <= uVar1) && (uVar1 < 0x3fffffff)) {
      ppwVar5 = (wchar_t **)FUN_00417cdb(ppwVar5,uVar1,4);
      FID_conflict__free((void *)0x0);
      if (ppwVar5 != (wchar_t **)0x0) {
        ppwVar5[-uVar6] = param_1;
        ppwVar5[1 - uVar6] = (wchar_t *)0x0;
        pwVar11 = (wchar_t *)0x0;
        goto LAB_00417b26;
      }
    }
  }
LAB_00417a0d:
  iVar10 = -1;
LAB_00417a10:
  FID_conflict__free(pwVar11);
  return iVar10;
}



// Library Function - Single Match
//  wchar_t * * __cdecl copy_environment<wchar_t>(wchar_t * * const)
// 
// Library: Visual Studio 2015 Release

wchar_t ** __cdecl copy_environment<wchar_t>(wchar_t **param_1)

{
  uint _SizeInWords;
  wchar_t wVar1;
  wchar_t *pwVar2;
  wchar_t **ppwVar3;
  LPVOID pvVar4;
  errno_t eVar5;
  int iVar6;
  wchar_t *pwVar7;
  
  if (param_1 == (wchar_t **)0x0) {
    ppwVar3 = (wchar_t **)0x0;
  }
  else {
    iVar6 = 0;
    pwVar2 = *param_1;
    ppwVar3 = param_1;
    while (pwVar2 != (wchar_t *)0x0) {
      ppwVar3 = ppwVar3 + 1;
      iVar6 = iVar6 + 1;
      pwVar2 = *ppwVar3;
    }
    ppwVar3 = (wchar_t **)__calloc_base(iVar6 + 1,4);
    if (ppwVar3 == (wchar_t **)0x0) {
LAB_00417c67:
                    // WARNING: Subroutine does not return
      _abort();
    }
    if (*param_1 != (wchar_t *)0x0) {
      iVar6 = (int)ppwVar3 - (int)param_1;
      do {
        pwVar7 = *param_1;
        pwVar2 = pwVar7 + 1;
        do {
          wVar1 = *pwVar7;
          pwVar7 = pwVar7 + 1;
        } while (wVar1 != L'\0');
        _SizeInWords = ((int)pwVar7 - (int)pwVar2 >> 1) + 1;
        pvVar4 = __calloc_base(_SizeInWords,2);
        *(LPVOID *)(iVar6 + (int)param_1) = pvVar4;
        FID_conflict__free((void *)0x0);
        if (*(int *)(iVar6 + (int)param_1) == 0) goto LAB_00417c67;
        eVar5 = _wcscpy_s(*(wchar_t **)(iVar6 + (int)param_1),_SizeInWords,*param_1);
        if (eVar5 != 0) {
                    // WARNING: Subroutine does not return
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        param_1 = param_1 + 1;
      } while (*param_1 != (wchar_t *)0x0);
    }
    FID_conflict__free((void *)0x0);
  }
  return ppwVar3;
}



// Library Function - Single Match
//  int __cdecl find_in_environment_nolock<wchar_t>(wchar_t const * const,unsigned int)
// 
// Library: Visual Studio 2015 Release

int __cdecl find_in_environment_nolock<wchar_t>(wchar_t *param_1,uint param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = DAT_0042da30;
  iVar3 = *DAT_0042da30;
  piVar4 = DAT_0042da30;
  while( true ) {
    if (iVar3 == 0) {
      return -((int)piVar4 - (int)piVar2 >> 2);
    }
    iVar3 = __wcsnicoll(param_1,(wchar_t *)*piVar4,param_2);
    if ((iVar3 == 0) && ((sVar1 = *(short *)(*piVar4 + param_2 * 2), sVar1 == 0x3d || (sVar1 == 0)))
       ) break;
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
  }
  return (int)piVar4 - (int)piVar2 >> 2;
}



void __cdecl FUN_00417cd0(wchar_t *param_1,int param_2)

{
  common_set_variable_in_environment_nolock<wchar_t>(param_1,param_2);
  return;
}



LPVOID __cdecl FUN_00417cdb(LPCVOID param_1,uint param_2,uint param_3)

{
  int *piVar1;
  LPVOID pvVar2;
  SIZE_T SVar3;
  uint uVar4;
  
  if ((param_2 == 0) || (param_3 <= 0xffffffe0 / param_2)) {
    if (param_1 == (LPCVOID)0x0) {
      SVar3 = 0;
    }
    else {
      SVar3 = FUN_0041bfac(param_1);
    }
    uVar4 = param_2 * param_3;
    pvVar2 = __realloc_base(param_1,uVar4);
    if ((pvVar2 != (LPVOID)0x0) && (SVar3 < uVar4)) {
      _memset((void *)((int)pvVar2 + SVar3),0,uVar4 - SVar3);
    }
  }
  else {
    piVar1 = __errno();
    *piVar1 = 0xc;
    pvVar2 = (LPVOID)0x0;
  }
  return pvVar2;
}



// Library Function - Single Match
//  ___acrt_execute_initializers
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_execute_initializers(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  uVar4 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  puVar5 = param_1;
  if (param_1 != param_2) {
    do {
      pcVar2 = (code *)*puVar5;
      if (pcVar2 != (code *)0x0) {
        guard_check_icall();
        cVar3 = (*pcVar2)();
        if (cVar3 == '\0') break;
      }
      puVar5 = puVar5 + 2;
    } while (puVar5 != param_2);
    if ((puVar5 != param_2) && (puVar5 != param_1)) {
      puVar5 = puVar5 + -1;
      do {
        if ((puVar5[-1] != 0) && (pcVar2 = (code *)*puVar5, pcVar2 != (code *)0x0)) {
          uVar6 = 0;
          guard_check_icall();
          (*pcVar2)(uVar6);
        }
        puVar1 = puVar5 + -1;
        puVar5 = puVar5 + -2;
      } while (puVar1 != param_1);
    }
  }
  __security_check_cookie(uVar4 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  ___acrt_execute_uninitializers
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_execute_uninitializers(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  uVar3 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  if (param_1 != param_2) {
    puVar4 = param_2 + -1;
    do {
      pcVar2 = (code *)*puVar4;
      if (pcVar2 != (code *)0x0) {
        uVar5 = 0;
        guard_check_icall();
        (*pcVar2)(uVar5);
      }
      puVar1 = puVar4 + -1;
      puVar4 = puVar4 + -2;
    } while (puVar1 != param_1);
  }
  __security_check_cookie(uVar3 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  _wcscat_s
// 
// Library: Visual Studio 2015 Release

errno_t __cdecl _wcscat_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src)

{
  wchar_t wVar1;
  int *piVar2;
  wchar_t *pwVar3;
  int iVar4;
  int iStack_14;
  
  if ((_Dst != (wchar_t *)0x0) && (_SizeInWords != 0)) {
    pwVar3 = _Dst;
    if (_Src != (wchar_t *)0x0) {
      do {
        if (*pwVar3 == L'\0') break;
        pwVar3 = pwVar3 + 1;
        _SizeInWords = _SizeInWords - 1;
      } while (_SizeInWords != 0);
      if (_SizeInWords != 0) {
        iVar4 = (int)_Src - (int)pwVar3;
        do {
          wVar1 = *(wchar_t *)(iVar4 + (int)pwVar3);
          *pwVar3 = wVar1;
          pwVar3 = pwVar3 + 1;
          if (wVar1 == L'\0') break;
          _SizeInWords = _SizeInWords - 1;
        } while (_SizeInWords != 0);
        if (_SizeInWords != 0) {
          return 0;
        }
        *_Dst = L'\0';
        piVar2 = __errno();
        iStack_14 = 0x22;
        goto LAB_00417e4c;
      }
    }
    *_Dst = L'\0';
  }
  piVar2 = __errno();
  iStack_14 = 0x16;
LAB_00417e4c:
  *piVar2 = iStack_14;
  FUN_0040c0d0();
  return iStack_14;
}



// Library Function - Single Match
//  int __cdecl common_tcsncpy_s<wchar_t>(wchar_t * const,unsigned int,wchar_t const *
// const,unsigned int)
// 
// Library: Visual Studio 2015 Release

int __cdecl common_tcsncpy_s<wchar_t>(wchar_t *param_1,uint param_2,wchar_t *param_3,uint param_4)

{
  wchar_t wVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  
  if (param_4 == 0) {
    if (param_1 == (wchar_t *)0x0) {
      if (param_2 == 0) {
        return 0;
      }
    }
    else {
LAB_00417eba:
      if (param_2 != 0) {
        if (param_4 == 0) {
          *param_1 = L'\0';
          return 0;
        }
        if (param_3 != (wchar_t *)0x0) {
          uVar3 = param_4;
          uVar4 = param_2;
          pwVar5 = param_1;
          if (param_4 == 0xffffffff) {
            do {
              wVar1 = *(wchar_t *)(((int)param_3 - (int)param_1) + (int)pwVar5);
              *pwVar5 = wVar1;
              pwVar5 = pwVar5 + 1;
              if (wVar1 == L'\0') break;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
          else {
            do {
              wVar1 = *(wchar_t *)(((int)param_3 - (int)param_1) + (int)pwVar5);
              *pwVar5 = wVar1;
              pwVar5 = pwVar5 + 1;
              if ((wVar1 == L'\0') || (uVar4 = uVar4 - 1, uVar4 == 0)) break;
              uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
            if (uVar3 == 0) {
              *pwVar5 = L'\0';
            }
          }
          if (uVar4 != 0) {
            return 0;
          }
          if (param_4 == 0xffffffff) {
            param_1[param_2 - 1] = L'\0';
            return 0x50;
          }
          *param_1 = L'\0';
          piVar2 = __errno();
          iVar6 = 0x22;
          goto LAB_00417edf;
        }
        *param_1 = L'\0';
      }
    }
  }
  else if (param_1 != (wchar_t *)0x0) goto LAB_00417eba;
  piVar2 = __errno();
  iVar6 = 0x16;
LAB_00417edf:
  *piVar2 = iVar6;
  FUN_0040c0d0();
  return iVar6;
}



void __cdecl FUN_00417f65(wchar_t *param_1,uint param_2,wchar_t *param_3,uint param_4)

{
  common_tcsncpy_s<wchar_t>(param_1,param_2,param_3,param_4);
  return;
}



// Library Function - Single Match
//  ___acrt_lowio_create_handle_array
// 
// Library: Visual Studio 2015 Release

undefined4 * ___acrt_lowio_create_handle_array(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)__calloc_base(0x40,0x30);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else if (puVar2 != puVar2 + 0x300) {
    puVar3 = puVar2 + 8;
    do {
      ___acrt_InitializeCriticalSectionEx_12((LPCRITICAL_SECTION)(puVar3 + -8),4000,0);
      puVar3[-2] = 0xffffffff;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar1 = puVar3 + 4;
      puVar3[2] = 0xa0a0000;
      *(undefined1 *)(puVar3 + 3) = 10;
      *(byte *)((int)puVar3 + 0xd) = *(byte *)((int)puVar3 + 0xd) & 0xf8;
      *(undefined1 *)((int)puVar3 + 0xe) = 0;
      puVar3 = puVar3 + 0xc;
    } while (puVar1 != puVar2 + 0x300);
  }
  FID_conflict__free((void *)0x0);
  return puVar2;
}



// Library Function - Single Match
//  ___acrt_lowio_destroy_handle_array
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_lowio_destroy_handle_array(LPCRITICAL_SECTION param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (param_1 != (LPCRITICAL_SECTION)0x0) {
    lpCriticalSection = param_1;
    if (param_1 != param_1 + 0x80) {
      do {
        DeleteCriticalSection(lpCriticalSection);
        lpCriticalSection = lpCriticalSection + 2;
      } while (lpCriticalSection != param_1 + 0x80);
    }
    FID_conflict__free(param_1);
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___acrt_lowio_ensure_fh_exists
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl ___acrt_lowio_ensure_fh_exists(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 < 0x2000) {
    uVar4 = 0;
    ___acrt_lock(7);
    iVar5 = 0;
    iVar3 = DAT_0042dd58;
    while (iVar3 <= (int)param_1) {
      if ((&DAT_0042db58)[iVar5] == 0) {
        puVar2 = ___acrt_lowio_create_handle_array();
        (&DAT_0042db58)[iVar5] = puVar2;
        if (puVar2 == (undefined4 *)0x0) {
          uVar4 = 0xc;
          break;
        }
        iVar3 = DAT_0042dd58 + 0x40;
        DAT_0042dd58 = iVar3;
      }
      iVar5 = iVar5 + 1;
    }
    FUN_004180ae();
  }
  else {
    piVar1 = __errno();
    uVar4 = 9;
    *piVar1 = 9;
    FUN_0040c0d0();
  }
  return uVar4;
}



void FUN_004180ae(void)

{
  ___acrt_unlock(7);
  return;
}



// Library Function - Single Match
//  ___acrt_lowio_lock_fh
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_lowio_lock_fh(uint param_1)

{
  EnterCriticalSection
            ((LPCRITICAL_SECTION)((param_1 & 0x3f) * 0x30 + (&DAT_0042db58)[(int)param_1 >> 6]));
  return;
}



// Library Function - Single Match
//  ___acrt_lowio_unlock_fh
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_lowio_unlock_fh(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)((param_1 & 0x3f) * 0x30 + (&DAT_0042db58)[(int)param_1 >> 6]));
  return;
}



// Library Function - Single Match
//  __free_osfhnd
// 
// Library: Visual Studio 2015 Release

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  int iVar4;
  DWORD nStdHandle;
  
  if ((-1 < param_1) && ((uint)param_1 < DAT_0042dd58)) {
    iVar4 = (param_1 & 0x3fU) * 0x30;
    if (((*(byte *)(iVar4 + 0x28 + (&DAT_0042db58)[param_1 >> 6]) & 1) != 0) &&
       (*(int *)(iVar4 + 0x18 + (&DAT_0042db58)[param_1 >> 6]) != -1)) {
      iVar1 = FUN_0040f3c5();
      if (iVar1 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00418163;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00418163:
      *(undefined4 *)(iVar4 + 0x18 + (&DAT_0042db58)[param_1 >> 6]) = 0xffffffff;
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
// Library: Visual Studio 2015 Release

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
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_0042dd58)) {
      iVar3 = (_FileHandle & 0x3fU) * 0x30;
      if ((*(byte *)((&DAT_0042db58)[_FileHandle >> 6] + 0x28 + iVar3) & 1) != 0) {
        return *(intptr_t *)((&DAT_0042db58)[_FileHandle >> 6] + 0x18 + iVar3);
      }
    }
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    FUN_0040c0d0();
  }
  return -1;
}



// Library Function - Single Match
//  ___acrt_locale_free_monetary
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_locale_free_monetary(int param_1)

{
  if (param_1 != 0) {
    if (*(undefined **)(param_1 + 0xc) != PTR_DAT_0042c194) {
      FID_conflict__free(*(undefined **)(param_1 + 0xc));
    }
    if (*(undefined **)(param_1 + 0x10) != PTR_DAT_0042c198) {
      FID_conflict__free(*(undefined **)(param_1 + 0x10));
    }
    if (*(undefined **)(param_1 + 0x14) != PTR_DAT_0042c19c) {
      FID_conflict__free(*(undefined **)(param_1 + 0x14));
    }
    if (*(undefined **)(param_1 + 0x18) != PTR_DAT_0042c1a0) {
      FID_conflict__free(*(undefined **)(param_1 + 0x18));
    }
    if (*(undefined **)(param_1 + 0x1c) != PTR_DAT_0042c1a4) {
      FID_conflict__free(*(undefined **)(param_1 + 0x1c));
    }
    if (*(undefined **)(param_1 + 0x20) != PTR_DAT_0042c1a8) {
      FID_conflict__free(*(undefined **)(param_1 + 0x20));
    }
    if (*(undefined **)(param_1 + 0x24) != PTR_DAT_0042c1ac) {
      FID_conflict__free(*(undefined **)(param_1 + 0x24));
    }
    if (*(undefined **)(param_1 + 0x38) != PTR_DAT_0042c1c0) {
      FID_conflict__free(*(undefined **)(param_1 + 0x38));
    }
    if (*(undefined **)(param_1 + 0x3c) != PTR_DAT_0042c1c4) {
      FID_conflict__free(*(undefined **)(param_1 + 0x3c));
    }
    if (*(undefined **)(param_1 + 0x40) != PTR_DAT_0042c1c8) {
      FID_conflict__free(*(undefined **)(param_1 + 0x40));
    }
    if (*(undefined **)(param_1 + 0x44) != PTR_DAT_0042c1cc) {
      FID_conflict__free(*(undefined **)(param_1 + 0x44));
    }
    if (*(undefined **)(param_1 + 0x48) != PTR_DAT_0042c1d0) {
      FID_conflict__free(*(undefined **)(param_1 + 0x48));
    }
    if (*(undefined **)(param_1 + 0x4c) != PTR_DAT_0042c1d4) {
      FID_conflict__free(*(undefined **)(param_1 + 0x4c));
    }
  }
  return;
}



// Library Function - Single Match
//  ___acrt_locale_initialize_monetary
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl ___acrt_locale_initialize_monetary(int param_1)

{
  char cVar1;
  wchar_t *pwVar2;
  int *piVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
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
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined4 uVar27;
  char *pcVar28;
  char *pcVar29;
  undefined **ppuVar30;
  int local_1c [2];
  undefined **local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined **local_8;
  
  local_10 = (undefined4 *)0x0;
  local_1c[0] = param_1;
  local_1c[1] = 0;
  if ((*(int *)(param_1 + 0xac) == 0) && (*(int *)(param_1 + 0xb0) == 0)) {
    local_c = (undefined4 *)0x0;
    ppuVar4 = &PTR_DAT_0042c188;
LAB_00418665:
    puVar5 = local_10;
    piVar3 = *(int **)(param_1 + 0x84);
    if (piVar3 != (int *)0x0) {
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
    }
    piVar3 = *(int **)(param_1 + 0x7c);
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar6 = *piVar3;
      *piVar3 = iVar6 + -1;
      UNLOCK();
      if (iVar6 + -1 == 0) {
        FID_conflict__free(*(void **)(param_1 + 0x88));
        FID_conflict__free(*(void **)(param_1 + 0x7c));
      }
    }
    *(undefined4 **)(param_1 + 0x7c) = local_c;
    uVar27 = 0;
    *(undefined4 **)(param_1 + 0x84) = puVar5;
    *(undefined ***)(param_1 + 0x88) = ppuVar4;
  }
  else {
    ppuVar4 = (undefined **)__calloc_base(1,0x50);
    local_8 = ppuVar4;
    FID_conflict__free((void *)0x0);
    if (ppuVar4 != (undefined **)0x0) {
      puVar5 = (undefined4 *)__calloc_base(1,4);
      local_c = puVar5;
      FID_conflict__free((void *)0x0);
      if (puVar5 == (undefined4 *)0x0) {
        FID_conflict__free(ppuVar4);
      }
      else {
        if (*(int *)(param_1 + 0xac) == 0) {
          ppuVar4 = &PTR_DAT_0042c188;
          ppuVar30 = local_8;
          for (iVar6 = 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
            *ppuVar30 = *ppuVar4;
            ppuVar4 = ppuVar4 + 1;
            ppuVar30 = ppuVar30 + 1;
          }
LAB_00418617:
          *local_8 = (undefined *)**(undefined4 **)(param_1 + 0x88);
          local_8[1] = *(undefined **)(*(int *)(param_1 + 0x88) + 4);
          local_8[2] = *(undefined **)(*(int *)(param_1 + 0x88) + 8);
          local_8[0xc] = *(undefined **)(*(int *)(param_1 + 0x88) + 0x30);
          local_8[0xd] = *(undefined **)(*(int *)(param_1 + 0x88) + 0x34);
          *local_c = 1;
          ppuVar4 = local_8;
          if (local_10 != (undefined4 *)0x0) {
            *local_10 = 1;
          }
          goto LAB_00418665;
        }
        puVar5 = (undefined4 *)__calloc_base(1,4);
        local_10 = puVar5;
        FID_conflict__free((void *)0x0);
        if (puVar5 == (undefined4 *)0x0) {
          FID_conflict__free(ppuVar4);
          FID_conflict__free(local_c);
        }
        else {
          pwVar2 = *(wchar_t **)(param_1 + 0xac);
          iVar6 = ___acrt_GetLocaleInfoA
                            ((__crt_locale_pointers *)local_1c,1,pwVar2,0x15,(int *)(ppuVar4 + 3));
          iVar7 = ___acrt_GetLocaleInfoA
                            ((__crt_locale_pointers *)local_1c,1,pwVar2,0x14,(int *)(local_8 + 4));
          iVar8 = ___acrt_GetLocaleInfoA
                            ((__crt_locale_pointers *)local_1c,1,pwVar2,0x16,(int *)(local_8 + 5));
          iVar9 = ___acrt_GetLocaleInfoA
                            ((__crt_locale_pointers *)local_1c,1,pwVar2,0x17,(int *)(local_8 + 6));
          local_14 = local_8 + 7;
          iVar10 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,1,pwVar2,0x18,(int *)local_14);
          iVar11 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,1,pwVar2,0x50,(int *)(local_8 + 8));
          iVar12 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,1,pwVar2,0x51,(int *)(local_8 + 9));
          iVar13 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,0,pwVar2,0x1a,(int *)(local_8 + 10))
          ;
          iVar14 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,0,pwVar2,0x19,
                              (int *)((int)local_8 + 0x29));
          iVar15 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,0,pwVar2,0x54,
                              (int *)((int)local_8 + 0x2a));
          iVar16 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,0,pwVar2,0x55,
                              (int *)((int)local_8 + 0x2b));
          iVar17 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,0,pwVar2,0x56,(int *)(local_8 + 0xb)
                             );
          iVar18 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,0,pwVar2,0x57,
                              (int *)((int)local_8 + 0x2d));
          iVar19 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,0,pwVar2,0x52,
                              (int *)((int)local_8 + 0x2e));
          iVar20 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,0,pwVar2,0x53,
                              (int *)((int)local_8 + 0x2f));
          iVar21 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,2,pwVar2,0x15,(int *)(local_8 + 0xe)
                             );
          iVar22 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,2,pwVar2,0x14,(int *)(local_8 + 0xf)
                             );
          iVar23 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,2,pwVar2,0x16,
                              (int *)(local_8 + 0x10));
          iVar24 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,2,pwVar2,0x17,
                              (int *)(local_8 + 0x11));
          iVar25 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,2,pwVar2,0x50,
                              (int *)(local_8 + 0x12));
          iVar26 = ___acrt_GetLocaleInfoA
                             ((__crt_locale_pointers *)local_1c,2,pwVar2,0x51,
                              (int *)(local_8 + 0x13));
          ppuVar4 = local_8;
          if (iVar26 == 0 &&
              (((((((((((((((((((iVar6 == 0 && iVar7 == 0) && iVar8 == 0) && iVar9 == 0) &&
                             iVar10 == 0) && iVar11 == 0) && iVar12 == 0) && iVar13 == 0) &&
                         iVar14 == 0) && iVar15 == 0) && iVar16 == 0) && iVar17 == 0) && iVar18 == 0
                     ) && iVar19 == 0) && iVar20 == 0) && iVar21 == 0) && iVar22 == 0) &&
                iVar23 == 0) && iVar24 == 0) && iVar25 == 0)) {
            pcVar28 = *local_14;
            while (*pcVar28 != '\0') {
              cVar1 = *pcVar28;
              if ((cVar1 < '0') || ('9' < cVar1)) {
                pcVar29 = pcVar28;
                if (cVar1 != ';') goto LAB_004185ed;
                do {
                  *pcVar29 = pcVar29[1];
                  pcVar29 = pcVar29 + 1;
                } while (*pcVar29 != '\0');
              }
              else {
                *pcVar28 = cVar1 + -0x30;
LAB_004185ed:
                pcVar28 = pcVar28 + 1;
              }
            }
            goto LAB_00418617;
          }
          ___acrt_locale_free_monetary((int)local_8);
          FID_conflict__free(ppuVar4);
          FID_conflict__free(local_c);
          FID_conflict__free(local_10);
        }
      }
    }
    uVar27 = 1;
  }
  return uVar27;
}



// Library Function - Single Match
//  ___acrt_locale_free_numeric
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_locale_free_numeric(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if ((undefined *)*param_1 != PTR_DAT_0042c188) {
      FID_conflict__free((undefined *)*param_1);
    }
    if ((undefined *)param_1[1] != PTR_DAT_0042c18c) {
      FID_conflict__free((undefined *)param_1[1]);
    }
    if ((undefined *)param_1[2] != PTR_DAT_0042c190) {
      FID_conflict__free((undefined *)param_1[2]);
    }
    if ((undefined *)param_1[0xc] != PTR_DAT_0042c1b8) {
      FID_conflict__free((undefined *)param_1[0xc]);
    }
    if ((undefined *)param_1[0xd] != PTR_DAT_0042c1bc) {
      FID_conflict__free((undefined *)param_1[0xd]);
    }
  }
  return;
}



// Library Function - Single Match
//  ___acrt_locale_initialize_numeric
// 
// Library: Visual Studio 2015 Release

undefined ** __cdecl ___acrt_locale_initialize_numeric(int param_1)

{
  char cVar1;
  wchar_t *pwVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined **ppuVar10;
  char *pcVar11;
  undefined4 *puVar12;
  int local_1c [2];
  undefined4 *local_14;
  undefined **local_10;
  undefined4 *local_c;
  undefined **local_8;
  
  local_1c[0] = param_1;
  local_1c[1] = 0;
  if ((*(int *)(param_1 + 0xb0) == 0) && (*(int *)(param_1 + 0xac) == 0)) {
    puVar12 = (undefined4 *)0x0;
    local_c = (undefined4 *)0x0;
    ppuVar10 = &PTR_DAT_0042c188;
  }
  else {
    local_10 = (undefined **)0x1;
    local_8 = (undefined **)__calloc_base(1,0x50);
    if (local_8 == (undefined **)0x0) {
      return (undefined **)0x1;
    }
    puVar12 = *(undefined4 **)(param_1 + 0x88);
    ppuVar10 = local_8;
    for (iVar8 = 0x14; iVar8 != 0; iVar8 = iVar8 + -1) {
      *ppuVar10 = (undefined *)*puVar12;
      puVar12 = puVar12 + 1;
      ppuVar10 = ppuVar10 + 1;
    }
    puVar12 = (undefined4 *)__malloc_base(4);
    local_c = puVar12;
    FID_conflict__free((void *)0x0);
    if (puVar12 == (undefined4 *)0x0) {
      FID_conflict__free(local_8);
      return (undefined **)0x1;
    }
    *puVar12 = 0;
    if (*(int *)(param_1 + 0xb0) == 0) {
      *local_8 = PTR_DAT_0042c188;
      local_8[1] = PTR_DAT_0042c18c;
      local_8[2] = PTR_DAT_0042c190;
      local_8[0xc] = PTR_DAT_0042c1b8;
      local_8[0xd] = PTR_DAT_0042c1bc;
      puVar12 = (undefined4 *)0x0;
    }
    else {
      puVar12 = (undefined4 *)__malloc_base(4);
      local_14 = puVar12;
      FID_conflict__free((void *)0x0);
      if (puVar12 == (undefined4 *)0x0) {
LAB_0041885f:
        FID_conflict__free(local_8);
        FID_conflict__free(local_c);
        return local_10;
      }
      *puVar12 = 0;
      pwVar2 = *(wchar_t **)(param_1 + 0xb0);
      iVar8 = ___acrt_GetLocaleInfoA((__crt_locale_pointers *)local_1c,1,pwVar2,0xe,(int *)local_8);
      iVar4 = ___acrt_GetLocaleInfoA
                        ((__crt_locale_pointers *)local_1c,1,pwVar2,0xf,(int *)(local_8 + 1));
      local_10 = local_8 + 2;
      iVar5 = ___acrt_GetLocaleInfoA
                        ((__crt_locale_pointers *)local_1c,1,pwVar2,0x10,(int *)local_10);
      iVar6 = ___acrt_GetLocaleInfoA
                        ((__crt_locale_pointers *)local_1c,2,pwVar2,0xe,(int *)(local_8 + 0xc));
      iVar7 = ___acrt_GetLocaleInfoA
                        ((__crt_locale_pointers *)local_1c,2,pwVar2,0xf,(int *)(local_8 + 0xd));
      if (iVar7 != 0 || (((iVar8 != 0 || iVar4 != 0) || iVar5 != 0) || iVar6 != 0)) {
        ___acrt_locale_free_numeric(local_8);
        local_10 = (undefined **)0xffffffff;
        goto LAB_0041885f;
      }
      pcVar9 = *local_10;
      while (puVar12 = local_14, *pcVar9 != '\0') {
        cVar1 = *pcVar9;
        if ((cVar1 < '0') || ('9' < cVar1)) {
          pcVar11 = pcVar9;
          if (cVar1 != ';') goto LAB_0041888c;
          do {
            *pcVar11 = pcVar11[1];
            pcVar11 = pcVar11 + 1;
          } while (*pcVar11 != '\0');
        }
        else {
          *pcVar9 = cVar1 + -0x30;
LAB_0041888c:
          pcVar9 = pcVar9 + 1;
        }
      }
    }
    *local_c = 1;
    ppuVar10 = local_8;
    if (puVar12 != (undefined4 *)0x0) {
      *puVar12 = 1;
    }
  }
  piVar3 = *(int **)(param_1 + 0x80);
  if (piVar3 != (int *)0x0) {
    LOCK();
    *piVar3 = *piVar3 + -1;
    UNLOCK();
  }
  piVar3 = *(int **)(param_1 + 0x7c);
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar8 = *piVar3;
    *piVar3 = iVar8 + -1;
    UNLOCK();
    if (iVar8 + -1 == 0) {
      FID_conflict__free(*(void **)(param_1 + 0x7c));
      FID_conflict__free(*(void **)(param_1 + 0x88));
    }
  }
  *(undefined4 **)(param_1 + 0x7c) = local_c;
  *(undefined4 **)(param_1 + 0x80) = puVar12;
  *(undefined ***)(param_1 + 0x88) = ppuVar10;
  return (undefined **)0x0;
}



// Library Function - Single Match
//  void __cdecl free_crt_array_internal(void const * * const,unsigned int)
// 
// Library: Visual Studio 2015 Release

void __cdecl free_crt_array_internal(void **param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = ~-(uint)(param_1 + param_2 < param_1) &
          (uint)((int)(param_1 + param_2) + (3 - (int)param_1)) >> 2;
  if (uVar1 != 0) {
    do {
      FID_conflict__free(*param_1);
      uVar2 = uVar2 + 1;
      param_1 = param_1 + 1;
    } while (uVar2 != uVar1);
  }
  return;
}



// Library Function - Single Match
//  bool __cdecl initialize_lc_time(struct __crt_lc_time_data * const,struct __crt_locale_data *
// const)
// 
// Library: Visual Studio 2015 Release

bool __cdecl initialize_lc_time(__crt_lc_time_data *param_1,__crt_locale_data *param_2)

{
  wchar_t *pwVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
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
  uint uVar16;
  uint uVar17;
  wchar_t *pwVar18;
  uint uVar19;
  __crt_locale_data *local_18;
  undefined4 local_14;
  int local_10;
  wchar_t *local_c;
  __crt_lc_time_data *local_8;
  
  local_14 = 0;
  pwVar18 = *(wchar_t **)(param_2 + 0xb4);
  local_18 = param_2;
  local_c = pwVar18;
  pwVar1 = ___acrt_copy_locale_name(pwVar18);
  uVar17 = 0;
  *(wchar_t **)(param_1 + 0x160) = pwVar1;
  local_8 = (__crt_lc_time_data *)0x31;
  local_10 = 7;
  do {
    uVar16 = ((int)local_8 - 0x30U) % 7;
    uVar2 = ___acrt_GetLocaleInfoA
                      ((__crt_locale_pointers *)&local_18,1,pwVar18,(uint)local_8,
                       (int *)(param_1 + uVar16 * 4));
    uVar19 = (int)local_8 - 7;
    uVar3 = ___acrt_GetLocaleInfoA
                      ((__crt_locale_pointers *)&local_18,1,local_c,uVar19,
                       (int *)(param_1 + uVar16 * 4 + 0x1c));
    uVar4 = ___acrt_GetLocaleInfoA
                      ((__crt_locale_pointers *)&local_18,2,local_c,(uint)local_8,
                       (int *)(param_1 + uVar16 * 4 + 0xb4));
    pwVar18 = local_c;
    uVar16 = ___acrt_GetLocaleInfoA
                       ((__crt_locale_pointers *)&local_18,2,local_c,uVar19,
                        (int *)(param_1 + uVar16 * 4 + 0xd0));
    uVar17 = uVar17 | uVar2 | uVar3 | uVar4 | uVar16;
    local_8 = (__crt_lc_time_data *)((int)local_8 + 1);
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  local_8 = param_1 + 0x68;
  local_c = (wchar_t *)0x38;
  local_10 = 0xc;
  do {
    uVar4 = (int)local_c + 0xc;
    uVar2 = ___acrt_GetLocaleInfoA
                      ((__crt_locale_pointers *)&local_18,1,pwVar18,uVar4,(int *)(local_8 + -0x30));
    uVar3 = ___acrt_GetLocaleInfoA
                      ((__crt_locale_pointers *)&local_18,1,pwVar18,(uint)local_c,(int *)local_8);
    uVar4 = ___acrt_GetLocaleInfoA
                      ((__crt_locale_pointers *)&local_18,2,pwVar18,uVar4,(int *)(local_8 + 0x84));
    pwVar1 = local_c;
    uVar16 = ___acrt_GetLocaleInfoA
                       ((__crt_locale_pointers *)&local_18,2,pwVar18,(uint)local_c,
                        (int *)(local_8 + 0xb4));
    uVar17 = uVar17 | uVar2 | uVar3 | uVar4 | uVar16;
    local_8 = local_8 + 4;
    local_c = (wchar_t *)((int)pwVar1 + 1);
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  iVar5 = ___acrt_GetLocaleInfoA
                    ((__crt_locale_pointers *)&local_18,1,pwVar18,0x28,(int *)(param_1 + 0x98));
  iVar6 = ___acrt_GetLocaleInfoA
                    ((__crt_locale_pointers *)&local_18,1,pwVar18,0x29,(int *)(param_1 + 0x9c));
  iVar7 = ___acrt_GetLocaleInfoA
                    ((__crt_locale_pointers *)&local_18,2,pwVar18,0x28,(int *)(param_1 + 0x14c));
  iVar8 = ___acrt_GetLocaleInfoA
                    ((__crt_locale_pointers *)&local_18,2,pwVar18,0x29,(int *)(param_1 + 0x150));
  iVar9 = ___acrt_GetLocaleInfoA
                    ((__crt_locale_pointers *)&local_18,1,pwVar18,0x1f,(int *)(param_1 + 0xa0));
  iVar10 = ___acrt_GetLocaleInfoA
                     ((__crt_locale_pointers *)&local_18,1,pwVar18,0x20,(int *)(param_1 + 0xa4));
  iVar11 = ___acrt_GetLocaleInfoA
                     ((__crt_locale_pointers *)&local_18,1,pwVar18,0x1003,(int *)(param_1 + 0xa8));
  iVar12 = ___acrt_GetLocaleInfoA
                     ((__crt_locale_pointers *)&local_18,0,pwVar18,0x1009,(int *)(param_1 + 0xac));
  iVar13 = ___acrt_GetLocaleInfoA
                     ((__crt_locale_pointers *)&local_18,2,pwVar18,0x1f,(int *)(param_1 + 0x154));
  iVar14 = ___acrt_GetLocaleInfoA
                     ((__crt_locale_pointers *)&local_18,2,pwVar18,0x20,(int *)(param_1 + 0x158));
  iVar15 = ___acrt_GetLocaleInfoA
                     ((__crt_locale_pointers *)&local_18,2,pwVar18,0x1003,(int *)(param_1 + 0x15c));
  return (bool)('\x01' - (iVar15 != 0 ||
                         ((((((((((uVar17 != 0 || iVar5 != 0) || iVar6 != 0) || iVar7 != 0) ||
                               iVar8 != 0) || iVar9 != 0) || iVar10 != 0) || iVar11 != 0) ||
                           iVar12 != 0) || iVar13 != 0) || iVar14 != 0)));
}



// Library Function - Single Match
//  ___acrt_locale_free_time
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_locale_free_time(void **param_1)

{
  if (param_1 != (void **)0x0) {
    free_crt_array_internal(param_1,7);
    free_crt_array_internal(param_1 + 7,7);
    free_crt_array_internal(param_1 + 0xe,0xc);
    free_crt_array_internal(param_1 + 0x1a,0xc);
    free_crt_array_internal(param_1 + 0x26,2);
    FID_conflict__free(param_1[0x28]);
    FID_conflict__free(param_1[0x29]);
    FID_conflict__free(param_1[0x2a]);
    free_crt_array_internal(param_1 + 0x2d,7);
    free_crt_array_internal(param_1 + 0x34,7);
    free_crt_array_internal(param_1 + 0x3b,0xc);
    free_crt_array_internal(param_1 + 0x47,0xc);
    free_crt_array_internal(param_1 + 0x53,2);
    FID_conflict__free(param_1[0x55]);
    FID_conflict__free(param_1[0x56]);
    FID_conflict__free(param_1[0x57]);
    FID_conflict__free(param_1[0x58]);
  }
  return;
}



// Library Function - Single Match
//  ___acrt_locale_initialize_time
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl ___acrt_locale_initialize_time(__crt_locale_data *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined **_Memory;
  
  if (*(int *)(param_1 + 0xb4) == 0) {
    _Memory = &PTR_DAT_00423180;
LAB_00418d3b:
    ___acrt_locale_release_lc_time_reference(*(undefined ***)(param_1 + 0x9c));
    *(undefined ***)(param_1 + 0x9c) = _Memory;
    uVar2 = 0;
  }
  else {
    _Memory = (undefined **)__calloc_base(1,0x164);
    if ((__crt_lc_time_data *)_Memory == (__crt_lc_time_data *)0x0) {
      FID_conflict__free((void *)0x0);
    }
    else {
      bVar1 = initialize_lc_time((__crt_lc_time_data *)_Memory,param_1);
      if (bVar1) {
        *(undefined4 *)((int)_Memory + 0xb0) = 1;
        FID_conflict__free((void *)0x0);
        goto LAB_00418d3b;
      }
      ___acrt_locale_free_time(_Memory);
      FID_conflict__free(_Memory);
    }
    uVar2 = 1;
  }
  return uVar2;
}



// Library Function - Single Match
//  _wcscspn
// 
// Library: Visual Studio 2015 Release

size_t __cdecl _wcscspn(wchar_t *_Str,wchar_t *_Control)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  
  pwVar1 = _Str;
  if (*_Str != L'\0') {
    do {
      if (*_Control != L'\0') {
        pwVar3 = _Control;
        wVar2 = *_Control;
        do {
          if (*pwVar1 == wVar2) goto LAB_00418d98;
          pwVar3 = pwVar3 + 1;
          wVar2 = *pwVar3;
        } while (wVar2 != L'\0');
      }
      pwVar1 = pwVar1 + 1;
    } while (*pwVar1 != L'\0');
  }
LAB_00418d98:
  return (int)pwVar1 - (int)_Str >> 1;
}



// Library Function - Single Match
//  _wcsncmp
// 
// Library: Visual Studio 2015 Release

int __cdecl _wcsncmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  if (_MaxCount != 0) {
    for (; ((_MaxCount = _MaxCount - 1, _MaxCount != 0 && (*_Str1 != L'\0')) && (*_Str1 == *_Str2));
        _Str1 = _Str1 + 1) {
      _Str2 = _Str2 + 1;
    }
    return (uint)(ushort)*_Str1 - (uint)(ushort)*_Str2;
  }
  return _MaxCount;
}



// Library Function - Single Match
//  _wcspbrk
// 
// Library: Visual Studio 2015 Release

wchar_t * __cdecl _wcspbrk(wchar_t *_Str,wchar_t *_Control)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  
  if (*_Str != L'\0') {
    do {
      if (*_Control != L'\0') {
        pwVar1 = _Control;
        wVar2 = *_Control;
        do {
          if (wVar2 == *_Str) {
            return _Str;
          }
          pwVar1 = pwVar1 + 1;
          wVar2 = *pwVar1;
        } while (wVar2 != L'\0');
      }
      _Str = _Str + 1;
    } while (*_Str != L'\0');
  }
  return (wchar_t *)0x0;
}



// Library Function - Single Match
//  ___acrt_add_locale_ref
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___acrt_add_locale_ref(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  LOCK();
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  UNLOCK();
  piVar1 = *(int **)(param_1 + 0x7c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0x84);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0x80);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0x8c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  puVar2 = (undefined4 *)(param_1 + 0x28);
  iVar3 = 6;
  do {
    if (((undefined2 *)puVar2[-2] != &DAT_0042c2e8) &&
       (piVar1 = (int *)*puVar2, piVar1 != (int *)0x0)) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    if ((puVar2[-3] != 0) && (piVar1 = (int *)puVar2[-1], piVar1 != (int *)0x0)) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    puVar2 = puVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  ___acrt_locale_add_lc_time_reference(*(undefined ***)(param_1 + 0x9c));
  return;
}



// Library Function - Single Match
//  ___acrt_free_locale
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void __cdecl ___acrt_free_locale(void *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_8;
  
  if ((((*(undefined ***)((int)param_1 + 0x88) != (undefined **)0x0) &&
       (*(undefined ***)((int)param_1 + 0x88) != &PTR_DAT_0042c188)) &&
      (*(int **)((int)param_1 + 0x7c) != (int *)0x0)) && (**(int **)((int)param_1 + 0x7c) == 0)) {
    piVar1 = *(int **)((int)param_1 + 0x84);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      FID_conflict__free(piVar1);
      ___acrt_locale_free_monetary(*(int *)((int)param_1 + 0x88));
    }
    piVar1 = *(int **)((int)param_1 + 0x80);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      FID_conflict__free(piVar1);
      ___acrt_locale_free_numeric(*(undefined4 **)((int)param_1 + 0x88));
    }
    FID_conflict__free(*(void **)((int)param_1 + 0x7c));
    FID_conflict__free(*(void **)((int)param_1 + 0x88));
  }
  if ((*(int **)((int)param_1 + 0x8c) != (int *)0x0) && (**(int **)((int)param_1 + 0x8c) == 0)) {
    FID_conflict__free((void *)(*(int *)((int)param_1 + 0x90) + -0xfe));
    FID_conflict__free((void *)(*(int *)((int)param_1 + 0x94) + -0x80));
    FID_conflict__free((void *)(*(int *)((int)param_1 + 0x98) + -0x80));
    FID_conflict__free(*(void **)((int)param_1 + 0x8c));
  }
  ___acrt_locale_free_lc_time_if_unreferenced(*(undefined ***)((int)param_1 + 0x9c));
  puVar2 = (undefined4 *)((int)param_1 + 0xa0);
  local_8 = 6;
  puVar3 = (undefined4 *)((int)param_1 + 0x28);
  do {
    if ((((undefined2 *)puVar3[-2] != &DAT_0042c2e8) &&
        (piVar1 = (int *)*puVar3, piVar1 != (int *)0x0)) && (*piVar1 == 0)) {
      FID_conflict__free(piVar1);
      FID_conflict__free((void *)*puVar2);
    }
    if (((puVar3[-3] != 0) && (piVar1 = (int *)puVar3[-1], piVar1 != (int *)0x0)) && (*piVar1 == 0))
    {
      FID_conflict__free(piVar1);
    }
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 4;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FID_conflict__free(param_1);
  return;
}



// Library Function - Single Match
//  ___acrt_locale_add_lc_time_reference
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

undefined * __cdecl ___acrt_locale_add_lc_time_reference(undefined **param_1)

{
  undefined **ppuVar1;
  undefined *puVar2;
  
  if ((param_1 != (undefined **)0x0) && (param_1 != &PTR_DAT_00423180)) {
    LOCK();
    ppuVar1 = param_1 + 0x2c;
    puVar2 = *ppuVar1;
    *ppuVar1 = *ppuVar1 + 1;
    UNLOCK();
    return puVar2 + 1;
  }
  return (undefined *)0x7fffffff;
}



// Library Function - Single Match
//  ___acrt_locale_free_lc_time_if_unreferenced
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void __cdecl ___acrt_locale_free_lc_time_if_unreferenced(undefined **param_1)

{
  if (((param_1 != (undefined **)0x0) && (param_1 != &PTR_DAT_00423180)) &&
     (param_1[0x2c] == (undefined *)0x0)) {
    ___acrt_locale_free_time(param_1);
    FID_conflict__free(param_1);
  }
  return;
}



// Library Function - Single Match
//  ___acrt_locale_release_lc_time_reference
// 
// Library: Visual Studio 2015 Release

undefined * __cdecl ___acrt_locale_release_lc_time_reference(undefined **param_1)

{
  undefined **ppuVar1;
  undefined *puVar2;
  
  if ((param_1 != (undefined **)0x0) && (param_1 != &PTR_DAT_00423180)) {
    LOCK();
    ppuVar1 = param_1 + 0x2c;
    puVar2 = *ppuVar1;
    *ppuVar1 = *ppuVar1 + -1;
    UNLOCK();
    return puVar2 + -1;
  }
  return (undefined *)0x7fffffff;
}



// Library Function - Single Match
//  ___acrt_release_locale_ref
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___acrt_release_locale_ref(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 != 0) {
    LOCK();
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    UNLOCK();
    piVar1 = *(int **)(param_1 + 0x7c);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0x84);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0x80);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0x8c);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    puVar2 = (undefined4 *)(param_1 + 0x28);
    iVar3 = 6;
    do {
      if (((undefined2 *)puVar2[-2] != &DAT_0042c2e8) &&
         (piVar1 = (int *)*puVar2, piVar1 != (int *)0x0)) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      if ((puVar2[-3] != 0) && (piVar1 = (int *)puVar2[-1], piVar1 != (int *)0x0)) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      puVar2 = puVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    ___acrt_locale_release_lc_time_reference(*(undefined ***)(param_1 + 0x9c));
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___acrt_update_thread_locale_data
// 
// Library: Visual Studio 2015 Release

undefined ** ___acrt_update_thread_locale_data(void)

{
  __acrt_ptd *p_Var1;
  undefined **ppuVar2;
  
  p_Var1 = ___acrt_getptd();
  if (((*(uint *)(p_Var1 + 0x350) & DAT_0042c1e8) == 0) ||
     (ppuVar2 = *(undefined ***)(p_Var1 + 0x4c), ppuVar2 == (undefined **)0x0)) {
    ___acrt_lock(4);
    ppuVar2 = __updatetlocinfoEx_nolock((undefined4 *)(p_Var1 + 0x4c),DAT_0042dd68);
    FUN_00419152();
    if (ppuVar2 == (undefined **)0x0) {
                    // WARNING: Subroutine does not return
      _abort();
    }
  }
  return ppuVar2;
}



void FUN_00419152(void)

{
  ___acrt_unlock(4);
  return;
}



// Library Function - Single Match
//  __updatetlocinfoEx_nolock
// 
// Library: Visual Studio 2015 Release

undefined ** __cdecl __updatetlocinfoEx_nolock(undefined4 *param_1,undefined **param_2)

{
  undefined **ppuVar1;
  
  if ((param_2 == (undefined **)0x0) || (param_1 == (undefined4 *)0x0)) {
    param_2 = (undefined **)0x0;
  }
  else {
    ppuVar1 = (undefined **)*param_1;
    if (ppuVar1 != param_2) {
      *param_1 = param_2;
      ___acrt_add_locale_ref((int)param_2);
      if (((ppuVar1 != (undefined **)0x0) &&
          (___acrt_release_locale_ref((int)ppuVar1), ppuVar1[3] == (undefined *)0x0)) &&
         (ppuVar1 != &PTR_DAT_0042c228)) {
        ___acrt_free_locale(ppuVar1);
      }
    }
  }
  return param_2;
}



// Library Function - Single Match
//  _GetLocaleNameFromDefault
// 
// Library: Visual Studio 2015 Release

void __cdecl _GetLocaleNameFromDefault(int param_1)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t local_b4;
  undefined1 local_b2 [170];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x104;
  iVar2 = ___acrt_GetUserDefaultLocaleName_8(&local_b4,0x55);
  if (1 < iVar2) {
    pwVar3 = &local_b4;
    do {
      wVar1 = *pwVar3;
      pwVar3 = pwVar3 + 1;
    } while (wVar1 != L'\0');
    iVar2 = FUN_00417f65((wchar_t *)(param_1 + 0x250),0x55,&local_b4,
                         ((int)pwVar3 - (int)local_b2 >> 1) + 1);
    if (iVar2 != 0) {
                    // WARNING: Subroutine does not return
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  _GetLocaleNameFromLangCountry
// 
// Library: Visual Studio 2015 Release

void __cdecl _GetLocaleNameFromLangCountry(undefined4 *param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  uint uVar6;
  
  iVar3 = 2;
  psVar4 = (short *)*param_1;
  psVar1 = psVar4 + 1;
  do {
    sVar2 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar2 != 0);
  psVar5 = (short *)param_1[1];
  uVar6 = (uint)((int)psVar4 - (int)psVar1 >> 1 == 3);
  param_1[4] = uVar6;
  psVar1 = psVar5 + 1;
  do {
    sVar2 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar2 != 0);
  param_1[5] = (uint)((int)psVar5 - (int)psVar1 >> 1 == 3);
  if (uVar6 == 0) {
    iVar3 = _GetPrimaryLen((ushort *)*param_1);
  }
  param_1[3] = iVar3;
  ___acrt_EnumSystemLocalesEx_16(_LangCountryEnumProcEx_12,3,0,0);
  uVar6 = param_1[2];
  if ((uVar6 >> 8 & 1) == 0 || ((uVar6 & 7) == 0 || (uVar6 >> 9 & 1) == 0)) {
    param_1[2] = 0;
  }
  return;
}



// Library Function - Single Match
//  _GetLocaleNameFromLanguage
// 
// Library: Visual Studio 2015 Release

void __cdecl _GetLocaleNameFromLanguage(undefined4 *param_1)

{
  short *psVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  
  iVar4 = 2;
  psVar5 = (short *)*param_1;
  psVar1 = psVar5 + 1;
  do {
    sVar2 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar2 != 0);
  uVar3 = (uint)((int)psVar5 - (int)psVar1 >> 1 == 3);
  param_1[4] = uVar3;
  if (uVar3 == 0) {
    iVar4 = _GetPrimaryLen((ushort *)*param_1);
  }
  param_1[3] = iVar4;
  ___acrt_EnumSystemLocalesEx_16(_LanguageEnumProcEx_12,3,0,0);
  if ((*(byte *)(param_1 + 2) & 4) == 0) {
    param_1[2] = 0;
  }
  return;
}



// Library Function - Single Match
//  _GetPrimaryLen
// 
// Library: Visual Studio 2015 Release

int __cdecl _GetPrimaryLen(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 == (ushort *)0x0) {
    return 0;
  }
  while( true ) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    if (((uVar1 < 0x41) || (0x5a < uVar1)) && (0x19 < (ushort)(uVar1 - 0x61))) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



// Library Function - Single Match
//  _LangCountryEnumProcEx@12
// 
// Library: Visual Studio 2015 Release

void _LangCountryEnumProcEx_12(wchar_t *param_1)

{
  short *psVar1;
  wchar_t wVar2;
  short sVar3;
  __acrt_ptd *p_Var4;
  int iVar5;
  short *psVar6;
  wchar_t *pwVar7;
  WCHAR local_88 [64];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  p_Var4 = ___acrt_getptd();
  iVar5 = ___acrt_GetLocaleInfoEx_16
                    (param_1,(-(uint)(*(int *)(p_Var4 + 100) != 0) & 0xfffff005) + 0x1002,local_88,
                     0x40);
  if (iVar5 == 0) {
    *(undefined4 *)(p_Var4 + 0x58) = 0;
    goto LAB_00419632;
  }
  iVar5 = __wcsicmp(*(wchar_t **)(p_Var4 + 0x54),local_88);
  if (iVar5 != 0) goto LAB_004194b8;
  iVar5 = ___acrt_GetLocaleInfoEx_16
                    (param_1,(-(uint)(*(int *)(p_Var4 + 0x60) != 0) & 0xfffff002) + 0x1001,local_88,
                     0x40);
  if (iVar5 == 0) {
    *(undefined4 *)(p_Var4 + 0x58) = 0;
    goto LAB_00419632;
  }
  iVar5 = __wcsicmp(*(wchar_t **)(p_Var4 + 0x50),local_88);
  pwVar7 = param_1;
  if (iVar5 == 0) {
    *(uint *)(p_Var4 + 0x58) = *(uint *)(p_Var4 + 0x58) | 0x304;
    do {
      wVar2 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar2 != L'\0');
LAB_00419431:
    iVar5 = FUN_00417f65((wchar_t *)(p_Var4 + 0x2a0),0x55,param_1,
                         ((int)pwVar7 - (int)(param_1 + 1) >> 1) + 1);
    if (iVar5 != 0) goto LAB_00419649;
  }
  else if (((byte)p_Var4[0x58] & 2) == 0) {
    if ((*(int *)(p_Var4 + 0x5c) == 0) ||
       (iVar5 = __wcsnicmp(*(wchar_t **)(p_Var4 + 0x50),local_88,*(size_t *)(p_Var4 + 0x5c)),
       iVar5 != 0)) {
      if ((((byte)p_Var4[0x58] & 1) != 0) || (iVar5 = _TestDefaultCountry(param_1), iVar5 == 0))
      goto LAB_004194b8;
      *(uint *)(p_Var4 + 0x58) = *(uint *)(p_Var4 + 0x58) | 1;
      do {
        wVar2 = *pwVar7;
        pwVar7 = pwVar7 + 1;
      } while (wVar2 != L'\0');
    }
    else {
      *(uint *)(p_Var4 + 0x58) = *(uint *)(p_Var4 + 0x58) | 2;
      do {
        wVar2 = *pwVar7;
        pwVar7 = pwVar7 + 1;
      } while (wVar2 != L'\0');
    }
    goto LAB_00419431;
  }
LAB_004194b8:
  if ((*(uint *)(p_Var4 + 0x58) & 0x300) == 0x300) goto LAB_00419632;
  iVar5 = ___acrt_GetLocaleInfoEx_16
                    (param_1,(-(uint)(*(int *)(p_Var4 + 0x60) != 0) & 0xfffff002) + 0x1001,local_88,
                     0x40);
  if (iVar5 == 0) {
    *(undefined4 *)(p_Var4 + 0x58) = 0;
    goto LAB_00419632;
  }
  iVar5 = __wcsicmp(*(wchar_t **)(p_Var4 + 0x50),local_88);
  if (iVar5 != 0) goto LAB_00419632;
  *(uint *)(p_Var4 + 0x58) = *(uint *)(p_Var4 + 0x58) | 0x200;
  pwVar7 = param_1;
  if (*(int *)(p_Var4 + 0x60) == 0) {
    if (*(int *)(p_Var4 + 0x5c) != 0) {
      psVar6 = *(short **)(p_Var4 + 0x50);
      psVar1 = psVar6 + 1;
      do {
        sVar3 = *psVar6;
        psVar6 = psVar6 + 1;
      } while (sVar3 != 0);
      if ((int)psVar6 - (int)psVar1 >> 1 == *(int *)(p_Var4 + 0x5c)) {
        iVar5 = _TestDefaultCountry(param_1);
        if (iVar5 == 0) {
          psVar6 = *(short **)(p_Var4 + 0x50);
          psVar1 = psVar6 + 1;
          do {
            sVar3 = *psVar6;
            psVar6 = psVar6 + 1;
          } while (sVar3 != 0);
          iVar5 = _GetPrimaryLen(*(ushort **)(p_Var4 + 0x50));
          if (iVar5 == (int)psVar6 - (int)psVar1 >> 1) goto LAB_00419632;
        }
        *(uint *)(p_Var4 + 0x58) = *(uint *)(p_Var4 + 0x58) | 0x100;
        if (*(short *)(p_Var4 + 0x2a0) != 0) goto LAB_00419632;
        do {
          wVar2 = *pwVar7;
          pwVar7 = pwVar7 + 1;
        } while (wVar2 != L'\0');
        goto LAB_00419550;
      }
    }
    *(uint *)(p_Var4 + 0x58) = *(uint *)(p_Var4 + 0x58) | 0x100;
    if (*(short *)(p_Var4 + 0x2a0) != 0) goto LAB_00419632;
    do {
      wVar2 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar2 != L'\0');
  }
  else {
    *(uint *)(p_Var4 + 0x58) = *(uint *)(p_Var4 + 0x58) | 0x100;
    if (*(short *)(p_Var4 + 0x2a0) != 0) goto LAB_00419632;
    do {
      wVar2 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar2 != L'\0');
  }
LAB_00419550:
  iVar5 = FUN_00417f65((wchar_t *)(p_Var4 + 0x2a0),0x55,param_1,
                       ((int)pwVar7 - (int)(param_1 + 1) >> 1) + 1);
  if (iVar5 != 0) {
LAB_00419649:
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_00419632:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  _LanguageEnumProcEx@12
// 
// Library: Visual Studio 2015 Release

void _LanguageEnumProcEx_12(wchar_t *param_1)

{
  wchar_t wVar1;
  __acrt_ptd *p_Var2;
  int iVar3;
  wchar_t *pwVar4;
  WCHAR local_f8 [120];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  p_Var2 = ___acrt_getptd();
  iVar3 = ___acrt_GetLocaleInfoEx_16
                    (param_1,(-(uint)(*(int *)(p_Var2 + 0x60) != 0) & 0xfffff002) + 0x1001,local_f8,
                     0x78);
  if (iVar3 == 0) {
    *(undefined4 *)(p_Var2 + 0x58) = 0;
  }
  else {
    iVar3 = __wcsicmp(*(wchar_t **)(p_Var2 + 0x50),local_f8);
    if (iVar3 == 0) {
      pwVar4 = param_1;
      do {
        wVar1 = *pwVar4;
        pwVar4 = pwVar4 + 1;
      } while (wVar1 != L'\0');
      iVar3 = FUN_00417f65((wchar_t *)(p_Var2 + 0x2a0),0x55,param_1,
                           ((int)pwVar4 - (int)(param_1 + 1) >> 1) + 1);
      if (iVar3 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(uint *)(p_Var2 + 0x58) = *(uint *)(p_Var2 + 0x58) | 4;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  _ProcessCodePage
// 
// Library: Visual Studio 2015 Release

UINT __cdecl _ProcessCodePage(wchar_t *param_1,int param_2)

{
  wchar_t wVar1;
  uint uVar2;
  int iVar3;
  UINT UVar4;
  uint uVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  bool bVar8;
  UINT local_8;
  
  if ((param_1 != (wchar_t *)0x0) && (uVar2 = 0, *param_1 != L'\0')) {
    pwVar7 = L"ACP";
    pwVar6 = param_1;
    do {
      wVar1 = *pwVar6;
      bVar8 = (ushort)wVar1 < (ushort)*pwVar7;
      if (wVar1 != *pwVar7) {
LAB_0041975b:
        uVar5 = -(uint)bVar8 | 1;
        goto LAB_00419760;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar6[1];
      bVar8 = (ushort)wVar1 < (ushort)pwVar7[1];
      if (wVar1 != pwVar7[1]) goto LAB_0041975b;
      pwVar6 = pwVar6 + 2;
      pwVar7 = pwVar7 + 2;
    } while (wVar1 != L'\0');
    uVar5 = 0;
LAB_00419760:
    if (uVar5 != 0) {
      pwVar7 = L"OCP";
      pwVar6 = param_1;
      do {
        wVar1 = *pwVar6;
        bVar8 = (ushort)wVar1 < (ushort)*pwVar7;
        if (wVar1 != *pwVar7) {
LAB_0041978f:
          uVar2 = -(uint)bVar8 | 1;
          break;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar6[1];
        bVar8 = (ushort)wVar1 < (ushort)pwVar7[1];
        if (wVar1 != pwVar7[1]) goto LAB_0041978f;
        pwVar6 = pwVar6 + 2;
        pwVar7 = pwVar7 + 2;
      } while (wVar1 != L'\0');
      if (uVar2 != 0) {
        UVar4 = __wtol(param_1);
        return UVar4;
      }
      iVar3 = ___acrt_GetLocaleInfoEx_16((wchar_t *)(param_2 + 0x250),0x2000000b,(LPWSTR)&local_8,2)
      ;
      if (iVar3 == 0) {
        return 0;
      }
      return local_8;
    }
  }
  iVar3 = ___acrt_GetLocaleInfoEx_16((wchar_t *)(param_2 + 0x250),0x20001004,(LPWSTR)&local_8,2);
  if (iVar3 == 0) {
    return 0;
  }
  if (local_8 == 0) {
    UVar4 = GetACP();
    return UVar4;
  }
  return local_8;
}



// Library Function - Single Match
//  _TestDefaultCountry
// 
// Library: Visual Studio 2015 Release

void __cdecl _TestDefaultCountry(wchar_t *param_1)

{
  int iVar1;
  WCHAR local_1c [10];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  iVar1 = ___acrt_GetLocaleInfoEx_16(param_1,0x59,local_1c,9);
  if (iVar1 != 0) {
    _wcsncmp(local_1c,param_1,9);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  _TranslateName
// 
// Library: Visual Studio 2015 Release

bool __cdecl _TranslateName(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 1;
  iVar3 = 0;
  if (-1 < param_2) {
    do {
      if (iVar1 == 0) break;
      iVar2 = (iVar3 + param_2) / 2;
      iVar1 = __wcsicmp((wchar_t *)*param_3,*(wchar_t **)(iVar2 * 0xc + param_1));
      if (iVar1 == 0) {
        *param_3 = iVar2 * 0xc + param_1 + 4;
      }
      else if (iVar1 < 0) {
        param_2 = iVar2 + -1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
    } while (iVar3 <= param_2);
  }
  return iVar1 == 0;
}



// Library Function - Single Match
//  ___acrt_get_qualified_locale
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl ___acrt_get_qualified_locale(int param_1,UINT *param_2,LPWSTR param_3)

{
  __acrt_ptd *p_Var1;
  __acrt_ptd *p_Var2;
  wchar_t *pwVar3;
  LPWSTR pWVar4;
  wchar_t wVar5;
  bool bVar6;
  __acrt_ptd *p_Var7;
  undefined3 extraout_var;
  UINT _Val;
  BOOL BVar8;
  int iVar9;
  ushort *puVar10;
  __acrt_ptd *p_Var11;
  
  p_Var7 = ___acrt_getptd();
  p_Var11 = p_Var7 + 0x50;
  p_Var2 = p_Var7 + 0x2a0;
  *(undefined4 *)(p_Var7 + 0x58) = 0;
  *(wchar_t *)p_Var2 = L'\0';
  p_Var1 = p_Var7 + 0x54;
  *(int *)p_Var11 = param_1;
  *(short **)p_Var1 = (short *)(param_1 + 0x80);
  if (*(short *)(param_1 + 0x80) != 0) {
    _TranslateName(0x424308,0x16,(int *)p_Var1);
  }
  if (**(short **)p_Var11 == 0) {
    _GetLocaleNameFromDefault((int)p_Var11);
  }
  else {
    if (**(short **)p_Var1 == 0) {
      _GetLocaleNameFromLanguage((undefined4 *)p_Var11);
    }
    else {
      _GetLocaleNameFromLangCountry((undefined4 *)p_Var11);
    }
    if ((*(int *)(p_Var7 + 0x58) == 0) &&
       (bVar6 = _TranslateName(0x423ff8,0x40,(int *)p_Var11), CONCAT31(extraout_var,bVar6) != 0)) {
      if (**(short **)p_Var1 == 0) {
        _GetLocaleNameFromLanguage((undefined4 *)p_Var11);
      }
      else {
        _GetLocaleNameFromLangCountry((undefined4 *)p_Var11);
      }
    }
  }
  if ((((*(int *)(p_Var7 + 0x58) != 0) &&
       (_Val = _ProcessCodePage((wchar_t *)(param_1 + 0x100),(int)p_Var11), _Val != 0)) &&
      (_Val != 65000)) && ((_Val != 0xfde9 && (BVar8 = IsValidCodePage(_Val & 0xffff), BVar8 != 0)))
     ) {
    if (param_2 != (UINT *)0x0) {
      *param_2 = _Val;
    }
    if (param_3 == (LPWSTR)0x0) {
      return 1;
    }
    pwVar3 = param_3 + 0x90;
    *pwVar3 = L'\0';
    p_Var11 = p_Var2;
    do {
      wVar5 = *(wchar_t *)p_Var11;
      p_Var11 = p_Var11 + 2;
    } while (wVar5 != L'\0');
    iVar9 = FUN_00417f65(pwVar3,0x55,(wchar_t *)p_Var2,
                         ((int)p_Var11 - (int)(p_Var7 + 0x2a2) >> 1) + 1);
    if (iVar9 != 0) {
                    // WARNING: Subroutine does not return
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    iVar9 = ___acrt_GetLocaleInfoEx_16(pwVar3,0x1001,param_3,0x40);
    if (iVar9 != 0) {
      pWVar4 = param_3 + 0x40;
      iVar9 = ___acrt_GetLocaleInfoEx_16(param_3 + 0x90,0x1002,pWVar4,0x40);
      if ((iVar9 != 0) &&
         (((puVar10 = FUN_0041d11b((ushort *)pWVar4,0x5f), puVar10 == (ushort *)0x0 &&
           (puVar10 = FUN_0041d11b((ushort *)pWVar4,0x2e), puVar10 == (ushort *)0x0)) ||
          (iVar9 = ___acrt_GetLocaleInfoEx_16(param_3 + 0x90,7,pWVar4,0x40), iVar9 != 0)))) {
        __itow_s(_Val,param_3 + 0x80,0x10,10);
        return 1;
      }
    }
  }
  return 0;
}



// Library Function - Single Match
//  _CountryEnumProc@4
// 
// Library: Visual Studio 2015 Release

void _CountryEnumProc_4(ushort *param_1)

{
  uint *puVar1;
  __acrt_ptd *p_Var2;
  __acrt_ptd *p_Var3;
  LCID Locale;
  int iVar4;
  WCHAR local_f8 [120];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  p_Var2 = ___acrt_getptd();
  p_Var3 = ___acrt_getptd();
  puVar1 = *(uint **)(p_Var3 + 0x34c);
  Locale = _LcidFromHexString(param_1);
  iVar4 = GetLocaleInfoW(Locale,(-(uint)(*(int *)(p_Var2 + 100) != 0) & 0xfffff005) + 0x1002,
                         local_f8,0x78);
  if (iVar4 == 0) {
    *puVar1 = 0;
  }
  else {
    iVar4 = __wcsicmp(*(wchar_t **)(p_Var2 + 0x54),local_f8);
    if ((iVar4 == 0) && (iVar4 = _TestDefaultCountry((short)Locale), iVar4 != 0)) {
      *puVar1 = *puVar1 | 4;
      puVar1[2] = Locale;
      puVar1[1] = Locale;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  _GetLcidFromCountry
// 
// Library: Visual Studio 2015 Release

void __cdecl _GetLcidFromCountry(byte *param_1)

{
  short *psVar1;
  short sVar2;
  __acrt_ptd *p_Var3;
  short *psVar4;
  
  p_Var3 = ___acrt_getptd();
  psVar4 = *(short **)(p_Var3 + 0x54);
  psVar1 = psVar4 + 1;
  do {
    sVar2 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar2 != 0);
  *(uint *)(p_Var3 + 100) = (uint)((int)psVar4 - (int)psVar1 >> 1 == 3);
  EnumSystemLocalesW(_CountryEnumProc_4,1);
  if ((*param_1 & 4) == 0) {
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}



// Library Function - Single Match
//  _GetLcidFromLangCountry
// 
// Library: Visual Studio 2015 Release

void __cdecl _GetLcidFromLangCountry(uint *param_1)

{
  short *psVar1;
  short sVar2;
  uint uVar3;
  __acrt_ptd *p_Var4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  
  p_Var4 = ___acrt_getptd();
  iVar5 = 2;
  psVar6 = *(short **)(p_Var4 + 0x50);
  psVar1 = psVar6 + 1;
  do {
    sVar2 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar2 != 0);
  psVar7 = *(short **)(p_Var4 + 0x54);
  *(uint *)(p_Var4 + 0x60) = (uint)((int)psVar6 - (int)psVar1 >> 1 == 3);
  psVar1 = psVar7 + 1;
  do {
    sVar2 = *psVar7;
    psVar7 = psVar7 + 1;
  } while (sVar2 != 0);
  *(uint *)(p_Var4 + 100) = (uint)((int)psVar7 - (int)psVar1 >> 1 == 3);
  param_1[1] = 0;
  if (*(int *)(p_Var4 + 0x60) == 0) {
    iVar5 = _GetPrimaryLen(*(ushort **)(p_Var4 + 0x50));
  }
  *(int *)(p_Var4 + 0x5c) = iVar5;
  EnumSystemLocalesW(_LangCountryEnumProc_4,1);
  uVar3 = *param_1;
  if ((uVar3 >> 8 & 1) == 0 || ((uVar3 & 7) == 0 || (uVar3 >> 9 & 1) == 0)) {
    *param_1 = 0;
  }
  return;
}



// Library Function - Single Match
//  _GetLcidFromLanguage
// 
// Library: Visual Studio 2015 Release

void __cdecl _GetLcidFromLanguage(byte *param_1)

{
  short *psVar1;
  short sVar2;
  __acrt_ptd *p_Var3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  
  p_Var3 = ___acrt_getptd();
  iVar5 = 2;
  psVar6 = *(short **)(p_Var3 + 0x50);
  psVar1 = psVar6 + 1;
  do {
    sVar2 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar2 != 0);
  uVar4 = (uint)((int)psVar6 - (int)psVar1 >> 1 == 3);
  *(uint *)(p_Var3 + 0x60) = uVar4;
  if (uVar4 == 0) {
    iVar5 = _GetPrimaryLen(*(ushort **)(p_Var3 + 0x50));
  }
  *(int *)(p_Var3 + 0x5c) = iVar5;
  EnumSystemLocalesW(_LanguageEnumProc_4,1);
  if ((*param_1 & 4) == 0) {
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}



// Library Function - Single Match
//  _GetPrimaryLen
// 
// Library: Visual Studio 2015 Release

int __cdecl _GetPrimaryLen(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    if (((uVar1 < 0x41) || (0x5a < uVar1)) && (0x19 < (ushort)(uVar1 - 0x61))) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



// Library Function - Single Match
//  _LangCountryEnumProc@4
// 
// Library: Visual Studio 2015 Release

void _LangCountryEnumProc_4(ushort *param_1)

{
  short *psVar1;
  short sVar2;
  uint *puVar3;
  uint uVar4;
  __acrt_ptd *p_Var5;
  __acrt_ptd *p_Var6;
  LCID Locale;
  int iVar7;
  short *psVar8;
  uint extraout_EDX;
  WCHAR local_f8 [120];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  p_Var5 = ___acrt_getptd();
  p_Var6 = ___acrt_getptd();
  puVar3 = *(uint **)(p_Var6 + 0x34c);
  Locale = _LcidFromHexString(param_1);
  iVar7 = GetLocaleInfoW(Locale,(-(uint)(*(int *)(p_Var5 + 100) != 0) & 0xfffff005) + 0x1002,
                         local_f8,0x78);
  if (iVar7 == 0) {
LAB_00419cfa:
    *puVar3 = 0;
    goto LAB_00419ed9;
  }
  iVar7 = __wcsicmp(*(wchar_t **)(p_Var5 + 0x54),local_f8);
  if (iVar7 == 0) {
    iVar7 = GetLocaleInfoW(Locale,(-(uint)(*(int *)(p_Var5 + 0x60) != 0) & 0xfffff002) + 0x1001,
                           local_f8,0x78);
    if (iVar7 == 0) goto LAB_00419cfa;
    iVar7 = __wcsicmp(*(wchar_t **)(p_Var5 + 0x50),local_f8);
    if (iVar7 == 0) {
      *puVar3 = *puVar3 | 0x304;
      puVar3[1] = Locale;
LAB_00419dcf:
      puVar3[2] = Locale;
    }
    else if ((*puVar3 & 2) == 0) {
      if ((*(int *)(p_Var5 + 0x5c) == 0) ||
         (iVar7 = __wcsnicmp(*(wchar_t **)(p_Var5 + 0x50),local_f8,*(size_t *)(p_Var5 + 0x5c)),
         iVar7 != 0)) {
        if (((*puVar3 & 1) == 0) && (iVar7 = _TestDefaultCountry((short)Locale), iVar7 != 0)) {
          *puVar3 = extraout_EDX | 1;
          goto LAB_00419dcf;
        }
      }
      else {
        *puVar3 = *puVar3 | 2;
        puVar3[2] = Locale;
        psVar8 = *(short **)(p_Var5 + 0x50);
        psVar1 = psVar8 + 1;
        do {
          sVar2 = *psVar8;
          psVar8 = psVar8 + 1;
        } while (sVar2 != 0);
        if ((int)psVar8 - (int)psVar1 >> 1 == *(int *)(p_Var5 + 0x5c)) {
          puVar3[1] = Locale;
        }
      }
    }
  }
  if ((*puVar3 & 0x300) == 0x300) goto LAB_00419ed9;
  iVar7 = GetLocaleInfoW(Locale,(-(uint)(*(int *)(p_Var5 + 0x60) != 0) & 0xfffff002) + 0x1001,
                         local_f8,0x78);
  if (iVar7 == 0) {
    *puVar3 = 0;
    goto LAB_00419ed9;
  }
  iVar7 = __wcsicmp(*(wchar_t **)(p_Var5 + 0x50),local_f8);
  if (iVar7 == 0) {
    *puVar3 = *puVar3 | 0x200;
    if ((*(int *)(p_Var5 + 0x60) == 0) && (*(int *)(p_Var5 + 0x5c) != 0)) {
      psVar8 = *(short **)(p_Var5 + 0x50);
      psVar1 = psVar8 + 1;
      do {
        sVar2 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar2 != 0);
      if ((int)psVar8 - (int)psVar1 >> 1 != *(int *)(p_Var5 + 0x5c)) goto LAB_00419e34;
      iVar7 = _TestDefaultLanguage(Locale,1);
      if (iVar7 == 0) goto LAB_00419ed9;
      *puVar3 = *puVar3 | 0x100;
    }
    else {
LAB_00419e34:
      *puVar3 = *puVar3 | 0x100;
    }
    uVar4 = puVar3[1];
  }
  else {
    if ((((*(int *)(p_Var5 + 0x60) != 0) || (*(int *)(p_Var5 + 0x5c) == 0)) ||
        (iVar7 = __wcsicmp(*(wchar_t **)(p_Var5 + 0x50),local_f8), iVar7 != 0)) ||
       (iVar7 = _TestDefaultLanguage(Locale,0), iVar7 == 0)) goto LAB_00419ed9;
    *puVar3 = *puVar3 | 0x100;
    uVar4 = puVar3[1];
  }
  if (uVar4 == 0) {
    puVar3[1] = Locale;
  }
LAB_00419ed9:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  _LanguageEnumProc@4
// 
// Library: Visual Studio 2015 Release

void _LanguageEnumProc_4(ushort *param_1)

{
  uint *puVar1;
  __acrt_ptd *p_Var2;
  __acrt_ptd *p_Var3;
  LCID Locale;
  int iVar4;
  WCHAR local_f8 [120];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  p_Var2 = ___acrt_getptd();
  p_Var3 = ___acrt_getptd();
  puVar1 = *(uint **)(p_Var3 + 0x34c);
  Locale = _LcidFromHexString(param_1);
  iVar4 = GetLocaleInfoW(Locale,(-(uint)(*(int *)(p_Var2 + 0x60) != 0) & 0xfffff002) + 0x1001,
                         local_f8,0x78);
  if (iVar4 == 0) {
    *puVar1 = 0;
    goto LAB_00419fb1;
  }
  iVar4 = __wcsicmp(*(wchar_t **)(p_Var2 + 0x50),local_f8);
  if (iVar4 == 0) {
    if (*(int *)(p_Var2 + 0x60) == 0) {
      iVar4 = 1;
      goto LAB_00419f91;
    }
  }
  else {
    if (((*(int *)(p_Var2 + 0x60) != 0) || (*(int *)(p_Var2 + 0x5c) == 0)) ||
       (iVar4 = __wcsicmp(*(wchar_t **)(p_Var2 + 0x50),local_f8), iVar4 != 0)) goto LAB_00419fb1;
    iVar4 = 0;
LAB_00419f91:
    iVar4 = _TestDefaultLanguage(Locale,iVar4);
    if (iVar4 == 0) goto LAB_00419fb1;
  }
  *puVar1 = *puVar1 | 4;
  puVar1[1] = Locale;
  puVar1[2] = Locale;
LAB_00419fb1:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  _LcidFromHexString
// 
// Library: Visual Studio 2015 Release

int __cdecl _LcidFromHexString(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = *param_1;
  while (uVar1 != 0) {
    param_1 = param_1 + 1;
    if ((ushort)(uVar1 - 0x61) < 6) {
      uVar1 = uVar1 - 0x27;
    }
    else if ((ushort)(uVar1 - 0x41) < 6) {
      uVar1 = uVar1 - 7;
    }
    iVar2 = iVar2 * 0x10 + (uVar1 - 0x30);
    uVar1 = *param_1;
  }
  return iVar2;
}



// Library Function - Single Match
//  _ProcessCodePage
// 
// Library: Visual Studio 2015 Release

UINT __cdecl _ProcessCodePage(wchar_t *param_1,int param_2)

{
  wchar_t wVar1;
  uint uVar2;
  int iVar3;
  UINT UVar4;
  uint uVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  bool bVar8;
  UINT local_8;
  
  if ((param_1 != (wchar_t *)0x0) && (uVar2 = 0, *param_1 != L'\0')) {
    pwVar7 = L"ACP";
    pwVar6 = param_1;
    do {
      wVar1 = *pwVar6;
      bVar8 = (ushort)wVar1 < (ushort)*pwVar7;
      if (wVar1 != *pwVar7) {
LAB_0041a060:
        uVar5 = -(uint)bVar8 | 1;
        goto LAB_0041a065;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar6[1];
      bVar8 = (ushort)wVar1 < (ushort)pwVar7[1];
      if (wVar1 != pwVar7[1]) goto LAB_0041a060;
      pwVar6 = pwVar6 + 2;
      pwVar7 = pwVar7 + 2;
    } while (wVar1 != L'\0');
    uVar5 = 0;
LAB_0041a065:
    if (uVar5 != 0) {
      pwVar7 = L"OCP";
      pwVar6 = param_1;
      do {
        wVar1 = *pwVar6;
        bVar8 = (ushort)wVar1 < (ushort)*pwVar7;
        if (wVar1 != *pwVar7) {
LAB_0041a094:
          uVar2 = -(uint)bVar8 | 1;
          break;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar6[1];
        bVar8 = (ushort)wVar1 < (ushort)pwVar7[1];
        if (wVar1 != pwVar7[1]) goto LAB_0041a094;
        pwVar6 = pwVar6 + 2;
        pwVar7 = pwVar7 + 2;
      } while (wVar1 != L'\0');
      if (uVar2 != 0) {
        UVar4 = __wtol(param_1);
        return UVar4;
      }
      iVar3 = GetLocaleInfoW(*(LCID *)(param_2 + 8),0x2000000b,(LPWSTR)&local_8,2);
      if (iVar3 == 0) {
        return 0;
      }
      return local_8;
    }
  }
  iVar3 = GetLocaleInfoW(*(LCID *)(param_2 + 8),0x20001004,(LPWSTR)&local_8,2);
  if (iVar3 == 0) {
    return 0;
  }
  if (local_8 == 0) {
    UVar4 = GetACP();
    return UVar4;
  }
  return local_8;
}



// Library Function - Single Match
//  _TestDefaultCountry
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl _TestDefaultCountry(short param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == *(short *)((int)&DAT_00424430 + uVar1)) {
      return 0;
    }
    uVar1 = uVar1 + 2;
  } while (uVar1 < 0x14);
  return 1;
}



// Library Function - Single Match
//  _TestDefaultLanguage
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl _TestDefaultLanguage(uint param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  __acrt_ptd *p_Var3;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;
  uint local_8;
  
  p_Var3 = ___acrt_getptd();
  iVar4 = GetLocaleInfoW(param_1 & 0x3ff | 0x400,0x20000001,(LPWSTR)&local_8,2);
  if (iVar4 == 0) {
LAB_0041a152:
    uVar5 = 0;
  }
  else {
    if ((param_1 != local_8) && (param_2 != 0)) {
      psVar6 = *(short **)(p_Var3 + 0x50);
      psVar1 = psVar6 + 1;
      do {
        sVar2 = *psVar6;
        psVar6 = psVar6 + 1;
      } while (sVar2 != 0);
      iVar4 = _GetPrimaryLen(*(ushort **)(p_Var3 + 0x50));
      if (iVar4 == (int)psVar6 - (int)psVar1 >> 1) goto LAB_0041a152;
    }
    uVar5 = 1;
  }
  return uVar5;
}



// Library Function - Single Match
//  _TranslateName
// 
// Library: Visual Studio 2015 Release

uint __cdecl _TranslateName(int param_1,int param_2,int *param_3)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (-1 < param_2) {
    do {
      iVar2 = (iVar1 + param_2) / 2;
      in_EAX = __wcsicmp((wchar_t *)*param_3,*(wchar_t **)(iVar2 * 0xc + param_1));
      if (in_EAX == 0) {
        iVar1 = iVar2 * 0xc + param_1 + 4;
        *param_3 = iVar1;
        return CONCAT31((int3)((uint)iVar1 >> 8),1);
      }
      if ((int)in_EAX < 0) {
        param_2 = iVar2 + -1;
      }
      else {
        iVar1 = iVar2 + 1;
      }
    } while (iVar1 <= param_2);
  }
  return in_EAX & 0xffffff00;
}



// Library Function - Single Match
//  ___acrt_get_qualified_locale_downlevel
// 
// Library: Visual Studio 2015 Release

void __cdecl ___acrt_get_qualified_locale_downlevel(int param_1,UINT *param_2,LPWSTR param_3)

{
  short *psVar1;
  __acrt_ptd *p_Var2;
  __acrt_ptd *p_Var3;
  __acrt_ptd *p_Var4;
  uint uVar5;
  UINT _Val;
  BOOL BVar6;
  int iVar7;
  uint local_14;
  LCID local_10;
  LCID local_c;
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  p_Var2 = ___acrt_getptd();
  p_Var3 = p_Var2 + 0x50;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  p_Var4 = ___acrt_getptd();
  *(uint **)(p_Var4 + 0x34c) = &local_14;
  psVar1 = (short *)(param_1 + 0x80);
  *(int *)p_Var3 = param_1;
  p_Var4 = p_Var2 + 0x54;
  *(short **)p_Var4 = psVar1;
  if ((psVar1 != (short *)0x0) && (*psVar1 != 0)) {
    _TranslateName(0x424308,0x16,(int *)p_Var4);
  }
  local_14 = 0;
  if ((*(short **)p_Var3 == (short *)0x0) || (**(short **)p_Var3 == 0)) {
    if ((*(short **)p_Var4 == (short *)0x0) || (**(short **)p_Var4 == 0)) {
      local_14 = 0x104;
      local_10 = GetUserDefaultLCID();
      local_c = local_10;
    }
    else {
      _GetLcidFromCountry((byte *)&local_14);
    }
LAB_0041a303:
    if (local_14 == 0) goto LAB_0041a30b;
  }
  else {
    if ((*(short **)p_Var4 == (short *)0x0) || (**(short **)p_Var4 == 0)) {
      _GetLcidFromLanguage((byte *)&local_14);
    }
    else {
      _GetLcidFromLangCountry(&local_14);
    }
    if (local_14 == 0) {
      uVar5 = _TranslateName(0x423ff8,0x40,(int *)p_Var3);
      if ((char)uVar5 != '\0') {
        if ((*(short **)p_Var4 == (short *)0x0) || (**(short **)p_Var4 == 0)) {
          _GetLcidFromLanguage((byte *)&local_14);
        }
        else {
          _GetLcidFromLangCountry(&local_14);
        }
      }
      goto LAB_0041a303;
    }
  }
  _Val = _ProcessCodePage((wchar_t *)(-(uint)(param_1 != 0) & param_1 + 0x100U),(int)&local_14);
  if ((((_Val != 0) && (_Val != 65000)) && (_Val != 0xfde9)) &&
     ((BVar6 = IsValidCodePage(_Val & 0xffff), BVar6 != 0 &&
      (BVar6 = IsValidLocale(local_10,1), BVar6 != 0)))) {
    if (param_2 != (UINT *)0x0) {
      *param_2 = _Val;
    }
    ___acrt_LCIDToLocaleName_16(local_10,(wchar_t *)(p_Var2 + 0x2a0),0x55,0);
    if (param_3 != (LPWSTR)0x0) {
      ___acrt_LCIDToLocaleName_16(local_10,param_3 + 0x90,0x55,0);
      iVar7 = GetLocaleInfoW(local_10,0x1001,param_3,0x40);
      if ((iVar7 != 0) && (iVar7 = GetLocaleInfoW(local_c,0x1002,param_3 + 0x40,0x40), iVar7 != 0))
      {
        __itow_s(_Val,param_3 + 0x80,0x10,10);
      }
    }
  }
LAB_0041a30b:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  ___hw_cw_sse2
// 
// Library: Visual Studio 2015 Release

uint __cdecl ___hw_cw_sse2(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if ((param_1 & 0x10) != 0) {
    uVar1 = 0x80;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 0x200;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 0x400;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x800;
  }
  if ((param_1 & 1) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  if ((param_1 & 0x80000) != 0) {
    uVar1 = uVar1 | 0x100;
  }
  uVar2 = param_1 & 0x300;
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
  uVar2 = param_1 & 0x3000000;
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
// Library: Visual Studio 2015 Release

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  ushort in_FPUControlWord;
  
  uVar1 = 0;
  if ((in_FPUControlWord & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((in_FPUControlWord & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((in_FPUControlWord & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((in_FPUControlWord & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((in_FPUControlWord & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((in_FPUControlWord & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar3 = in_FPUControlWord & 0xc00;
  if ((in_FPUControlWord & 0xc00) != 0) {
    if (uVar3 == 0x400) {
      uVar1 = uVar1 | 0x100;
    }
    else if (uVar3 == 0x800) {
      uVar1 = uVar1 | 0x200;
    }
    else if (uVar3 == 0xc00) {
      uVar1 = uVar1 | 0x300;
    }
  }
  if ((in_FPUControlWord & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((in_FPUControlWord & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((in_FPUControlWord & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  uVar4 = ~_Mask & uVar1 | _NewValue & _Mask;
  if (uVar4 != uVar1) {
    uVar1 = __hw_cw(uVar4);
    uVar4 = 0;
    if ((uVar1 & 1) != 0) {
      uVar4 = 0x10;
    }
    if ((uVar1 & 4) != 0) {
      uVar4 = uVar4 | 8;
    }
    if ((uVar1 & 8) != 0) {
      uVar4 = uVar4 | 4;
    }
    if ((uVar1 & 0x10) != 0) {
      uVar4 = uVar4 | 2;
    }
    if ((uVar1 & 0x20) != 0) {
      uVar4 = uVar4 | 1;
    }
    if ((uVar1 & 2) != 0) {
      uVar4 = uVar4 | 0x80000;
    }
    uVar2 = uVar1 & 0xc00;
    if ((uVar1 & 0xc00) != 0) {
      if (uVar2 == 0x400) {
        uVar4 = uVar4 | 0x100;
      }
      else if (uVar2 == 0x800) {
        uVar4 = uVar4 | 0x200;
      }
      else if (uVar2 == 0xc00) {
        uVar4 = uVar4 | 0x300;
      }
    }
    if ((uVar1 & 0x300) == 0) {
      uVar4 = uVar4 | 0x20000;
    }
    else if ((uVar1 & 0x300) == 0x200) {
      uVar4 = uVar4 | 0x10000;
    }
    if ((uVar1 & 0x1000) != 0) {
      uVar4 = uVar4 | 0x40000;
    }
  }
  uVar1 = uVar4;
  if (0 < DAT_0042d5e4) {
    uVar2 = 0;
    if ((char)MXCSR < '\0') {
      uVar2 = 0x10;
    }
    if ((MXCSR & 0x200) != 0) {
      uVar2 = uVar2 | 8;
    }
    if ((MXCSR & 0x400) != 0) {
      uVar2 = uVar2 | 4;
    }
    if ((MXCSR & 0x800) != 0) {
      uVar2 = uVar2 | 2;
    }
    if ((MXCSR & 0x1000) != 0) {
      uVar2 = uVar2 | 1;
    }
    if ((MXCSR & 0x100) != 0) {
      uVar2 = uVar2 | 0x80000;
    }
    uVar1 = MXCSR & 0x6000;
    if (uVar1 != 0) {
      if (uVar1 == 0x2000) {
        uVar2 = uVar2 | 0x100;
      }
      else if (uVar1 == 0x4000) {
        uVar2 = uVar2 | 0x200;
      }
      else if (uVar1 == 0x6000) {
        uVar2 = uVar2 | 0x300;
      }
    }
    uVar1 = MXCSR & 0x8040;
    if (uVar1 == 0x40) {
      uVar2 = uVar2 | 0x2000000;
    }
    else if (uVar1 == 0x8000) {
      uVar2 = uVar2 | 0x3000000;
    }
    else if (uVar1 == 0x8040) {
      uVar2 = uVar2 | 0x1000000;
    }
    uVar1 = ~(_Mask & 0x308031f) & uVar2 | _Mask & 0x308031f & _NewValue;
    if (uVar1 != uVar2) {
      uVar1 = ___hw_cw_sse2(uVar1);
      ___set_fpsr_sse2(uVar1);
      uVar2 = 0;
      if ((char)MXCSR < '\0') {
        uVar2 = 0x10;
      }
      if ((MXCSR & 0x200) != 0) {
        uVar2 = uVar2 | 8;
      }
      if ((MXCSR & 0x400) != 0) {
        uVar2 = uVar2 | 4;
      }
      if ((MXCSR & 0x800) != 0) {
        uVar2 = uVar2 | 2;
      }
      if ((MXCSR & 0x1000) != 0) {
        uVar2 = uVar2 | 1;
      }
      if ((MXCSR & 0x100) != 0) {
        uVar2 = uVar2 | 0x80000;
      }
      uVar1 = MXCSR & 0x6000;
      if (uVar1 != 0) {
        if (uVar1 == 0x2000) {
          uVar2 = uVar2 | 0x100;
        }
        else if (uVar1 == 0x4000) {
          uVar2 = uVar2 | 0x200;
        }
        else if (uVar1 == 0x6000) {
          uVar2 = uVar2 | 0x300;
        }
      }
      uVar1 = MXCSR & 0x8040;
      if (uVar1 == 0x40) {
        uVar2 = uVar2 | 0x2000000;
      }
      else if (uVar1 == 0x8000) {
        uVar2 = uVar2 | 0x3000000;
      }
      else if (uVar1 == 0x8040) {
        uVar2 = uVar2 | 0x1000000;
      }
    }
    uVar1 = uVar2 | uVar4;
    if (((uVar2 ^ uVar4) & 0x8031f) != 0) {
      uVar1 = uVar1 | 0x80000000;
    }
  }
  return uVar1;
}



// Library Function - Single Match
//  __hw_cw
// 
// Library: Visual Studio 2015 Release

uint __cdecl __hw_cw(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)((param_1 & 0x10) != 0);
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x10;
  }
  if ((param_1 & 1) != 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((param_1 & 0x80000) != 0) {
    uVar1 = uVar1 | 2;
  }
  uVar2 = param_1 & 0x300;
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
  if ((param_1 & 0x30000) == 0) {
    uVar1 = uVar1 | 0x300;
  }
  else if ((param_1 & 0x30000) == 0x10000) {
    uVar1 = uVar1 | 0x200;
  }
  if ((param_1 & 0x40000) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  return uVar1;
}



// Library Function - Single Match
//  int __cdecl GetTableIndexFromLocaleName(wchar_t const *)
// 
// Library: Visual Studio 2015 Release

int __cdecl GetTableIndexFromLocaleName(wchar_t *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ushort *puVar5;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  local_c = 0xe3;
  while( true ) {
    local_8 = 0x55;
    iVar2 = (local_c + local_10) / 2;
    puVar5 = (ushort *)(&PTR_DAT_00424b68)[iVar2 * 2];
    iVar3 = (int)param_1 - (int)puVar5;
    do {
      uVar4 = *(ushort *)(iVar3 + (int)puVar5);
      if ((0x40 < uVar4) && (uVar4 < 0x5b)) {
        uVar4 = uVar4 + 0x20;
      }
      uVar1 = *puVar5;
      if ((0x40 < uVar1) && (uVar1 < 0x5b)) {
        uVar1 = uVar1 + 0x20;
      }
      puVar5 = puVar5 + 1;
      local_8 = local_8 + -1;
    } while (((local_8 != 0) && (uVar4 != 0)) && (uVar4 == uVar1));
    if ((uint)uVar4 == (uint)uVar1) break;
    if ((int)((uint)uVar4 - (uint)uVar1) < 0) {
      local_c = iVar2 + -1;
    }
    else {
      local_10 = iVar2 + 1;
    }
    if (local_c < local_10) {
      return -1;
    }
  }
  return *(int *)(&DAT_00424b6c + iVar2 * 8);
}



// Library Function - Single Match
//  ___acrt_DownlevelLCIDToLocaleName
// 
// Library: Visual Studio 2015 Release

int __cdecl ___acrt_DownlevelLCIDToLocaleName(int param_1,wchar_t *param_2,rsize_t param_3)

{
  wchar_t *_Src;
  int iVar1;
  uint uVar2;
  errno_t eVar3;
  int iVar4;
  int iVar5;
  
  if ((((param_1 != 0) && (param_1 != 0x400)) && (param_1 != 0x800)) &&
     (((param_2 != (wchar_t *)0x0 || ((int)param_3 < 1)) && (-1 < (int)param_3)))) {
    iVar5 = 0;
    iVar4 = 0xe3;
    do {
      iVar1 = (iVar4 + iVar5) / 2;
      if (param_1 == *(int *)(&DAT_00424448 + iVar1 * 8)) goto LAB_0041a953;
      if (param_1 - *(int *)(&DAT_00424448 + iVar1 * 8) < 0) {
        iVar4 = iVar1 + -1;
      }
      else {
        iVar5 = iVar1 + 1;
      }
    } while (iVar5 <= iVar4);
    iVar1 = -1;
LAB_0041a953:
    if (-1 < iVar1) {
      _Src = *(wchar_t **)(&UNK_0042444c + iVar1 * 8);
      uVar2 = FUN_0040e169(_Src,0x55);
      if (0 < (int)param_3) {
        if ((int)param_3 <= (int)uVar2) {
          return 0;
        }
        eVar3 = _wcscpy_s(param_2,param_3,_Src);
        if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      return uVar2 + 1;
    }
  }
  return 0;
}



// Library Function - Single Match
//  ___acrt_DownlevelLocaleNameToLCID
// 
// Library: Visual Studio 2015 Release

undefined4 __cdecl ___acrt_DownlevelLocaleNameToLCID(wchar_t *param_1)

{
  uint uVar1;
  
  if (param_1 != (wchar_t *)0x0) {
    uVar1 = GetTableIndexFromLocaleName(param_1);
    if ((-1 < (int)uVar1) && (uVar1 < 0xe4)) {
      return *(undefined4 *)(&DAT_00424448 + uVar1 * 8);
    }
  }
  return 0;
}



// Library Function - Single Match
//  int __cdecl translate_text_mode_nolock<char>(int,char * const,unsigned int)
// 
// Library: Visual Studio 2015 Release

int __cdecl translate_text_mode_nolock<char>(int param_1,char *param_2,uint param_3)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  BOOL BVar5;
  char *pcVar6;
  char *pcVar7;
  int unaff_EDI;
  int iVar8;
  DWORD local_1c;
  HANDLE local_18;
  int local_14;
  char *local_10;
  char *local_c;
  char local_5;
  
  local_14 = param_1 >> 6;
  iVar8 = (param_1 & 0x3fU) * 0x30;
  iVar4 = (&DAT_0042db58)[local_14];
  local_18 = *(HANDLE *)(iVar4 + 0x18 + iVar8);
  if ((param_3 == 0) || (*param_2 != '\n')) {
    pbVar1 = (byte *)(iVar4 + 0x28 + iVar8);
    *pbVar1 = *pbVar1 & 0xfb;
  }
  else {
    pbVar1 = (byte *)(iVar4 + 0x28 + iVar8);
    *pbVar1 = *pbVar1 | 4;
  }
  local_c = param_2 + param_3;
  pcVar7 = param_2;
  if (param_2 < local_c) {
    local_10 = param_2 + 1;
    pcVar6 = param_2;
    do {
      cVar2 = *pcVar6;
      if (cVar2 == '\x1a') {
        bVar3 = *(byte *)((&DAT_0042db58)[local_14] + 0x28 + iVar8);
        if ((bVar3 & 0x40) == 0) {
          *(byte *)((&DAT_0042db58)[local_14] + 0x28 + iVar8) = bVar3 | 2;
        }
        else {
          *pcVar7 = *pcVar6;
          pcVar7 = pcVar7 + 1;
        }
        break;
      }
      if (cVar2 == '\r') {
        if (local_c <= local_10) {
          local_10 = local_10 + 1;
          BVar5 = ReadFile(local_18,&local_5,1,&local_1c,(LPOVERLAPPED)0x0);
          if ((BVar5 == 0) || (local_1c == 0)) {
LAB_0041aade:
            *pcVar7 = '\r';
            pcVar7 = pcVar7 + 1;
          }
          else if ((*(byte *)((&DAT_0042db58)[local_14] + 0x28 + iVar8) & 0x48) == 0) {
            if ((local_5 == '\n') && (pcVar7 == param_2)) {
              *pcVar7 = '\n';
              pcVar7 = pcVar7 + 1;
            }
            else {
              __lseeki64_nolock(param_1,0x1ffffffff,unaff_EDI);
              if (local_5 != '\n') goto LAB_0041aade;
            }
          }
          else if (local_5 == '\n') {
            *pcVar7 = '\n';
          }
          else {
            *pcVar7 = '\r';
            *(char *)((&DAT_0042db58)[local_14] + 0x2a + iVar8) = local_5;
          }
          goto LAB_0041aae8;
        }
        if (*local_10 == '\n') {
          pcVar6 = pcVar6 + 2;
          *pcVar7 = '\n';
          local_10 = local_10 + 2;
          pcVar7 = pcVar7 + 1;
        }
        else {
          *pcVar7 = '\r';
          pcVar7 = pcVar7 + 1;
          pcVar6 = pcVar6 + 1;
          local_10 = local_10 + 1;
        }
      }
      else {
        *pcVar7 = cVar2;
        pcVar7 = pcVar7 + 1;
        local_10 = local_10 + 1;
LAB_0041aae8:
        pcVar6 = pcVar6 + 1;
      }
    } while (pcVar6 < local_c);
  }
  return (int)pcVar7 - (int)param_2;
}



// Library Function - Single Match
//  int __cdecl translate_text_mode_nolock<wchar_t>(int,wchar_t * const,unsigned int)
// 
// Library: Visual Studio 2015 Release

int __cdecl translate_text_mode_nolock<wchar_t>(int param_1,wchar_t *param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  wchar_t wVar3;
  int iVar4;
  BOOL BVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  int unaff_EDI;
  int iVar9;
  DWORD local_1c;
  HANDLE local_18;
  wchar_t *local_14;
  wchar_t *local_10;
  int local_c;
  short local_8 [2];
  
  local_c = param_1 >> 6;
  iVar9 = (param_1 & 0x3fU) * 0x30;
  iVar4 = (&DAT_0042db58)[local_c];
  local_18 = *(HANDLE *)(iVar4 + 0x18 + iVar9);
  if ((param_3 == 0) || (*param_2 != L'\n')) {
    pbVar1 = (byte *)(iVar4 + 0x28 + iVar9);
    *pbVar1 = *pbVar1 & 0xfb;
  }
  else {
    pbVar1 = (byte *)(iVar4 + 0x28 + iVar9);
    *pbVar1 = *pbVar1 | 4;
  }
  local_14 = param_2 + param_3;
  pwVar8 = param_2;
  if (param_2 < local_14) {
    local_10 = param_2 + 1;
    pwVar6 = param_2;
    do {
      wVar3 = *pwVar6;
      if (wVar3 == L'\x1a') {
        bVar2 = *(byte *)((&DAT_0042db58)[local_c] + 0x28 + iVar9);
        if ((bVar2 & 0x40) == 0) {
          *(byte *)((&DAT_0042db58)[local_c] + 0x28 + iVar9) = bVar2 | 2;
        }
        else {
          *pwVar8 = *pwVar6;
          pwVar8 = pwVar8 + 1;
        }
        break;
      }
      if (wVar3 == L'\r') {
        if (local_10 < local_14) {
          if (*local_10 == L'\n') {
            pwVar7 = pwVar6 + 2;
            *pwVar8 = L'\n';
            local_10 = local_10 + 2;
            pwVar8 = pwVar8 + 1;
            goto LAB_0041aca6;
          }
          *pwVar8 = L'\r';
          pwVar8 = pwVar8 + 1;
          local_10 = local_10 + 1;
        }
        else {
          local_10 = local_10 + 1;
          pwVar7 = pwVar6 + 1;
          BVar5 = ReadFile(local_18,local_8,2,&local_1c,(LPOVERLAPPED)0x0);
          if ((BVar5 == 0) || (local_1c == 0)) {
LAB_0041ac97:
            *pwVar8 = L'\r';
            pwVar8 = pwVar8 + 1;
          }
          else if ((*(byte *)((&DAT_0042db58)[local_c] + 0x28 + iVar9) & 0x48) == 0) {
            if ((local_8[0] == 10) && (pwVar8 == param_2)) {
              *pwVar8 = L'\n';
              pwVar8 = pwVar8 + 1;
              goto LAB_0041aca6;
            }
            __lseeki64_nolock(param_1,0x1ffffffff,unaff_EDI);
            if (local_8[0] != 10) goto LAB_0041ac97;
          }
          else if (local_8[0] == 10) {
            *pwVar8 = L'\n';
          }
          else {
            *pwVar8 = L'\r';
            *(char *)((&DAT_0042db58)[local_c] + 0x2a + iVar9) = (char)local_8[0];
            *(char *)((&DAT_0042db58)[local_c] + 0x2b + iVar9) = (char)((ushort)local_8[0] >> 8);
            *(undefined1 *)((&DAT_0042db58)[local_c] + 0x2c + iVar9) = 10;
          }
        }
        pwVar7 = pwVar6 + 1;
      }
      else {
        pwVar7 = pwVar6 + 1;
        *pwVar8 = wVar3;
        pwVar8 = pwVar8 + 1;
        local_10 = local_10 + 1;
      }
LAB_0041aca6:
      pwVar6 = pwVar7;
    } while (pwVar7 < local_14);
  }
  return (int)pwVar8 - (int)param_2 & 0xfffffffe;
}



// Library Function - Single Match
//  int __cdecl translate_ansi_or_utf8_nolock(int,char * const,unsigned int,wchar_t * const,unsigned
// int)
// 
// Library: Visual Studio 2015 Release

int __cdecl
translate_ansi_or_utf8_nolock(int param_1,char *param_2,uint param_3,wchar_t *param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  DWORD DVar5;
  int iVar6;
  uint uVar7;
  int unaff_ESI;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  
  iVar3 = translate_text_mode_nolock<char>(param_1,param_2,param_3);
  if (iVar3 == 0) {
    return 0;
  }
  iVar6 = param_1 >> 6;
  iVar10 = (param_1 & 0x3fU) * 0x30;
  iVar2 = (&DAT_0042db58)[iVar6];
  if (*(char *)(iVar2 + 0x29 + iVar10) != '\0') {
    pbVar8 = (byte *)(param_2 + iVar3 + -1);
    bVar1 = *pbVar8;
    if ((char)bVar1 < '\0') {
      uVar7 = 1;
      while ((((&DAT_0042c8a0)[bVar1] == '\0' && (uVar7 < 5)) && (param_2 <= pbVar8))) {
        pbVar8 = pbVar8 + -1;
        uVar7 = uVar7 + 1;
        bVar1 = *pbVar8;
      }
      if ((char)(&DAT_0042c8a0)[*pbVar8] == 0) {
        piVar4 = __errno();
        *piVar4 = 0x2a;
        return -1;
      }
      if ((int)(char)(&DAT_0042c8a0)[*pbVar8] + 1U == uVar7) {
        pbVar8 = pbVar8 + uVar7;
      }
      else if ((*(byte *)(iVar2 + 0x28 + iVar10) & 0x48) == 0) {
        __lseeki64_nolock(param_1,CONCAT44(1,(int)-uVar7 >> 0x1f),unaff_ESI);
      }
      else {
        pbVar9 = pbVar8 + 1;
        *(byte *)(iVar2 + 0x2a + iVar10) = *pbVar8;
        if (1 < uVar7) {
          bVar1 = *pbVar9;
          pbVar9 = pbVar8 + 2;
          *(byte *)((&DAT_0042db58)[iVar6] + 0x2b + iVar10) = bVar1;
        }
        if (uVar7 == 3) {
          bVar1 = *pbVar9;
          pbVar9 = pbVar9 + 1;
          *(byte *)((&DAT_0042db58)[iVar6] + 0x2c + iVar10) = bVar1;
        }
        pbVar8 = pbVar9 + -uVar7;
      }
    }
    else {
      pbVar8 = pbVar8 + 1;
    }
    iVar3 = MultiByteToWideChar(0xfde9,0,param_2,(int)pbVar8 - (int)param_2,param_4,param_5);
    if (iVar3 == 0) {
      DVar5 = GetLastError();
      ___acrt_errno_map_os_error(DVar5);
      return -1;
    }
    pbVar9 = (byte *)((&DAT_0042db58)[iVar6] + 0x2d + iVar10);
    *pbVar9 = *pbVar9 ^ ((iVar3 != (int)pbVar8 - (int)param_2) * '\x02' ^
                        *(byte *)((&DAT_0042db58)[iVar6] + 0x2d + iVar10)) & 2;
    return iVar3 * 2;
  }
  return iVar3;
}



// Library Function - Single Match
//  int __cdecl translate_utf16_from_console_nolock(int,wchar_t * const,unsigned int)
// 
// Library: Visual Studio 2015 Release

int __cdecl translate_utf16_from_console_nolock(int param_1,wchar_t *param_2,uint param_3)

{
  wchar_t *pwVar1;
  byte *pbVar2;
  wchar_t wVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  
  pwVar1 = param_2 + param_3;
  pwVar6 = param_2;
  if (param_2 < pwVar1) {
    pwVar5 = param_2 + 1;
    pwVar4 = param_2;
    do {
      wVar3 = *pwVar4;
      if (wVar3 == L'\x1a') {
        pbVar2 = (byte *)((&DAT_0042db58)[param_1 >> 6] + 0x28 + (param_1 & 0x3fU) * 0x30);
        *pbVar2 = *pbVar2 | 2;
        break;
      }
      if (((wVar3 == L'\r') && (pwVar5 < pwVar1)) && (*pwVar5 == L'\n')) {
        pwVar4 = pwVar4 + 2;
        *pwVar6 = L'\n';
        pwVar5 = pwVar5 + 2;
      }
      else {
        *pwVar6 = wVar3;
        pwVar4 = pwVar4 + 1;
        pwVar5 = pwVar5 + 1;
      }
      pwVar6 = pwVar6 + 1;
    } while (pwVar4 < pwVar1);
  }
  return (int)pwVar6 - (int)param_2 & 0xfffffffe;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __read
// 
// Library: Visual Studio 2015 Release

int __cdecl __read(int _FileHandle,void *_DstBuf,uint _MaxCharCount)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    return -1;
  }
  if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_0042dd58)) {
    iVar3 = (_FileHandle & 0x3fU) * 0x30;
    if ((*(byte *)((&DAT_0042db58)[_FileHandle >> 6] + 0x28 + iVar3) & 1) != 0) {
      if (_MaxCharCount < 0x80000000) {
        ___acrt_lowio_lock_fh(_FileHandle);
        iVar4 = -1;
        if ((*(byte *)((&DAT_0042db58)[_FileHandle >> 6] + 0x28 + iVar3) & 1) == 0) {
          piVar2 = __errno();
          *piVar2 = 9;
          puVar1 = ___doserrno();
          *puVar1 = 0;
        }
        else {
          iVar4 = __read_nolock(_FileHandle,_DstBuf,_MaxCharCount);
        }
        FUN_0041af9a();
        return iVar4;
      }
      puVar1 = ___doserrno();
      *puVar1 = 0;
      piVar2 = __errno();
      *piVar2 = 0x16;
      goto LAB_0041afb5;
    }
  }
  puVar1 = ___doserrno();
  *puVar1 = 0;
  piVar2 = __errno();
  *piVar2 = 9;
LAB_0041afb5:
  FUN_0040c0d0();
  return -1;
}



void FUN_0041af9a(void)

{
  uint unaff_ESI;
  
  ___acrt_lowio_unlock_fh(unaff_ESI);
  return;
}



// Library Function - Single Match
//  __read_nolock
// 
// Library: Visual Studio 2015 Release

int __cdecl __read_nolock(int _FileHandle,void *_DstBuf,uint _MaxCharCount)

{
  uint uVar1;
  ulong *puVar2;
  int *piVar3;
  wchar_t *pwVar4;
  int iVar5;
  BOOL BVar6;
  ulong uVar7;
  size_t sVar8;
  int unaff_ESI;
  wchar_t *_Memory;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  DWORD local_2c;
  wchar_t *local_28;
  uint local_24;
  HANDLE local_20;
  int local_1c;
  uint local_18;
  int local_14;
  size_t local_10;
  wchar_t *local_c;
  char local_6;
  byte local_5;
  
  if (_FileHandle == -2) {
    puVar2 = ___doserrno();
    *puVar2 = 0;
    piVar3 = __errno();
    *piVar3 = 9;
    return -1;
  }
  if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_0042dd58)) {
    local_18 = 1;
    iVar9 = _FileHandle >> 6;
    local_1c = (_FileHandle & 0x3fU) * 0x30;
    iVar5 = (&DAT_0042db58)[iVar9];
    local_5 = *(byte *)(local_1c + 0x28 + iVar5);
    local_14 = iVar9;
    if ((local_5 & 1) != 0) {
      if (_MaxCharCount < 0x80000000) {
        if ((_MaxCharCount == 0) || ((local_5 & 2) != 0)) {
          return 0;
        }
        if (_DstBuf != (void *)0x0) {
          local_20 = *(HANDLE *)(local_1c + 0x18 + iVar5);
          local_5 = *(char *)(local_1c + 0x29 + iVar5);
          if (local_5 == '\x01') {
            if ((~(byte)_MaxCharCount & 1) == 0) goto LAB_0041b0ac;
            local_10 = 4;
            if (3 < _MaxCharCount >> 1) {
              local_10 = _MaxCharCount >> 1;
            }
            pwVar4 = (wchar_t *)__malloc_base(local_10);
            FID_conflict__free((void *)0x0);
            FID_conflict__free((void *)0x0);
            local_c = pwVar4;
            if (pwVar4 != (wchar_t *)0x0) {
              lVar11 = __lseeki64_nolock(_FileHandle,(ulonglong)local_18 << 0x20,unaff_ESI);
              iVar5 = (&DAT_0042db58)[iVar9];
              *(int *)(local_1c + 0x20 + iVar5) = (int)lVar11;
              *(int *)(local_1c + 0x24 + iVar5) = (int)((ulonglong)lVar11 >> 0x20);
              _Memory = pwVar4;
              goto LAB_0041b13d;
            }
            piVar3 = __errno();
            *piVar3 = 0xc;
            puVar2 = ___doserrno();
            *puVar2 = 8;
          }
          else if ((local_5 == '\x02') && ((~_MaxCharCount & 1) == 0)) {
LAB_0041b0ac:
            puVar2 = ___doserrno();
            *puVar2 = 0;
            piVar3 = __errno();
            *piVar3 = 0x16;
            FUN_0040c0d0();
            pwVar4 = (wchar_t *)0x0;
          }
          else {
            local_10 = _MaxCharCount;
            local_c = (wchar_t *)_DstBuf;
            pwVar4 = (wchar_t *)_DstBuf;
            _Memory = (wchar_t *)0x0;
LAB_0041b13d:
            uVar10 = 0;
            local_24 = (&DAT_0042db58)[local_14];
            sVar8 = local_10;
            if ((((*(byte *)(local_1c + 0x28 + local_24) & 0x48) != 0) &&
                (local_6 = *(char *)(local_1c + 0x2a + local_24), local_6 != '\n')) &&
               (local_10 != 0)) {
              *(char *)pwVar4 = local_6;
              local_c = (wchar_t *)((int)pwVar4 + 1);
              sVar8 = local_10 - 1;
              *(undefined1 *)(local_1c + 0x2a + (&DAT_0042db58)[local_14]) = 10;
              uVar10 = local_18;
              if (((local_5 != '\0') &&
                  (local_6 = *(char *)(local_1c + 0x2b + (&DAT_0042db58)[local_14]), local_6 != '\n'
                  )) && (sVar8 != 0)) {
                uVar10 = 2;
                *(char *)local_c = local_6;
                local_c = pwVar4 + 1;
                sVar8 = local_10 - 2;
                *(undefined1 *)(local_1c + 0x2b + (&DAT_0042db58)[local_14]) = 10;
                if (((local_5 == (char)local_18) &&
                    (local_6 = *(char *)(local_1c + 0x2c + (&DAT_0042db58)[local_14]),
                    local_6 != '\n')) && (sVar8 != 0)) {
                  uVar10 = 3;
                  *(char *)local_c = local_6;
                  local_c = (wchar_t *)((int)pwVar4 + 3);
                  *(undefined1 *)(local_1c + 0x2c + (&DAT_0042db58)[local_14]) = 10;
                  sVar8 = local_10 - 3;
                }
              }
            }
            local_10 = sVar8;
            local_28 = pwVar4;
            iVar5 = __isatty(_FileHandle);
            pwVar4 = _Memory;
            if (((iVar5 == 0) ||
                ((*(byte *)(local_1c + 0x28 + (&DAT_0042db58)[local_14]) & 0x80) == 0)) ||
               (BVar6 = GetConsoleMode(local_20,&local_2c), BVar6 == 0)) {
              local_18 = local_18 & 0xffffff00;
LAB_0041b2ab:
              BVar6 = ReadFile(local_20,local_c,local_10,&local_24,(LPOVERLAPPED)0x0);
              if ((BVar6 != 0) && (uVar1 = local_24, local_24 <= _MaxCharCount)) {
LAB_0041b2d0:
                uVar10 = uVar10 + uVar1;
                if ((*(byte *)(local_1c + 0x28 + (&DAT_0042db58)[local_14]) & 0x80) != 0) {
                  if (local_5 == '\x02') {
                    if ((char)local_18 == '\0') {
                      uVar10 = translate_text_mode_nolock<wchar_t>(_FileHandle,local_28,uVar10 >> 1)
                      ;
                    }
                    else {
                      uVar10 = translate_utf16_from_console_nolock(_FileHandle,local_28,uVar10 >> 1)
                      ;
                    }
                  }
                  else {
                    uVar10 = translate_ansi_or_utf8_nolock
                                       (_FileHandle,(char *)local_c,uVar10,(wchar_t *)_DstBuf,
                                        _MaxCharCount >> 1);
                  }
                }
                goto LAB_0041b28d;
              }
              uVar7 = GetLastError();
              if (uVar7 != 5) {
                if (uVar7 == 0x6d) {
                  uVar10 = 0;
                  goto LAB_0041b28d;
                }
                goto LAB_0041b283;
              }
              piVar3 = __errno();
              *piVar3 = 9;
              puVar2 = ___doserrno();
              *puVar2 = 5;
            }
            else {
              if (local_5 != '\x02') goto LAB_0041b2ab;
              BVar6 = ReadConsoleW(local_20,local_c,local_10 >> 1,&local_24,
                                   (PCONSOLE_READCONSOLE_CONTROL)0x0);
              if (BVar6 != 0) {
                uVar1 = local_24 * 2;
                goto LAB_0041b2d0;
              }
              uVar7 = GetLastError();
LAB_0041b283:
              ___acrt_errno_map_os_error(uVar7);
            }
          }
          uVar10 = 0xffffffff;
          _Memory = pwVar4;
LAB_0041b28d:
          FID_conflict__free(_Memory);
          return uVar10;
        }
      }
      puVar2 = ___doserrno();
      *puVar2 = 0;
      piVar3 = __errno();
      *piVar3 = 0x16;
      goto LAB_0041b36a;
    }
  }
  puVar2 = ___doserrno();
  *puVar2 = 0;
  piVar3 = __errno();
  *piVar3 = 9;
LAB_0041b36a:
  FUN_0040c0d0();
  return -1;
}



// Library Function - Single Match
//  __isatty
// 
// Library: Visual Studio 2015 Release

int __cdecl __isatty(int _FileHandle)

{
  int *piVar1;
  
  if (_FileHandle == -2) {
    piVar1 = __errno();
    *piVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_0042dd58)) {
      return *(byte *)((&DAT_0042db58)[_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3fU) * 0x30) &
             0x40;
    }
    piVar1 = __errno();
    *piVar1 = 9;
    FUN_0040c0d0();
  }
  return 0;
}



// Library Function - Single Match
//  __putwch_nolock
// 
// Library: Visual Studio 2015 Release

wint_t __cdecl __putwch_nolock(wchar_t _WCh)

{
  BOOL BVar1;
  DWORD local_8;
  
  if (DAT_0042c9a0 == (HANDLE)0xfffffffe) {
    ___dcrt_lowio_initialize_console_output();
  }
  if ((DAT_0042c9a0 == (HANDLE)0xffffffff) ||
     (BVar1 = WriteConsoleW(DAT_0042c9a0,&_WCh,1,&local_8,(LPVOID)0x0), BVar1 == 0)) {
    _WCh = L'\xffff';
  }
  return _WCh;
}



// Library Function - Single Match
//  int __cdecl common_tcsncpy_s<char>(char * const,unsigned int,char const * const,unsigned int)
// 
// Library: Visual Studio 2015 Release

int __cdecl common_tcsncpy_s<char>(char *param_1,uint param_2,char *param_3,uint param_4)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  
  if (param_4 == 0) {
    if (param_1 == (char *)0x0) {
      if (param_2 == 0) {
        return 0;
      }
    }
    else {
LAB_0041b435:
      if (param_2 != 0) {
        if (param_4 == 0) {
          *param_1 = '\0';
          return 0;
        }
        if (param_3 != (char *)0x0) {
          uVar3 = param_4;
          uVar4 = param_2;
          pcVar5 = param_1;
          if (param_4 == 0xffffffff) {
            do {
              cVar1 = pcVar5[(int)param_3 - (int)param_1];
              *pcVar5 = cVar1;
              pcVar5 = pcVar5 + 1;
              if (cVar1 == '\0') break;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
          else {
            do {
              cVar1 = pcVar5[(int)param_3 - (int)param_1];
              *pcVar5 = cVar1;
              pcVar5 = pcVar5 + 1;
              if ((cVar1 == '\0') || (uVar4 = uVar4 - 1, uVar4 == 0)) break;
              uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
            if (uVar3 == 0) {
              *pcVar5 = '\0';
            }
          }
          if (uVar4 != 0) {
            return 0;
          }
          if (param_4 == 0xffffffff) {
            param_1[param_2 - 1] = '\0';
            return 0x50;
          }
          *param_1 = '\0';
          piVar2 = __errno();
          iVar6 = 0x22;
          goto LAB_0041b455;
        }
        *param_1 = '\0';
      }
    }
  }
  else if (param_1 != (char *)0x0) goto LAB_0041b435;
  piVar2 = __errno();
  iVar6 = 0x16;
LAB_0041b455:
  *piVar2 = iVar6;
  FUN_0040c0d0();
  return iVar6;
}



void __cdecl FUN_0041b4c4(char *param_1,uint param_2,char *param_3,uint param_4)

{
  common_tcsncpy_s<char>(param_1,param_2,param_3,param_4);
  return;
}



// Library Function - Single Match
//  ___libm_error_support
// 
// Library: Visual Studio 2015 Release

void __cdecl
___libm_error_support(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_28;
  char *local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  if (DAT_0042de68 == 0) {
    pcVar2 = ___acrt_invoke_user_matherr;
  }
  else {
    pcVar2 = (code *)DecodePointer(DAT_0042de88);
  }
  if (0x1a < param_4) {
    if (param_4 != 0x1b) {
      if (param_4 == 0x1c) {
        local_24 = "pow";
      }
      else if (param_4 == 0x31) {
        local_24 = "sqrt";
      }
      else if (param_4 == 0x3a) {
        local_24 = "acos";
      }
      else {
        if (param_4 != 0x3d) {
          if ((param_4 != 1000) && (param_4 != 0x3e9)) goto LAB_0041b6d7;
          uVar1 = *param_1;
          goto LAB_0041b624;
        }
        local_24 = "asin";
      }
      goto LAB_0041b543;
    }
    local_28 = 2;
LAB_0041b695:
    local_24 = "pow";
    goto LAB_0041b69c;
  }
  if (param_4 == 0x1a) {
    uVar1 = 0x3ff0000000000000;
LAB_0041b624:
    *param_3 = uVar1;
    goto LAB_0041b6d7;
  }
  if (param_4 < 0xf) {
    if (param_4 == 0xe) {
      local_28 = 3;
      local_24 = "exp";
    }
    else {
      if (param_4 != 2) {
        if (param_4 == 3) {
          local_24 = "log";
        }
        else {
          if (param_4 == 8) {
            local_28 = 2;
            local_24 = "log10";
            goto LAB_0041b69c;
          }
          if (param_4 != 9) goto LAB_0041b6d7;
          local_24 = "log10";
        }
LAB_0041b543:
        local_28 = 1;
        local_20 = *param_1;
        local_18 = *param_2;
        puVar5 = &local_28;
        local_10 = *param_3;
        guard_check_icall();
        iVar3 = (*pcVar2)(puVar5);
        if (iVar3 == 0) {
          piVar4 = __errno();
          *piVar4 = 0x21;
        }
        goto LAB_0041b6d2;
      }
      local_28 = 2;
      local_24 = "log";
    }
LAB_0041b69c:
    local_20 = *param_1;
    local_18 = *param_2;
    puVar5 = &local_28;
    local_10 = *param_3;
    guard_check_icall();
    iVar3 = (*pcVar2)(puVar5);
    if (iVar3 == 0) {
      piVar4 = __errno();
      *piVar4 = 0x22;
    }
  }
  else {
    if (param_4 == 0xf) {
      local_24 = "exp";
    }
    else {
      if (param_4 == 0x18) {
        local_28 = 3;
        goto LAB_0041b695;
      }
      if (param_4 != 0x19) goto LAB_0041b6d7;
      local_24 = "pow";
    }
    local_28 = 4;
    local_20 = *param_1;
    local_18 = *param_2;
    puVar5 = &local_28;
    local_10 = *param_3;
    guard_check_icall();
    (*pcVar2)(puVar5);
  }
LAB_0041b6d2:
  *param_3 = local_10;
LAB_0041b6d7:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  __87except
// 
// Library: Visual Studio 2015 Release

void __cdecl __87except(int param_1,int *param_2,ushort *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  uint local_94;
  uint local_90 [12];
  undefined8 local_60;
  uint local_50;
  uint local_14;
  
  local_14 = DAT_0042c070 ^ (uint)&stack0xfffffff0;
  local_94 = (uint)*param_3;
  iVar2 = *param_2;
  if (iVar2 == 1) {
LAB_0041b74f:
    uVar3 = 8;
  }
  else if (iVar2 == 2) {
    uVar3 = 4;
  }
  else if (iVar2 == 3) {
    uVar3 = 0x11;
  }
  else if (iVar2 == 4) {
    uVar3 = 0x12;
  }
  else {
    if (iVar2 == 5) goto LAB_0041b74f;
    if (iVar2 != 8) goto LAB_0041b7b1;
    uVar3 = 0x10;
  }
  bVar1 = __handle_exc(uVar3,(double *)(param_2 + 6),local_94);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
      local_60 = *(undefined8 *)(param_2 + 4);
      local_50 = local_50 & 0xffffffe3 | 3;
    }
    else {
      local_50 = local_50 & 0xfffffffe;
    }
    __raise_exc(local_90,&local_94,uVar3,param_1,(uint *)(param_2 + 2),(uint *)(param_2 + 6));
  }
LAB_0041b7b1:
  __ctrlfp();
  if (((*param_2 == 8) || (bVar1 = ___acrt_has_user_matherr(), !bVar1)) ||
     (iVar2 = ___acrt_invoke_user_matherr(param_2), iVar2 == 0)) {
    __set_errno_from_matherr(*param_2);
  }
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffff0);
  return;
}



float10 __cdecl FUN_0041b7f2(double param_1)

{
  return (float10)ROUND(param_1);
}



// Library Function - Single Match
//  __towlower_l
// 
// Library: Visual Studio 2015 Release

wint_t __cdecl __towlower_l(wint_t _C,_locale_t _Locale)

{
  int iVar1;
  undefined2 in_stack_00000006;
  int local_1c;
  int local_18;
  char local_10;
  WCHAR local_8 [2];
  
  if (_C == 0xffff) {
    return 0xffff;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,(__crt_locale_pointers *)_Locale);
  if (*(wchar_t **)(local_18 + 0xa8) == (wchar_t *)0x0) {
    if ((ushort)(_C - 0x41) < 0x1a) {
      __C = (uint)(ushort)(_C + 0x20);
    }
  }
  else {
    if (0xff < _C) {
      iVar1 = ___acrt_LCMapStringW(*(wchar_t **)(local_18 + 0xa8),0x100,(LPCWSTR)&_C,1,local_8,1);
      if (iVar1 == 0) {
        local_8[0] = (WCHAR)__C;
      }
      goto LAB_0041b8bd;
    }
    iVar1 = _iswctype(_C,1);
    if (iVar1 != 0) {
      local_8[0] = (WCHAR)*(byte *)(*(int *)(local_18 + 0x94) + (__C & 0xffff));
      goto LAB_0041b8bd;
    }
  }
  local_8[0] = (WCHAR)__C;
LAB_0041b8bd:
  if (local_10 != '\0') {
    *(uint *)(local_1c + 0x350) = *(uint *)(local_1c + 0x350) & 0xfffffffd;
  }
  return local_8[0];
}



// Library Function - Single Match
//  void __cdecl shortsort(char *,char *,unsigned int,int (__cdecl*)(void const *,void const *))
// 
// Library: Visual Studio 2015 Release

void __cdecl
shortsort(char *param_1,char *param_2,uint param_3,_func_int_void_ptr_void_ptr *param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  uVar2 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  if (param_1 < param_2) {
    do {
      pcVar6 = param_1;
      for (pcVar4 = param_1 + param_3; pcVar4 <= param_2; pcVar4 = pcVar4 + param_3) {
        pcVar7 = pcVar4;
        pcVar8 = pcVar6;
        guard_check_icall();
        iVar3 = (*param_4)(pcVar7,pcVar8);
        if (0 < iVar3) {
          pcVar6 = pcVar4;
        }
      }
      if ((pcVar6 != param_2) && (pcVar4 = param_2, uVar5 = param_3, param_3 != 0)) {
        do {
          pcVar7 = pcVar4 + 1;
          cVar1 = pcVar7[(int)(pcVar6 + (-1 - (int)param_2))];
          pcVar7[(int)(pcVar6 + (-1 - (int)param_2))] = *pcVar4;
          *pcVar4 = cVar1;
          uVar5 = uVar5 - 1;
          pcVar4 = pcVar7;
        } while (uVar5 != 0);
      }
      param_2 = param_2 + -param_3;
    } while (param_1 < param_2);
  }
  __security_check_cookie(uVar2 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  void __cdecl swap(char *,char *,unsigned int)
// 
// Library: Visual Studio 2015 Release

void __cdecl swap(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  if ((param_1 != param_2) && (pcVar3 = param_2, param_3 != 0)) {
    do {
      pcVar1 = pcVar3 + 1;
      cVar2 = pcVar1[(int)(param_1 + (-1 - (int)param_2))];
      pcVar1[(int)(param_1 + (-1 - (int)param_2))] = *pcVar3;
      *pcVar3 = cVar2;
      param_3 = param_3 - 1;
      pcVar3 = pcVar1;
    } while (param_3 != 0);
  }
  return;
}



// Library Function - Single Match
//  _qsort
// 
// Library: Visual Studio 2015 Release

void __cdecl
_qsort(void *_Base,size_t _NumOfElements,size_t _SizeOfElements,_PtFuncCompare *_PtFuncCompare)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  size_t sVar8;
  char *pcVar9;
  char *pcVar10;
  char *local_114;
  char *local_110;
  int local_10c;
  char *local_108;
  undefined4 auStack_f8 [30];
  undefined4 auStack_80 [30];
  uint local_8;
  
  local_8 = DAT_0042c070 ^ (uint)&stack0xfffffffc;
  local_108 = (char *)_Base;
  if ((((_Base == (void *)0x0) && (_NumOfElements != 0)) || (_SizeOfElements == 0)) ||
     (_PtFuncCompare == (_PtFuncCompare *)0x0)) {
    piVar3 = __errno();
    *piVar3 = 0x16;
    FUN_0040c0d0();
    __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
    return;
  }
  local_10c = 0;
  if (_NumOfElements < 2) {
LAB_0041bd4a:
    __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
    return;
  }
  pcVar5 = (char *)((_NumOfElements - 1) * _SizeOfElements + (int)_Base);
LAB_0041ba45:
  while (uVar1 = (uint)((int)pcVar5 - (int)local_108) / _SizeOfElements + 1, 8 < uVar1) {
    pcVar7 = local_108 + (uVar1 >> 1) * _SizeOfElements;
    pcVar9 = local_108;
    pcVar6 = pcVar7;
    guard_check_icall();
    iVar4 = (*_PtFuncCompare)(pcVar9,pcVar6);
    if (0 < iVar4) {
      swap(local_108,pcVar7,_SizeOfElements);
    }
    pcVar9 = local_108;
    pcVar6 = pcVar5;
    guard_check_icall();
    iVar4 = (*_PtFuncCompare)(pcVar9,pcVar6);
    if (0 < iVar4) {
      swap(local_108,pcVar5,_SizeOfElements);
    }
    pcVar9 = pcVar7;
    pcVar6 = pcVar5;
    guard_check_icall();
    iVar4 = (*_PtFuncCompare)(pcVar9,pcVar6);
    local_110 = local_108;
    pcVar9 = pcVar5;
    local_114 = pcVar7;
    if (0 < iVar4) {
      swap(pcVar7,pcVar5,_SizeOfElements);
    }
LAB_0041bb10:
    pcVar6 = pcVar9;
    if (local_110 < pcVar7) {
      do {
        local_110 = local_110 + _SizeOfElements;
        if (pcVar7 <= local_110) goto LAB_0041bb51;
        pcVar10 = local_110;
        pcVar6 = pcVar7;
        guard_check_icall();
        iVar4 = (*_PtFuncCompare)(pcVar10,pcVar6);
      } while (iVar4 < 1);
      if (pcVar7 <= local_110) goto LAB_0041bb51;
    }
    else {
LAB_0041bb51:
      do {
        pcVar9 = pcVar6;
        local_110 = local_110 + _SizeOfElements;
        if (pcVar5 < local_110) break;
        pcVar6 = local_110;
        pcVar9 = pcVar7;
        guard_check_icall();
        iVar4 = (*_PtFuncCompare)(pcVar6,pcVar9);
        pcVar6 = pcVar9;
      } while (iVar4 < 1);
    }
    do {
      pcVar9 = pcVar9 + -_SizeOfElements;
      if (pcVar9 <= pcVar7) break;
      pcVar6 = pcVar9;
      pcVar10 = pcVar7;
      guard_check_icall();
      iVar4 = (*_PtFuncCompare)(pcVar6,pcVar10);
    } while (0 < iVar4);
    if (local_110 <= pcVar9) {
      pcVar6 = pcVar9;
      sVar8 = _SizeOfElements;
      if (local_110 != pcVar9) {
        do {
          pcVar7 = pcVar6 + 1;
          cVar2 = pcVar7[(int)(local_110 + (-1 - (int)pcVar9))];
          pcVar7[(int)(local_110 + (-1 - (int)pcVar9))] = *pcVar6;
          *pcVar6 = cVar2;
          sVar8 = sVar8 - 1;
          pcVar6 = pcVar7;
          pcVar7 = local_114;
        } while (sVar8 != 0);
      }
      if (pcVar7 == pcVar9) {
        local_114 = local_110;
        pcVar7 = local_110;
      }
      goto LAB_0041bb10;
    }
    pcVar9 = pcVar9 + _SizeOfElements;
    if (pcVar7 < pcVar9) {
      do {
        pcVar9 = pcVar9 + -_SizeOfElements;
        if (pcVar9 <= pcVar7) goto LAB_0041bc61;
        pcVar6 = pcVar9;
        pcVar10 = pcVar7;
        guard_check_icall();
        iVar4 = (*_PtFuncCompare)(pcVar6,pcVar10);
      } while (iVar4 == 0);
      if (pcVar9 <= pcVar7) goto LAB_0041bc61;
    }
    else {
LAB_0041bc61:
      do {
        pcVar9 = pcVar9 + -_SizeOfElements;
        if (pcVar9 <= local_108) break;
        pcVar6 = pcVar9;
        pcVar10 = pcVar7;
        guard_check_icall();
        iVar4 = (*_PtFuncCompare)(pcVar6,pcVar10);
      } while (iVar4 == 0);
    }
    if ((int)pcVar9 - (int)local_108 < (int)pcVar5 - (int)local_110) goto LAB_0041bcdb;
    if (local_108 < pcVar9) {
      auStack_f8[local_10c] = local_108;
      auStack_80[local_10c] = pcVar9;
      local_10c = local_10c + 1;
    }
    local_108 = local_110;
    if (pcVar5 <= local_110) goto LAB_0041bd22;
  }
  shortsort(local_108,pcVar5,_SizeOfElements,(_func_int_void_ptr_void_ptr *)_PtFuncCompare);
  goto LAB_0041bd22;
LAB_0041bcdb:
  if (local_110 < pcVar5) {
    auStack_f8[local_10c] = local_110;
    auStack_80[local_10c] = pcVar5;
    local_10c = local_10c + 1;
  }
  pcVar5 = pcVar9;
  if (pcVar9 <= local_108) {
LAB_0041bd22:
    local_10c = local_10c + -1;
    if (-1 < local_10c) {
      local_108 = (char *)auStack_f8[local_10c];
      pcVar5 = (char *)auStack_80[local_10c];
      goto LAB_0041ba45;
    }
    goto LAB_0041bd4a;
  }
  goto LAB_0041ba45;
}



// Library Function - Single Match
//  _strpbrk
// 
// Library: Visual Studio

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
//  __wcsnicoll
// 
// Library: Visual Studio 2015 Release

int __cdecl __wcsnicoll(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  wchar_t wVar1;
  int *piVar2;
  int iVar3;
  wchar_t wVar4;
  
  if (DAT_0042da74 == 0) {
    if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
      piVar2 = __errno();
      *piVar2 = 0x16;
      FUN_0040c0d0();
      iVar3 = 0x7fffffff;
    }
    else if (_MaxCount < 0x80000000) {
      iVar3 = (int)_Str1 - (int)_Str2;
      do {
        wVar4 = *(wchar_t *)(iVar3 + (int)_Str2);
        if ((0x40 < (ushort)wVar4) && ((ushort)wVar4 < 0x5b)) {
          wVar4 = wVar4 + L' ';
        }
        wVar1 = *_Str2;
        if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
          wVar1 = wVar1 + L' ';
        }
        _Str2 = _Str2 + 1;
        _MaxCount = _MaxCount - 1;
      } while (((_MaxCount != 0) && (wVar4 != L'\0')) && (wVar4 == wVar1));
      iVar3 = (uint)(ushort)wVar4 - (uint)(ushort)wVar1;
    }
    else {
      piVar2 = __errno();
      *piVar2 = 0x16;
      FUN_0040c0d0();
      iVar3 = 0x7fffffff;
    }
  }
  else {
    iVar3 = __wcsnicoll_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  }
  return iVar3;
}



// Library Function - Single Match
//  __wcsnicoll_l
// 
// Library: Visual Studio 2015 Release

int __cdecl __wcsnicoll_l(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  wchar_t wVar4;
  wchar_t wVar5;
  int local_14;
  int local_10;
  char local_8;
  
  if (_MaxCount == 0) {
    iVar1 = 0;
  }
  else if (_Str1 == (wchar_t *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c0d0();
    iVar1 = 0x7fffffff;
  }
  else if (_Str2 == (wchar_t *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_0040c0d0();
    iVar1 = 0x7fffffff;
  }
  else {
    iVar1 = 0x7fffffff;
    if (_MaxCount < 0x80000000) {
      _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,(__crt_locale_pointers *)_Locale);
      if (*(wchar_t **)(local_10 + 0xa4) == (wchar_t *)0x0) {
        iVar1 = (int)_Str1 - (int)_Str2;
        do {
          wVar4 = *(wchar_t *)(iVar1 + (int)_Str2);
          if ((0x40 < (ushort)wVar4) && ((ushort)wVar4 < 0x5b)) {
            wVar4 = wVar4 + L' ';
          }
          wVar5 = *_Str2;
          if ((0x40 < (ushort)wVar5) && ((ushort)wVar5 < 0x5b)) {
            wVar5 = wVar5 + L' ';
          }
          _Str2 = _Str2 + 1;
          _MaxCount = _MaxCount - 1;
        } while (((_MaxCount != 0) && (wVar4 != L'\0')) && (wVar4 == wVar5));
        iVar1 = (uint)(ushort)wVar4 - (uint)(ushort)wVar5;
      }
      else {
        iVar3 = ___acrt_CompareStringW
                          (*(wchar_t **)(local_10 + 0xa4),0x1001,_Str1,_MaxCount,_Str2,_MaxCount);
        if (iVar3 == 0) {
          piVar2 = __errno();
          *piVar2 = 0x16;
        }
        else {
          iVar1 = iVar3 + -2;
        }
      }
      if (local_8 != '\0') {
        *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
      }
    }
    else {
      piVar2 = __errno();
      *piVar2 = 0x16;
      FUN_0040c0d0();
    }
  }
  return iVar1;
}



SIZE_T __cdecl FUN_0041bfac(LPCVOID param_1)

{
  int *piVar1;
  SIZE_T SVar2;
  
  if (param_1 == (LPCVOID)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_0040c0d0();
    return 0xffffffff;
  }
  SVar2 = HeapSize(DAT_0042dd64,0,param_1);
  return SVar2;
}



// Library Function - Single Match
//  int __cdecl common_xtox<unsigned long,wchar_t>(unsigned long,wchar_t * const,unsigned
// int,unsigned int,bool)
// 
// Library: Visual Studio 2015 Release

int __cdecl common_xtox<>(ulong param_1,wchar_t *param_2,uint param_3,uint param_4,bool param_5)

{
  short sVar1;
  wchar_t *pwVar2;
  wchar_t wVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  
  pwVar7 = param_2;
  if (param_5) {
    *param_2 = L'-';
    pwVar7 = param_2 + 1;
    param_1 = -param_1;
  }
  uVar6 = (uint)param_5;
  pwVar2 = pwVar7;
  do {
    pwVar8 = pwVar2;
    sVar1 = (short)(param_1 % param_4);
    wVar3 = sVar1 + L'W';
    if (param_1 % param_4 < 10) {
      wVar3 = sVar1 + L'0';
    }
    *pwVar8 = wVar3;
    uVar6 = uVar6 + 1;
  } while ((param_1 / param_4 != 0) &&
          (param_1 = param_1 / param_4, pwVar2 = pwVar8 + 1, uVar6 < param_3));
  if (uVar6 < param_3) {
    pwVar8[1] = L'\0';
    do {
      wVar3 = *pwVar8;
      *pwVar8 = *pwVar7;
      pwVar8 = pwVar8 + -1;
      *pwVar7 = wVar3;
      pwVar7 = pwVar7 + 1;
    } while (pwVar7 < pwVar8);
    iVar5 = 0;
  }
  else {
    *param_2 = L'\0';
    piVar4 = __errno();
    iVar5 = 0x22;
    *piVar4 = 0x22;
    FUN_0040c0d0();
  }
  return iVar5;
}



// Library Function - Single Match
//  int __cdecl common_xtox_s<unsigned long,wchar_t>(unsigned long,wchar_t * const,unsigned
// int,unsigned int,bool)
// 
// Library: Visual Studio 2015 Release

int __cdecl common_xtox_s<>(ulong param_1,wchar_t *param_2,uint param_3,uint param_4,bool param_5)

{
  int *piVar1;
  int iVar2;
  
  if ((param_2 != (wchar_t *)0x0) && (param_3 != 0)) {
    *param_2 = L'\0';
    if (param_3 <= param_5 + 1) {
      piVar1 = __errno();
      iVar2 = 0x22;
      goto LAB_0041c081;
    }
    if (param_4 - 2 < 0x23) {
      iVar2 = common_xtox<>(param_1,param_2,param_3,param_4,param_5);
      return iVar2;
    }
  }
  piVar1 = __errno();
  iVar2 = 0x16;
LAB_0041c081:
  *piVar1 = iVar2;
  FUN_0040c0d0();
  return iVar2;
}



// Library Function - Single Match
//  __itow_s
// 
// Library: Visual Studio 2015 Release

errno_t __cdecl __itow_s(int _Val,wchar_t *_DstBuf,size_t _SizeInWords,int _Radix)

{
  int iVar1;
  undefined1 local_8;
  
  if ((_Radix != 10) || (local_8 = true, -1 < _Val)) {
    local_8 = false;
  }
  iVar1 = common_xtox_s<>(_Val,_DstBuf,_SizeInWords,_Radix,local_8);
  return iVar1;
}



// Library Function - Single Match
//  __wcsnicmp
// 
// Library: Visual Studio 2015 Release

int __cdecl __wcsnicmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  wchar_t wVar1;
  int *piVar2;
  int iVar3;
  wchar_t wVar4;
  
  if (DAT_0042da74 == 0) {
    iVar3 = 0;
    if (_MaxCount != 0) {
      if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
        piVar2 = __errno();
        *piVar2 = 0x16;
        FUN_0040c0d0();
        iVar3 = 0x7fffffff;
      }
      else {
        iVar3 = (int)_Str1 - (int)_Str2;
        do {
          wVar4 = *(wchar_t *)(iVar3 + (int)_Str2);
          if ((0x40 < (ushort)wVar4) && ((ushort)wVar4 < 0x5b)) {
            wVar4 = wVar4 + L' ';
          }
          wVar1 = *_Str2;
          if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
            wVar1 = wVar1 + L' ';
          }
          _Str2 = _Str2 + 1;
          _MaxCount = _MaxCount - 1;
        } while (((_MaxCount != 0) && (wVar4 != L'\0')) && (wVar4 == wVar1));
        iVar3 = (uint)(ushort)wVar4 - (uint)(ushort)wVar1;
      }
    }
  }
  else {
    iVar3 = __wcsnicmp_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  }
  return iVar3;
}



// Library Function - Single Match
//  __wcsnicmp_l
// 
// Library: Visual Studio 2015 Release

int __cdecl __wcsnicmp_l(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  wchar_t wVar1;
  wchar_t wVar2;
  int *piVar3;
  int iVar4;
  int local_18;
  localeinfo_struct local_14;
  char local_c;
  
  iVar4 = 0;
  if (_MaxCount != 0) {
    if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
      piVar3 = __errno();
      *piVar3 = 0x16;
      FUN_0040c0d0();
      iVar4 = 0x7fffffff;
    }
    else {
      _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_18,(__crt_locale_pointers *)_Locale);
      if ((local_14.locinfo)->locale_name[2] == (wchar_t *)0x0) {
        iVar4 = (int)_Str1 - (int)_Str2;
        do {
          wVar1 = *(wchar_t *)(iVar4 + (int)_Str2);
          if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
            wVar1 = wVar1 + L' ';
          }
          wVar2 = *_Str2;
          if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
            wVar2 = wVar2 + L' ';
          }
          _Str2 = _Str2 + 1;
          _MaxCount = _MaxCount - 1;
        } while (((_MaxCount != 0) && (wVar1 != L'\0')) && (wVar1 == wVar2));
      }
      else {
        do {
          wVar1 = __towlower_l(*_Str1,&local_14);
          wVar2 = __towlower_l(*_Str2,&local_14);
          _MaxCount = _MaxCount - 1;
          _Str1 = _Str1 + 1;
          _Str2 = _Str2 + 1;
          if ((_MaxCount == 0) || (wVar1 == L'\0')) break;
        } while (wVar1 == wVar2);
      }
      iVar4 = (uint)(ushort)wVar1 - (uint)(ushort)wVar2;
      if (local_c != '\0') {
        *(uint *)(local_18 + 0x350) = *(uint *)(local_18 + 0x350) & 0xfffffffd;
      }
    }
  }
  return iVar4;
}



// Library Function - Single Match
//  ___dcrt_lowio_initialize_console_output
// 
// Libraries: Visual Studio 2015 Debug, Visual Studio 2015 Release

void ___dcrt_lowio_initialize_console_output(void)

{
  DAT_0042c9a0 = CreateFileW(L"CONOUT$",0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  return;
}



// Library Function - Single Match
//  ___acrt_LCMapStringW
// 
// Library: Visual Studio 2015 Release

void __cdecl
___acrt_LCMapStringW
          (wchar_t *param_1,DWORD param_2,LPCWSTR param_3,uint param_4,LPWSTR param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_4;
  if (0 < (int)param_4) {
    uVar1 = FUN_0040e169(param_3,param_4);
    uVar2 = uVar1 + 1;
    if ((int)param_4 <= (int)uVar1) {
      uVar2 = uVar1;
    }
  }
  ___acrt_LCMapStringEx_36(param_1,param_2,param_3,uVar2,param_5,param_6,0,0,0);
  return;
}



// Library Function - Single Match
//  ___acrt_CompareStringW
// 
// Library: Visual Studio 2015 Release

int __cdecl
___acrt_CompareStringW
          (wchar_t *param_1,ulong param_2,wchar_t *param_3,uint param_4,wchar_t *param_5,
          uint param_6)

{
  int iVar1;
  
  if (0 < (int)param_4) {
    param_4 = FUN_0040e169(param_3,param_4);
  }
  if (0 < (int)param_6) {
    param_6 = FUN_0040e169(param_5,param_6);
  }
  if ((param_4 == 0) || (param_6 == 0)) {
    if (param_4 == param_6) {
      iVar1 = 2;
    }
    else {
      iVar1 = (uint)(-1 < (int)(param_4 - param_6)) * 2 + 1;
    }
  }
  else {
    iVar1 = ___acrt_CompareStringEx_36
                      (param_1,param_2,param_3,param_4,param_5,param_6,(_nlsversioninfo *)0x0,
                       (void *)0x0,0);
  }
  return iVar1;
}



void FUN_0041c610(void)

{
  float10 in_ST0;
  
  FUN_0041c62e((double)in_ST0);
  return;
}



float10 __cdecl FUN_0041c62e(double param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  double dVar7;
  undefined1 in_XMM0 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double local_c;
  
  iVar4 = 0;
  while( true ) {
    uVar6 = in_XMM0._0_8_;
    uVar2 = (uint)(ushort)(in_XMM0._6_2_ >> 4);
    dVar7 = (double)(uVar6 & 0xfffffffffffff | 0x3ff0000000000000);
    uVar1 = SUB82(dVar7 + 4398046511103.008,0) & 0x7f0;
    dVar9 = (double)(uVar6 & 0xfffff80000000 | 0x3ff0000000000000);
    dVar11 = (double)(uVar6 & 0xfffff80000000 | 0x3ff0000000000000);
    dVar10 = dVar9 * *(double *)(&DAT_00429090 + uVar1) - 0.43359375;
    dVar7 = (dVar7 - dVar9) * *(double *)(&DAT_00429090 + uVar1);
    dVar8 = ((double)(uVar6 & 0xfffffffffffff | 0x3ff0000000000000) - dVar11) *
            *(double *)(&UNK_00429098 + uVar1);
    dVar9 = dVar7 + dVar10;
    in_XMM0._8_8_ = dVar8 + (dVar11 * *(double *)(&UNK_00429098 + uVar1) - 0.43359375);
    uVar3 = uVar2 - 1;
    if (uVar3 < 0x7fe) {
      iVar4 = (uVar2 - 0x3ff) + iVar4;
      dVar11 = (double)iVar4;
      iVar5 = 0;
      if (uVar1 + iVar4 * 0x400 == 0) {
        iVar5 = 0x10;
      }
      return (float10)(((in_XMM0._8_8_ * -3.0717952561537047 + 1.775881635348345) * in_XMM0._8_8_ +
                       -1.155016766740187) * in_XMM0._8_8_ * in_XMM0._8_8_ +
                       ((dVar9 * 21.535473262846583 + -10.893557852776363) * dVar9 +
                       5.667600603343536) * dVar9 * dVar9 * dVar9 * dVar9 * dVar9 +
                       dVar9 * 0.0016161024074997105 +
                       *(double *)(&UNK_00428c88 + uVar1) + dVar11 * 2.8363394551044964e-14 +
                       (double)((ulonglong)dVar8 & *(ulonglong *)(&UNK_00428bd8 + iVar5)) +
                      *(double *)(&DAT_00428c80 + uVar1) + dVar10 + dVar11 * 0.30102999566395283 +
                      (double)((ulonglong)dVar7 & *(ulonglong *)(&DAT_00428bd0 + iVar5)));
    }
    local_c = (double)-(ulonglong)(param_1 == 0.0);
    if (SUB82(local_c,0) != 0) break;
    if (uVar3 != 0xffffffff) {
      if (uVar3 < 0x7ff) {
        local_c = 2.225073858507201e-308;
        if ((double)((ulonglong)param_1 & 0xfffffffffffff | 0x3ff0000000000000) == 1.0) {
          return (float10)INFINITY;
        }
        iVar4 = 0x3e9;
      }
      else if (((uVar2 & 0x7ff) < 0x7ff) ||
              (SUB84(param_1,0) == 0 && ((ulonglong)param_1 & 0xfffff00000000) == 0)) {
        local_c = -NAN;
        iVar4 = 9;
      }
      else {
        iVar4 = 0x3e9;
      }
      goto LAB_0041c83a;
    }
    in_XMM0._0_8_ = param_1 * 4503599627370496.0;
    iVar4 = -0x34;
  }
  local_c = -INFINITY;
  iVar4 = 8;
LAB_0041c83a:
  ___libm_error_support(&param_1,&param_1,&local_c,iVar4);
  return (float10)local_c;
}



float10 __cdecl FUN_0041c8a0(double param_1)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  uint uVar5;
  
  uVar2 = __ctrlfp();
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = __sptype(SUB84(param_1,0),(uint)((ulonglong)param_1 >> 0x20));
    if (iVar3 - 1U < 3) {
      __ctrlfp();
      return (float10)param_1;
    }
    dVar1 = param_1 + 1.0;
    uVar5 = 8;
  }
  else {
    fVar4 = FUN_0041b7f2(param_1);
    if (((float10)param_1 == fVar4) || ((uVar2 & 0x20) != 0)) {
      __ctrlfp();
      return (float10)(double)fVar4;
    }
    dVar1 = (double)fVar4;
    uVar5 = 0x10;
  }
  fVar4 = (float10)__except1(uVar5,0xc,param_1,dVar1,uVar2);
  return fVar4;
}



// Library Function - Single Match
//  ___ascii_strnicmp
// 
// Library: Visual Studio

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
      if (bVar2 != (byte)uVar3) goto LAB_0041c9b1;
      _MaxCount = _MaxCount - 1;
    } while (_MaxCount != 0);
    _MaxCount = 0;
    bVar2 = (byte)(uVar3 >> 8);
    bVar5 = bVar2 < (byte)uVar3;
    if (bVar2 != (byte)uVar3) {
LAB_0041c9b1:
      _MaxCount = 0xffffffff;
      if (!bVar5) {
        _MaxCount = 1;
      }
    }
  }
  return _MaxCount;
}



BOOL IsProcessorFeaturePresent(DWORD ProcessorFeature)

{
  BOOL BVar1;
  
                    // WARNING: Could not recover jumptable at 0x0041c9c2. Too many branches
                    // WARNING: Treating indirect jump as call
  BVar1 = IsProcessorFeaturePresent(ProcessorFeature);
  return BVar1;
}



void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    // WARNING: Could not recover jumptable at 0x0041c9c8. Too many branches
                    // WARNING: Treating indirect jump as call
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



// Library Function - Single Match
//  __FindPESection
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

PIMAGE_SECTION_HEADER __cdecl __FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = *(int *)(pImageBase + 0x3c);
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
// Library: Visual Studio 2015 Release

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
  local_c = DAT_0042c070 ^ 0x42b498;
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
//  __ValidateImageBase
// 
// Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release

BOOL __cdecl __ValidateImageBase(PBYTE pImageBase)

{
  uint uVar1;
  
  if (*(short *)pImageBase != 0x5a4d) {
    return 0;
  }
  uVar1 = 0;
  if (*(int *)(pImageBase + *(int *)(pImageBase + 0x3c)) == 0x4550) {
    uVar1 = (uint)((short)*(int *)((int)(pImageBase + *(int *)(pImageBase + 0x3c)) + 0x18) == 0x10b)
    ;
  }
  return uVar1;
}



// WARNING: This is an inlined function
// WARNING: Unable to track spacebase fully for stack
// WARNING: Variable defined which should be unmapped: param_2
// Library Function - Single Match
//  __SEH_prolog4_GS
// 
// Library: Visual Studio 2015 Release

void __cdecl __SEH_prolog4_GS(undefined4 param_1,int param_2)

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
  *(uint *)((int)auStack_1c + iVar1 + 4) = DAT_0042c070 ^ (uint)&param_2;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3

void FUN_0041cc49(void)

{
  uint unaff_EBP;
  
  __security_check_cookie(*(uint *)(unaff_EBP - 0x1c) ^ unaff_EBP);
  return;
}



// Library Function - Single Match
//  __alldiv
// 
// Library: Visual Studio 2015 Release

undefined8 __alldiv(uint param_1,uint param_2,uint param_3,uint param_4)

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



undefined1 (*) [16] __cdecl FUN_0041ceb0(undefined1 (*param_1) [16],byte param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  char *pcVar8;
  byte *pbVar9;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  byte *pbVar10;
  
  if (DAT_0042d5e4 != 0) {
    if (DAT_0042d5e4 < 2) {
      auVar14 = pshuflw(ZEXT216(CONCAT11(param_2,param_2)),ZEXT216(CONCAT11(param_2,param_2)),0);
      uVar3 = -1 << (sbyte)((uint)param_1 & 0xf);
      pcVar8 = (char *)((int)param_1 - ((uint)param_1 & 0xf));
      pauVar7 = (undefined1 (*) [16])0x0;
      while( true ) {
        auVar13[0] = -(*pcVar8 == '\0');
        auVar13[1] = -(pcVar8[1] == '\0');
        auVar13[2] = -(pcVar8[2] == '\0');
        auVar13[3] = -(pcVar8[3] == '\0');
        auVar13[4] = -(pcVar8[4] == '\0');
        auVar13[5] = -(pcVar8[5] == '\0');
        auVar13[6] = -(pcVar8[6] == '\0');
        auVar13[7] = -(pcVar8[7] == '\0');
        auVar13[8] = -(pcVar8[8] == '\0');
        auVar13[9] = -(pcVar8[9] == '\0');
        auVar13[10] = -(pcVar8[10] == '\0');
        auVar13[0xb] = -(pcVar8[0xb] == '\0');
        auVar13[0xc] = -(pcVar8[0xc] == '\0');
        auVar13[0xd] = -(pcVar8[0xd] == '\0');
        auVar13[0xe] = -(pcVar8[0xe] == '\0');
        auVar13[0xf] = -(pcVar8[0xf] == '\0');
        auVar12[0] = -(*pcVar8 == auVar14[0]);
        auVar12[1] = -(pcVar8[1] == auVar14[1]);
        auVar12[2] = -(pcVar8[2] == auVar14[2]);
        auVar12[3] = -(pcVar8[3] == auVar14[3]);
        auVar12[4] = -(pcVar8[4] == auVar14[4]);
        auVar12[5] = -(pcVar8[5] == auVar14[5]);
        auVar12[6] = -(pcVar8[6] == auVar14[6]);
        auVar12[7] = -(pcVar8[7] == auVar14[7]);
        auVar12[8] = -(pcVar8[8] == auVar14[0]);
        auVar12[9] = -(pcVar8[9] == auVar14[1]);
        auVar12[10] = -(pcVar8[10] == auVar14[2]);
        auVar12[0xb] = -(pcVar8[0xb] == auVar14[3]);
        auVar12[0xc] = -(pcVar8[0xc] == auVar14[4]);
        auVar12[0xd] = -(pcVar8[0xd] == auVar14[5]);
        auVar12[0xe] = -(pcVar8[0xe] == auVar14[6]);
        auVar12[0xf] = -(pcVar8[0xf] == auVar14[7]);
        uVar5 = (ushort)((ushort)(SUB161(auVar13 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar13 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar13 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar13 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar13 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar13 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar13 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar13 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar13 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar13 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar13 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar13 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar13 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar13 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar13 >> 0x77,0) & 1) << 0xe |
                        (ushort)(auVar13[0xf] >> 7) << 0xf) & uVar3;
        if (uVar5 != 0) break;
        uVar3 = (ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
                        (ushort)(auVar12[0xf] >> 7) << 0xf) & uVar3;
        iVar6 = 0x1f;
        if (uVar3 != 0) {
          for (; uVar3 >> iVar6 == 0; iVar6 = iVar6 + -1) {
          }
        }
        if (uVar3 != 0) {
          pauVar7 = (undefined1 (*) [16])(pcVar8 + iVar6);
        }
        uVar3 = 0xffffffff;
        pcVar8 = pcVar8 + 0x10;
      }
      uVar3 = (uVar5 * 2 & uVar5 * -2) - 1 &
              (ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar12[0xf] >> 7) << 0xf) & uVar3;
      iVar6 = 0x1f;
      if (uVar3 != 0) {
        for (; uVar3 >> iVar6 == 0; iVar6 = iVar6 + -1) {
        }
      }
      pauVar4 = (undefined1 (*) [16])(pcVar8 + iVar6);
      if (uVar3 == 0) {
        pauVar4 = pauVar7;
      }
      return pauVar4;
    }
    uVar3 = (uint)param_2;
    if (uVar3 == 0) {
      pcVar8 = (char *)((uint)param_1 & 0xfffffff0);
      auVar14[0] = -(*pcVar8 == '\0');
      auVar14[1] = -(pcVar8[1] == '\0');
      auVar14[2] = -(pcVar8[2] == '\0');
      auVar14[3] = -(pcVar8[3] == '\0');
      auVar14[4] = -(pcVar8[4] == '\0');
      auVar14[5] = -(pcVar8[5] == '\0');
      auVar14[6] = -(pcVar8[6] == '\0');
      auVar14[7] = -(pcVar8[7] == '\0');
      auVar14[8] = -(pcVar8[8] == '\0');
      auVar14[9] = -(pcVar8[9] == '\0');
      auVar14[10] = -(pcVar8[10] == '\0');
      auVar14[0xb] = -(pcVar8[0xb] == '\0');
      auVar14[0xc] = -(pcVar8[0xc] == '\0');
      auVar14[0xd] = -(pcVar8[0xd] == '\0');
      auVar14[0xe] = -(pcVar8[0xe] == '\0');
      auVar14[0xf] = -(pcVar8[0xf] == '\0');
      uVar3 = (uint)(ushort)((ushort)(SUB161(auVar14 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar14 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar14 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar14 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar14 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar14 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar14 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar14 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar14 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar14 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar14 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar14 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar14 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar14 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar14[0xf] >> 7) << 0xf) & -1 << ((byte)param_1 & 0xf);
      while (uVar3 == 0) {
        auVar11[0] = -(pcVar8[0x10] == '\0');
        auVar11[1] = -(pcVar8[0x11] == '\0');
        auVar11[2] = -(pcVar8[0x12] == '\0');
        auVar11[3] = -(pcVar8[0x13] == '\0');
        auVar11[4] = -(pcVar8[0x14] == '\0');
        auVar11[5] = -(pcVar8[0x15] == '\0');
        auVar11[6] = -(pcVar8[0x16] == '\0');
        auVar11[7] = -(pcVar8[0x17] == '\0');
        auVar11[8] = -(pcVar8[0x18] == '\0');
        auVar11[9] = -(pcVar8[0x19] == '\0');
        auVar11[10] = -(pcVar8[0x1a] == '\0');
        auVar11[0xb] = -(pcVar8[0x1b] == '\0');
        auVar11[0xc] = -(pcVar8[0x1c] == '\0');
        auVar11[0xd] = -(pcVar8[0x1d] == '\0');
        auVar11[0xe] = -(pcVar8[0x1e] == '\0');
        auVar11[0xf] = -(pcVar8[0x1f] == '\0');
        pcVar8 = pcVar8 + 0x10;
        uVar3 = (uint)(ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                              (ushort)(auVar11[0xf] >> 7) << 0xf);
      }
      iVar6 = 0;
      if (uVar3 != 0) {
        for (; (uVar3 >> iVar6 & 1) == 0; iVar6 = iVar6 + 1) {
        }
      }
      pauVar7 = (undefined1 (*) [16])(pcVar8 + iVar6);
    }
    else {
      pauVar7 = (undefined1 (*) [16])0x0;
      uVar5 = (uint)param_1 & 0xf;
      while (uVar5 != 0) {
        if ((byte)(*param_1)[0] == uVar3) {
          pauVar7 = param_1;
        }
        if ((byte)(*param_1)[0] == 0) {
          return pauVar7;
        }
        param_1 = (undefined1 (*) [16])(*param_1 + 1);
        uVar5 = (uint)param_1 & 0xf;
      }
      do {
        pauVar4 = param_1 + 1;
        iVar6 = pcmpistri(ZEXT416(uVar3),*param_1,0x40);
        if ((undefined1 (*) [16])0xffffffef < param_1) {
          pauVar7 = (undefined1 (*) [16])(*param_1 + iVar6);
        }
        param_1 = pauVar4;
      } while (pauVar4 != (undefined1 (*) [16])0x0);
    }
    return pauVar7;
  }
  iVar6 = -1;
  do {
    pauVar7 = param_1;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pauVar7 = (undefined1 (*) [16])(*param_1 + 1);
    puVar2 = *param_1;
    param_1 = pauVar7;
  } while (*puVar2 != '\0');
  iVar6 = -(iVar6 + 1);
  pbVar10 = pauVar7[-1] + 0xf;
  do {
    pbVar9 = pbVar10;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pbVar9 = pbVar10 + -1;
    bVar1 = *pbVar10;
    pbVar10 = pbVar9;
  } while (param_2 != bVar1);
  pauVar7 = (undefined1 (*) [16])(pbVar9 + 1);
  if ((*pauVar7)[0] != param_2) {
    pauVar7 = (undefined1 (*) [16])0x0;
  }
  return pauVar7;
}



ushort * __cdecl FUN_0041d11b(ushort *param_1,ushort param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ushort uVar5;
  ushort uVar6;
  int iStack_34;
  
  if (0 < DAT_0042d5e4) {
    auVar2 = pshuflw(ZEXT216(param_2),ZEXT216(param_2),0);
    do {
      if (((uint)param_1 & 0xfff) < 0xff1) {
        auVar4._0_2_ = -(ushort)(*param_1 == 0);
        auVar4._2_2_ = -(ushort)(param_1[1] == 0);
        auVar4._4_2_ = -(ushort)(param_1[2] == 0);
        auVar4._6_2_ = -(ushort)(param_1[3] == 0);
        auVar4._8_2_ = -(ushort)(param_1[4] == 0);
        auVar4._10_2_ = -(ushort)(param_1[5] == 0);
        auVar4._12_2_ = -(ushort)(param_1[6] == 0);
        auVar4._14_2_ = -(ushort)(param_1[7] == 0);
        uVar5 = auVar2._0_2_;
        auVar3._0_2_ = -(ushort)(*param_1 == uVar5);
        uVar6 = auVar2._2_2_;
        auVar3._2_2_ = -(ushort)(param_1[1] == uVar6);
        auVar3._4_2_ = -(ushort)(param_1[2] == uVar5);
        auVar3._6_2_ = -(ushort)(param_1[3] == uVar6);
        auVar3._8_2_ = -(ushort)(param_1[4] == uVar5);
        auVar3._10_2_ = -(ushort)(param_1[5] == uVar6);
        auVar3._12_2_ = -(ushort)(param_1[6] == uVar5);
        auVar3._14_2_ = -(ushort)(param_1[7] == uVar6);
        auVar4 = auVar4 | auVar3;
        uVar5 = (ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar4[0xf] >> 7) << 0xf;
        if (uVar5 != 0) goto LAB_0041d1b2;
        iStack_34 = 0x10;
      }
      else {
        if (*param_1 == param_2) {
          return param_1;
        }
        if (*param_1 == 0) {
          return (ushort *)0x0;
        }
        iStack_34 = 2;
      }
      param_1 = (ushort *)((int)param_1 + iStack_34);
    } while( true );
  }
  for (; (*param_1 != 0 && (*param_1 != param_2)); param_1 = param_1 + 1) {
  }
LAB_0041d191:
  return (ushort *)((*param_1 != param_2) - 1 & (uint)param_1);
LAB_0041d1b2:
  iVar1 = 0;
  if (uVar5 != 0) {
    for (; (uVar5 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  param_1 = (ushort *)((int)param_1 + iVar1);
  goto LAB_0041d191;
}



void Unwind_0041d1d0(void)

{
  int unaff_EBP;
  
  FUN_00404647(*(int **)(unaff_EBP + -0x10));
  return;
}



void Unwind_0041d1d8(void)

{
  int unaff_EBP;
  
  FUN_00402530((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 4));
  return;
}



void Unwind_0041d1e3(void)

{
  int unaff_EBP;
  
  FUN_00402530((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0xc));
  return;
}



void Unwind_0041d1ee(void)

{
  int unaff_EBP;
  
  FUN_00402530((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x14));
  return;
}



void Unwind_0041d1f9(void)

{
  int unaff_EBP;
  
  FUN_00402530((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x1c));
  return;
}



void Unwind_0041d204(void)

{
  int unaff_EBP;
  
  FUN_00402530((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x24));
  return;
}



void Unwind_0041d20f(void)

{
  int unaff_EBP;
  
  FUN_00402530((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x2c));
  return;
}



void Unwind_0041d280(void)

{
  int unaff_EBP;
  
  FUN_004070d5(*(void **)(unaff_EBP + 8));
  return;
}



void Unwind_0041d2b0(void)

{
  int unaff_EBP;
  
  FUN_00402590((uint *)(unaff_EBP + 0x14));
  return;
}



void Unwind_0041d2b8(void)

{
  int unaff_EBP;
  
  FUN_00402590((uint *)(unaff_EBP + -0x2c));
  return;
}



void Unwind_0041d2f0(void)

{
  int unaff_EBP;
  
  FUN_00402590((uint *)(unaff_EBP + -0x2c));
  return;
}



void Unwind_0041d320(void)

{
  terminate();
  return;
}



void Unwind_0041d350(void)

{
  int unaff_EBP;
  
  FUN_00402550((undefined4 *)(unaff_EBP + 8));
  return;
}



void Unwind_0041d380(void)

{
  int unaff_EBP;
  
  FUN_00402550((undefined4 *)(unaff_EBP + -0x40));
  return;
}



void Unwind_0041d388(void)

{
  int unaff_EBP;
  
  FUN_00402550((undefined4 *)(unaff_EBP + -0x28));
  return;
}



void Unwind_0041d390(void)

{
  int unaff_EBP;
  
  FUN_00402550((undefined4 *)(unaff_EBP + -0x58));
  return;
}



void Unwind_0041d400(void)

{
  int unaff_EBP;
  
  FUN_00403e40((int *)(unaff_EBP + -0x28));
  return;
}



void Unwind_0041d408(void)

{
  int unaff_EBP;
  
  FUN_00403a60((int *)(unaff_EBP + -0x28));
  return;
}



void Unwind_0041d410(void)

{
  terminate();
  return;
}



void Unwind_0041d416(void)

{
  terminate();
  return;
}



void Unwind_0041d440(void)

{
  int unaff_EBP;
  
  FUN_00401600(unaff_EBP + -0x14);
  return;
}



void Unwind_0041d448(void)

{
  terminate();
  return;
}



void Unwind_0041d470(void)

{
  terminate();
  return;
}



void Unwind_0041d4a0(void)

{
  int unaff_EBP;
  
  FUN_00403e40(*(int **)(unaff_EBP + -0x10));
  return;
}



void Unwind_0041d4d0(void)

{
  int unaff_EBP;
  
  FUN_00403a60((int *)(unaff_EBP + -0x14));
  return;
}



void Unwind_0041d4d8(void)

{
  terminate();
  return;
}



void Unwind_0041d4de(void)

{
  terminate();
  return;
}



void Unwind_0041d500(void)

{
  int unaff_EBP;
  
  FUN_00403e40((int *)(unaff_EBP + -0x20));
  return;
}



void Unwind_0041d508(void)

{
  int unaff_EBP;
  
  FUN_00403a60((int *)(unaff_EBP + -0x20));
  return;
}



void Unwind_0041d510(void)

{
  terminate();
  return;
}



void Unwind_0041d516(void)

{
  terminate();
  return;
}



void Unwind_0041d540(void)

{
  int unaff_EBP;
  
  FUN_00401600(unaff_EBP + -0x18);
  return;
}



void Unwind_0041d548(void)

{
  terminate();
  return;
}



void Unwind_0041d590(void)

{
  int unaff_EBP;
  
  FUN_00403e40((int *)(unaff_EBP + -0x2c));
  return;
}



void Unwind_0041d598(void)

{
  int unaff_EBP;
  
  FUN_00404230((int *)(unaff_EBP + -0x2c));
  return;
}



void Unwind_0041d5a0(void)

{
  terminate();
  return;
}



void Unwind_0041d5d0(void)

{
  int unaff_EBP;
  
  FUN_00404647((int *)(unaff_EBP + -0x1c));
  return;
}



void Unwind_0041d600(void)

{
  terminate();
  return;
}



void Unwind_0041d666(void)

{
  int unaff_EBP;
  
  FUN_00404647((int *)(unaff_EBP + -0x10));
  return;
}



void Unwind_0041d689(void)

{
  int unaff_EBP;
  
  FUN_00404647((int *)(unaff_EBP + -0x14));
  return;
}



void Unwind_0041d6ac(void)

{
  int unaff_EBP;
  
  FUN_00404647((int *)(unaff_EBP + -0x14));
  return;
}



void Unwind_0041d6cf(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    ~basic_ios<>((ios_base *)(*(int *)(unaff_EBP + -0x14) + 8));
    return;
  }
  return;
}



void Unwind_0041d706(void)

{
  terminate();
  return;
}



void Unwind_0041d727(void)

{
  terminate();
  return;
}



void Unwind_0041d748(void)

{
  int unaff_EBP;
  
  FUN_00402590((uint *)(unaff_EBP + -0x28));
  return;
}



void Unwind_0041d775(void)

{
  int unaff_EBP;
  
  FUN_004070d5(*(void **)(unaff_EBP + -0x10));
  return;
}



void Unwind_0041d79d(void)

{
  int unaff_EBP;
  
  FUN_00402590((uint *)(unaff_EBP + -0x28));
  return;
}



void Unwind_0041d7ca(void)

{
  int unaff_EBP;
  
  FUN_00402590((uint *)(unaff_EBP + -0x28));
  return;
}



void Unwind_0041d7f7(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    ~basic_ios<>((ios_base *)(*(int *)(unaff_EBP + -0x14) + 0x18));
    return;
  }
  return;
}



void Unwind_0041d82e(void)

{
  terminate();
  return;
}



void FUN_0041d87b(void)

{
  FUN_00404708();
  return;
}



void FUN_0041d885(void)

{
  FUN_00401600(0x42cf2c);
  return;
}



void FUN_0041d88f(void)

{
  FUN_00404620();
  return;
}



void FUN_0041d899(void)

{
  FID_conflict__vbase_destructor_(&DAT_0042cf40);
  return;
}



void FUN_0041d8a3(void)

{
  ~basic_filebuf<>((undefined4 *)&DAT_0042cf90);
  return;
}



void FUN_0041d8ad(void)

{
  FUN_00404620();
  return;
}



void FUN_0041d8b7(void)

{
  FID_conflict__vbase_destructor_(&DAT_0042d058);
  return;
}



void FUN_0041d8c1(void)

{
  ~basic_filebuf<>((undefined4 *)&DAT_0042d000);
  return;
}



void FUN_0041d8cb(void)

{
  _Init_atexit::~_Init_atexit((_Init_atexit *)((int)&DAT_0042d100 + 1));
  return;
}



void FUN_0041d8d5(void)

{
  FUN_00404620();
  return;
}


