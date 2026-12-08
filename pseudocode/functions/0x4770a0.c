// rea decompile_all
// name: FUN_004770a0
// address: 0x4770a0
// body: available
// range: 0x4770a0-0x477218 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004770a0(undefined **param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  DWORD dwErrCode;
  int in_ECX;
  QString aQStack_62 [2];
  undefined **local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48 [5];
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined ***local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0xffffffff;
  puStack_c = &LAB_005a03d5;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_48 + 0x11);
  ExceptionList = &local_10;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_4c = *(undefined4 *)(in_ECX + 0xc);
    local_58 = param_1;
    local_50 = *(undefined4 *)(in_ECX + 8);
    local_34 = &local_50;
    local_24 = &local_58;
    local_54 = param_2;
    local_30 = 0;
    local_2c = 8;
    local_28 = 0;
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005dad80,0,3);
  }
  local_48[0] = (undefined4 *)0x0;
  FUN_00467850(local_48,param_1);
  local_8 = (undefined4 *)0x0;
  LOCK();
  if (local_48[0] == (undefined4 *)0x0) {
    local_48[0] = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_48[0] != (undefined4 *)0x0) {
    LOCK();
    if (local_48[0] == (undefined4 *)0x0) {
      local_48[0] = (undefined4 *)0x0;
    }
    UNLOCK();
    iVar3 = FUN_0056bc90();
    local_8 = (undefined4 *)CONCAT31(local_8._1_3_,1);
    QString::QString(aQStack_62 + -6,(QString *)(iVar3 + 4));
    FUN_00476830(param_1,param_2);
    local_58 = FamRT::CUniversalString::vftable;
    QString::~QString((QString *)&local_54);
  }
  puVar2 = local_48[0];
  LOCK();
  local_48[0] = (undefined4 *)0x0;
  UNLOCK();
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar2 + 1;
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar2)();
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = local_10;
  return;
}

