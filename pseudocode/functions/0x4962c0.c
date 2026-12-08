// rea decompile_all
// name: FUN_004962c0
// address: 0x4962c0
// body: available
// range: 0x4962c0-0x4962cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00495e56) */
/* WARNING: Removing unreachable block (ram,0x00495e60) */

void FUN_004962c0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  DWORD dwErrCode;
  int in_ECX;
  undefined1 auStack_1c [4];
  undefined4 *puStack_18;
  uint uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  if (*(char *)(in_ECX + 0x1d4) != '\0') {
    return;
  }
  puStack_c = &LAB_005a483d;
  pvStack_10 = ExceptionList;
  uStack_14 = DAT_011299cc ^ (uint)(auStack_1c + 0x18);
  ExceptionList = &pvStack_10;
  puStack_18 = (undefined4 *)0x0;
  uStack_8 = 0;
  iVar3 = FUN_004952f0(&puStack_18,0);
  if (iVar3 != 0) {
    LOCK();
    if (puStack_18 == (undefined4 *)0x0) {
      puStack_18 = (undefined4 *)0x0;
    }
    UNLOCK();
    FUN_004e1480(auStack_1c,puStack_18);
    LOCK();
    if (puStack_18 == (undefined4 *)0x0) {
      puStack_18 = (undefined4 *)0x0;
    }
    UNLOCK();
    if (puStack_18 != (undefined4 *)0x0) {
      LOCK();
      puStack_18[1] = puStack_18[1] + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    FUN_005184f0(puStack_18);
  }
  puVar2 = puStack_18;
  LOCK();
  puStack_18 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar2 + 1;
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar2)(1);
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = pvStack_10;
  return;
}

