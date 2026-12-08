// rea decompile_all
// name: FUN_004be030
// address: 0x4be030
// body: available
// range: 0x4be030-0x4be1c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004be030(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_68;
  uint local_64;
  int local_60;
  undefined1 local_5c [48];
  QString local_2c [24];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a9bf5;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_2c + 0x28);
  ExceptionList = &local_10;
  local_8 = 0;
  local_14 = uVar4;
  if ((param_1 != 0 || param_2 != 0) && (cVar2 = FUN_004ba890(param_1,param_2), cVar2 != '\0')) {
    bVar3 = QListData::isEmpty((QListData *)&param_3);
    if (!bVar3) {
      FUN_0044d1b0(&local_68);
      FUN_004bbee0(&local_60);
      local_64 = local_64 & 0xffffff00;
      FUN_004b79e0(local_60,local_68,local_68 - local_60 >> 2,local_64);
      FUN_0044b2f0(&param_3);
      FUN_004bdcc0(local_5c);
      local_8 = CONCAT31(local_8._1_3_,1);
      cVar2 = FUN_00572f90();
      if (cVar2 != '\0') {
        FUN_005719a0(local_5c);
        FUN_004bde30();
      }
      local_8 = local_8 & 0xffffff00;
      QString::~QString(local_2c);
      FUN_0052dd10();
    }
    uVar6 = param_5;
    uVar7 = param_4;
    uVar8 = param_5;
    uVar9 = param_6;
    FUN_0044b2f0(&param_3);
    FUN_0051ae60(param_1,param_2,uVar6,uVar7,uVar8,uVar9);
  }
  local_8 = 2;
  piVar5 = (int *)FUN_00433ea0(param_3,uVar4);
  if (*piVar5 != 0) {
    if (*piVar5 == -1) {
      ExceptionList = local_10;
      return;
    }
    piVar5 = (int *)FUN_00433eb0(param_3);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 != 1) {
      ExceptionList = local_10;
      return;
    }
  }
  FUN_0044ca50(param_3);
  ExceptionList = local_10;
  return;
}

