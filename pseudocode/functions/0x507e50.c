// rea decompile_all
// name: FUN_00507e50
// address: 0x507e50
// body: available
// range: 0x507e50-0x507f0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 *
FUN_00507e50(undefined1 *param_1,int param_2,int param_3,int param_4,int param_5,QScreen *param_6)

{
  int iVar1;
  undefined1 uVar2;
  QRect local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  if (param_6 == (QScreen *)0x0) {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return param_1;
  }
  QScreen::availableGeometry(param_6);
  uVar2 = 0;
  iVar1 = QRect::left(local_18);
  if (param_2 - iVar1 < 0) {
    param_4 = -(param_2 - iVar1);
LAB_00507ebd:
    param_2 = param_2 + param_4;
    uVar2 = 1;
  }
  else {
    iVar1 = QRect::right(local_18);
    param_4 = (iVar1 - param_2) - param_4;
    if (param_4 < 0) goto LAB_00507ebd;
  }
  iVar1 = QRect::top(local_18);
  if (param_3 - iVar1 < 0) {
    param_5 = -(param_3 - iVar1);
  }
  else {
    iVar1 = QRect::bottom(local_18);
    param_5 = (iVar1 - param_3) - param_5;
    if (-1 < param_5) goto LAB_00507ef0;
  }
  param_3 = param_3 + param_5;
  uVar2 = 1;
LAB_00507ef0:
  *(int *)(param_1 + 8) = param_3;
  *param_1 = uVar2;
  *(int *)(param_1 + 4) = param_2;
  return param_1;
}

