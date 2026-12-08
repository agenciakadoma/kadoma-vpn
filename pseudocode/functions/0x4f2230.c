// rea decompile_all
// name: FUN_004f2230
// address: 0x4f2230
// body: available
// range: 0x4f2230-0x4f231c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004f2230(void)

{
  bool bVar1;
  int *piVar2;
  int in_ECX;
  QWidget *pQVar3;
  undefined4 local_2c;
  undefined1 local_28 [16];
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  if (*(int *)(in_ECX + 0x20) == 0) {
    return;
  }
  piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x20) + 4);
  if (*piVar2 == 0) {
    return;
  }
  if (*(int *)(in_ECX + 0x24) == 0) {
    return;
  }
  if ((*(int *)(in_ECX + 0x20) == 0) ||
     (piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x20) + 4), *piVar2 == 0)) {
    pQVar3 = (QWidget *)0x0;
  }
  else {
    pQVar3 = *(QWidget **)(in_ECX + 0x24);
  }
  bVar1 = QWidget::isHidden(pQVar3);
  if (bVar1) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_18 = &local_2c;
      local_2c = 0;
      local_14 = 0;
      local_10 = 4;
      local_c = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e9440,0,2,local_28);
    }
    if ((*(int *)(in_ECX + 0x20) == 0) ||
       (piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x20) + 4), *piVar2 == 0)) {
      pQVar3 = (QWidget *)0x0;
    }
    else {
      pQVar3 = *(QWidget **)(in_ECX + 0x24);
    }
    QWidget::show(pQVar3);
    FUN_004f1bf0();
    FUN_004f1c10();
    return;
  }
  return;
}

