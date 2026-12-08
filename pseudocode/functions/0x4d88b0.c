// rea decompile_all
// name: FUN_004d88b0
// address: 0x4d88b0
// body: available
// range: 0x4d88b0-0x4d8b5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_004d88b0(QString *param_1,undefined4 *param_2,QString param_3,QString param_4,
                 undefined4 param_5,undefined4 param_6,DWORD *param_7,DWORD *param_8)

{
  bool bVar1;
  QString *pQVar2;
  DWORD DVar3;
  wchar_t *_Src;
  int iVar4;
  wchar_t *in_ECX;
  DWORD *pDVar5;
  undefined1 *puVar6;
  QTypedArrayData<unsigned_short> **ppQVar7;
  undefined1 local_1914 [148];
  undefined1 local_1880 [5156];
  DWORD local_45c;
  undefined4 local_134;
  undefined1 local_118 [24];
  DWORD *local_100;
  QString *local_fc;
  QString local_f8 [4];
  QString local_f4 [4];
  DWORD *local_f0;
  undefined4 *local_ec;
  QTypedArrayData<unsigned_short> *local_e8;
  undefined1 local_e4 [204];
  QDir local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  pDVar5 = param_7;
  puStack_c = &LAB_005ad81b;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(auStack_7 + 3);
  ExceptionList = &local_10;
  local_fc = param_1;
  local_ec = param_2;
  local_100 = param_7;
  local_f0 = param_8;
  local_8 = 1;
  auStack_7 = (undefined1  [3])0x0;
  if ((param_1 == (QString *)0x0) || (param_2 == (undefined4 *)0x0)) {
    bVar1 = false;
  }
  else {
    QString::operator=((QString *)(in_ECX + 0x106),&param_4);
    QString::operator=((QString *)(in_ECX + 0x104),&param_3);
    *(undefined4 *)(in_ECX + 0x100) = param_5;
    *(undefined4 *)(in_ECX + 0x102) = param_6;
    *(DWORD *)(in_ECX + 0x108) = *pDVar5;
    pQVar2 = (QString *)QStandardPaths::writableLocation((StandardLocation)local_f4);
    local_8 = 2;
    QDir::QDir(local_18,pQVar2);
    local_8 = 4;
    QString::~QString(local_f4);
    pQVar2 = (QString *)QDir::absolutePath(local_18);
    local_8 = 5;
    bVar1 = QDir::mkpath(local_18,pQVar2);
    local_8 = 4;
    QString::~QString((QString *)&local_e8);
    if (bVar1) {
      local_e8 = QString::fromAscii_helper("phonebook.rpb",0xd);
      ppQVar7 = &local_e8;
      local_8 = 8;
      pQVar2 = (QString *)QDir::filePath(local_18,local_f8);
      puVar6 = local_118;
      local_8 = 9;
      _Src = (wchar_t *)QString::toStdWString(pQVar2);
      if (7 < *(uint *)(_Src + 10)) {
        _Src = *(wchar_t **)_Src;
      }
      wcscpy_s(in_ECX,0xff,_Src);
      FUN_0043bd90(puVar6,ppQVar7);
      QString::~QString(local_f8);
      QString::~QString((QString *)&local_e8);
      memset(local_e4,0,0xcc);
      FUN_004d6ec0();
      local_8 = 10;
      memset(local_1880,0,0x444);
      iVar4 = FUN_004d79d0(local_e4,local_1914);
      bVar1 = iVar4 != 0;
      if (bVar1) {
        *local_ec = local_134;
        pQVar2 = (QString *)QString::fromWCharArray((wchar_t *)&local_ec,(int)in_ECX);
        QString::operator=(local_fc,pQVar2);
        QString::~QString((QString *)&local_ec);
        pDVar5 = local_100;
      }
      else {
        local_45c = *(DWORD *)(in_ECX + 0x10a);
        pDVar5 = local_f0;
      }
      *pDVar5 = local_45c;
      FUN_004d7680();
      FUN_004d6fb0();
      QDir::~QDir(local_18);
    }
    else {
      DVar3 = GetLastError();
      bVar1 = false;
      *local_f0 = DVar3;
      QDir::~QDir(local_18);
    }
  }
  QString::~QString(&param_3);
  QString::~QString(&param_4);
  ExceptionList = local_10;
  return bVar1;
}

