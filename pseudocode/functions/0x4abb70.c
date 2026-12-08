// rea decompile_all
// name: FUN_004abb70
// address: 0x4abb70
// body: available
// range: 0x4abb70-0x4abcd9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004abc3e) */
/* WARNING: Removing unreachable block (ram,0x004abc49) */

QObject * FUN_004abb70(QObject *param_1,void **param_2,undefined4 param_3,void **param_4,
                      undefined4 param_5,undefined4 *param_6,int *param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  DWORD dwErrCode;
  QMetaObject *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar3 = param_6;
  puStack_c = &LAB_005a781d;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_18 = param_3;
  local_8 = 0;
  local_1c = (QMetaObject *)0x0;
  if ((param_7 == (int *)0x2) || (param_7 == (int *)0x3)) {
    local_1c = (QMetaObject *)&DAT_01112028;
  }
  puVar4 = (undefined4 *)FUN_0059547c(0x10,local_14);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    LOCK();
    param_6 = (undefined4 *)0x0;
    UNLOCK();
    LOCK();
    UNLOCK();
    *puVar4 = 1;
    puVar4[1] = FUN_004b0160;
    puVar4[2] = param_5;
    puVar4[3] = 0;
    LOCK();
    UNLOCK();
    LOCK();
    puVar4[3] = puVar3;
    UNLOCK();
    LOCK();
    UNLOCK();
  }
  QObject::connectImpl
            (param_1,param_2,(QObject *)&local_18,param_4,(QSlotObjectBase *)0x0,
             (ConnectionType)puVar4,param_7,local_1c);
  LOCK();
  UNLOCK();
  if (param_6 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = param_6 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*param_6)(1);
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = local_10;
  return param_1;
}

