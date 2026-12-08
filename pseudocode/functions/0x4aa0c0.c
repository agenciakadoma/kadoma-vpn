// rea decompile_all
// name: FUN_004aa0c0
// address: 0x4aa0c0
// body: available
// range: 0x4aa0c0-0x4aa3fa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004aa0c0(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int *piVar2;
  int iVar3;
  QString *pQVar4;
  QString *in_ECX;
  undefined4 uStack_4f0;
  QString *pQStack_4ec;
  uint uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined1 uStack_4dc;
  undefined3 uStack_4db;
  undefined4 uStack_4d8;
  QString *pQStack_4d4;
  uint uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined1 uStack_4c4;
  undefined3 uStack_4c3;
  undefined4 uStack_4c0;
  QString *pQStack_4bc;
  uint uStack_4b8;
  undefined4 uStack_4b4;
  QChar aQStack_4a2 [2];
  QString local_484 [4];
  QString local_480 [4];
  QString local_47c [4];
  QString local_478 [8];
  QString local_470 [4];
  QString *local_46c;
  QTypedArrayData<unsigned_short> *local_468;
  undefined4 local_464;
  undefined1 local_460 [512];
  undefined1 local_260 [544];
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a74e5;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_260 + 0x25c);
  ExceptionList = &local_10;
  local_46c = in_ECX;
  hModule = (HMODULE)FUN_0052ffa0();
  if (hModule == (HMODULE)0x0) {
    GetLastError();
    FUN_0055f3d0();
  }
  else {
    pFVar1 = GetProcAddress(hModule,"Direct3DCreate9");
    if (pFVar1 == (FARPROC)0x0) {
      GetLastError();
      FUN_0055f3d0();
      FreeLibrary(hModule);
    }
    else {
      piVar2 = (int *)(*pFVar1)();
      if (piVar2 == (int *)0x0) {
        GetLastError();
        FUN_0055f3d0();
        FreeLibrary(hModule);
      }
      else {
        memset(local_460,0,0x44c);
        iVar3 = (**(code **)(*piVar2 + 0x14))();
        if (iVar3 < 0) {
          FUN_0055f3d0();
          (**(code **)(*piVar2 + 8))();
          FreeLibrary(hModule);
        }
        else {
          uStack_4b4 = 0x4aa178;
          pQVar4 = (QString *)QString::fromLocal8Bit((char *)&local_468,(int)local_260);
          QString::operator=(in_ECX + 0xc,pQVar4);
          QString::~QString((QString *)&local_468);
          uStack_4b4 = 0x4aa1a7;
          pQVar4 = (QString *)QString::fromLocal8Bit((char *)&local_468,(int)local_460);
          QString::operator=(in_ECX + 0x18,pQVar4);
          QString::~QString((QString *)&local_468);
          local_468 = QString::fromAscii_helper("%1.%2.%3.%4",0xb);
          local_464._0_1_ = 0x20;
          local_8 = 0;
          QChar::QChar(aQStack_4a2 + -6);
          uStack_4b4 = 0;
          uStack_4b8 = local_3c >> 0x10;
          pQStack_4bc = local_470;
          uStack_4c0 = 0x4aa210;
          pQVar4 = (QString *)QString::arg((QString *)&local_468);
          local_464._0_1_ = 0x20;
          uStack_4c4 = 0x20;
          uStack_4c3 = local_464._1_3_;
          local_8._0_1_ = 1;
          uStack_4c8 = 0x4aa22c;
          QChar::QChar((QChar *)&uStack_4c0);
          uStack_4c8 = 10;
          uStack_4cc = 0;
          uStack_4d0 = local_3c;
          pQStack_4d4 = local_480;
          uStack_4d8 = 0x4aa242;
          pQVar4 = (QString *)QString::arg(pQVar4);
          local_464._0_1_ = 0x20;
          uStack_4dc = 0x20;
          uStack_4db = local_464._1_3_;
          local_8._0_1_ = 2;
          uStack_4e0 = 0x4aa25e;
          QChar::QChar((QChar *)&uStack_4d8);
          uStack_4e0 = 10;
          uStack_4e4 = 0;
          uStack_4e8 = local_40 >> 0x10;
          pQStack_4ec = local_47c;
          uStack_4f0 = 0x4aa278;
          pQVar4 = (QString *)QString::arg(pQVar4);
          local_8 = CONCAT31(local_8._1_3_,3);
          local_464 = CONCAT31(local_464._1_3_,0x20);
          QChar::QChar((QChar *)&uStack_4f0,local_464);
          pQVar4 = (QString *)QString::arg(pQVar4,local_478,local_40,0,10);
          QString::operator=(local_46c + 0x10,pQVar4);
          QString::~QString(local_478);
          QString::~QString(local_47c);
          QString::~QString(local_480);
          QString::~QString(local_470);
          local_8 = 0xffffffff;
          QString::~QString((QString *)&local_468);
          pQVar4 = (QString *)QString::number((ulong)local_470,local_38);
          QString::operator=(local_46c + 8,pQVar4);
          QString::~QString(local_470);
          pQVar4 = (QString *)QString::number((ulong)local_484,local_34);
          QString::operator=(local_46c,pQVar4);
          QString::~QString(local_484);
          FUN_004a95f0();
          (**(code **)(*piVar2 + 8))(piVar2);
          FreeLibrary(hModule);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

