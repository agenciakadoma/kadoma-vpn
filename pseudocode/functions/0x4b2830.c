// rea decompile_all
// name: FUN_004b2830
// address: 0x4b2830
// body: available
// range: 0x4b2830-0x4b29ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b2830(undefined4 param_1,QString param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  QString *pQVar5;
  DWORD dwErrCode;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uStack_48;
  QChar aQStack_36 [6];
  QString local_24 [4];
  QString local_20 [4];
  undefined4 *local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar1 = param_4;
  puStack_c = &LAB_005a8978;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_1c = (undefined4 *)0x0;
  local_8 = 1;
  uStack_48 = (undefined4 *)0x4b2887;
  QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)local_18,"unknown network",0);
  local_8._0_1_ = 2;
  piVar7 = &DAT_010b9828;
  uVar8 = 0xc;
  piVar6 = piVar1;
  do {
    if (*piVar6 != *piVar7) {
      uStack_48 = (undefined4 *)piVar1[1];
      cVar4 = FUN_005787b0(*piVar1);
      if (cVar4 != '\0') {
        local_20[0] = (QString)0x20;
        QChar::QChar(aQStack_36 + -6);
        LOCK();
        if (local_1c == (undefined4 *)0x0) {
          local_1c = (undefined4 *)0x0;
        }
        UNLOCK();
        if (local_1c == (undefined4 *)0x0) {
          uStack_48 = (undefined4 *)0x0;
        }
        else {
          uStack_48 = local_1c + -2;
        }
        FUN_0056eec0(&uStack_48);
        uStack_48 = (undefined4 *)FUN_004b34a0(local_24);
        local_8._0_1_ = 3;
        pQVar5 = (QString *)QString::arg(&param_2,local_20);
        QString::operator=(local_18,pQVar5);
        QString::~QString(local_20);
        local_8._0_1_ = 2;
        QString::~QString(local_24);
      }
      break;
    }
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
    bVar9 = 3 < uVar8;
    uVar8 = uVar8 - 4;
  } while (bVar9);
  uStack_48 = (undefined4 *)0x4b2947;
  QString::QString((QString *)(aQStack_36 + -10),local_18);
  uStack_48 = (undefined4 *)0x4b294f;
  FUN_004b27a0();
  QString::~QString(local_18);
  puVar3 = local_1c;
  LOCK();
  local_1c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar3 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar3)();
      SetLastError(dwErrCode);
    }
  }
  QString::~QString(&param_2);
  ExceptionList = local_10;
  return;
}

