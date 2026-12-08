// rea decompile_all
// name: FUN_0057c480
// address: 0x57c480
// body: available
// range: 0x57c480-0x57c563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0057c480(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  uint uVar7;
  DWORD dwErrCode;
  undefined4 uVar8;
  undefined4 **ppuVar9;
  undefined4 uVar10;
  undefined1 local_20 [20];
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  if (param_1 == 0) {
    return 0;
  }
  uVar10 = 0;
  ppuVar9 = &local_c;
  local_c = (undefined4 *)0x0;
  uVar6 = FUN_0058d9f0(local_20);
  cVar4 = FUN_00577ff0(uVar6,ppuVar9,uVar10);
  if (cVar4 != '\0') {
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    uVar8 = 0;
    uVar6 = FUN_0058d9d0(0,param_2,param_3);
    uVar10 = 0;
    uVar7 = FUN_0058d9e0(0,uVar6);
    uVar7 = uVar7 & 0xff;
    uVar5 = FUN_0058d9c0(uVar7);
    FUN_005864b0(uVar5,uVar7,uVar10,uVar6,uVar8,param_2,param_3);
  }
  puVar3 = local_c;
  LOCK();
  local_c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar3 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar3)(1);
      SetLastError(dwErrCode);
    }
  }
  return 1;
}

