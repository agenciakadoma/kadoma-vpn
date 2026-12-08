// rea decompile_all
// name: FUN_0049b960
// address: 0x49b960
// body: available
// range: 0x49b960-0x49bbd4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0049b960(void)

{
  bool bVar1;
  int iVar2;
  QString *pQVar3;
  undefined4 uVar4;
  int in_ECX;
  QChar aQStack_4e [2];
  QString local_40 [4];
  QString local_3c [4];
  undefined4 local_38;
  QTypedArrayData<unsigned_short> *local_34;
  char local_2d;
  QFile local_2c [8];
  QTextStream local_24 [8];
  code *local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a5776;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_38 = 0;
  local_1c = shared_null_exref;
  local_8 = 0;
  iVar2 = thunk_FUN_0052ef80();
  pQVar3 = (QString *)QString::fromWCharArray((wchar_t *)local_40,iVar2);
  local_8._0_1_ = 1;
  QFile::QFile(local_2c,pQVar3);
  local_8._0_1_ = 3;
  QString::~QString(local_40);
  iVar2 = FUN_0052efb0();
  if ((iVar2 == 0) && (bVar1 = QFile::open(local_2c), bVar1)) {
    QTextStream::QTextStream(local_24,(QIODevice *)local_2c);
    local_8 = CONCAT31(local_8._1_3_,4);
    bVar1 = QTextStream::atEnd(local_24);
    while (!bVar1) {
      QTextStream::readLine(local_24,ZEXT48(local_18));
      local_8._0_1_ = 5;
      FUN_00436b30();
      local_34 = QString::fromAscii_helper("!",1);
      local_8 = CONCAT31(local_8._1_3_,6);
      local_38 = 1;
      bVar1 = QString::startsWith(local_18,(QString *)&local_34,1);
      if (bVar1) {
        bVar1 = QtPrivate::QStringList_contains((QStringList *)(in_ECX + 0x30),local_18,1);
        local_2d = '\x01';
        if (bVar1) goto LAB_0049ba8c;
      }
      else {
LAB_0049ba8c:
        local_2d = '\0';
      }
      local_8 = 5;
      QString::~QString((QString *)&local_34);
      if (local_2d != '\0') {
        FUN_00436b30();
      }
      local_8 = CONCAT31(local_8._1_3_,4);
      QString::~QString(local_18);
      bVar1 = QTextStream::atEnd(local_24);
    }
    QFileDevice::close((QFileDevice *)local_2c);
    local_8._0_1_ = 3;
    QTextStream::~QTextStream(local_24);
  }
  bVar1 = QListData::isEmpty((QListData *)&local_1c);
  if (bVar1) {
    iVar2 = thunk_FUN_0052ef80();
    uVar4 = QString::fromWCharArray((wchar_t *)local_3c,iVar2);
    local_8._0_1_ = 7;
    QMetaObject::tr((QMetaObject *)&DAT_0111840c,(char *)&local_34,"Cannot read file %1.",0);
    local_38 = CONCAT31(local_38._1_3_,0x20);
    local_8._0_1_ = 8;
    QChar::QChar(aQStack_4e + -10,local_38);
    QString::arg((QString *)&local_34,local_18,uVar4,0);
    local_8._0_1_ = 9;
    FUN_00436b30();
    QString::~QString(local_18);
    QString::~QString((QString *)&local_34);
    local_8._0_1_ = 3;
    QString::~QString(local_3c);
  }
  FUN_0049b360();
  FUN_0049b360();
  QFile::~QFile(local_2c);
  FUN_00434980();
  ExceptionList = local_10;
  return;
}

