// rea decompile_all
// name: FUN_00591af0
// address: 0x591af0
// body: available
// range: 0x591af0-0x591c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00591af0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  bool bVar4;
  undefined4 local_64;
  undefined1 local_60 [88];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_60 + 0x5c);
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = FUN_00532ab0();
  if (iVar2 != 0x1322) {
    return 0;
  }
  local_64 = 0xffffffff;
  iVar2 = FUN_00591570(&DAT_01000326,&local_64);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_00591fe0(local_64);
  iVar2 = FUN_004dce10(0x2000322,(int *)(in_ECX + 0xc));
  if (iVar2 == 0) {
    return 0;
  }
  memset(local_60,0,0x58);
  FUN_005656b0();
  cVar1 = FUN_00565d50(param_1);
  if (cVar1 != '\0') {
    FUN_00591e50(local_60);
  }
  iVar2 = FUN_004dcc70(&DAT_01000321,in_ECX + 0x14);
  if ((((iVar2 == 0) || (iVar2 = FUN_004dcc10(0x2000303,in_ECX + 0x18), iVar2 == 0)) ||
      (iVar2 = FUN_004d6610(&DAT_0100033e,in_ECX + 0x20), iVar2 == 0)) ||
     (iVar2 = FUN_004d6610(&DAT_01000330,in_ECX + 0x24), iVar2 == 0)) goto LAB_00591c6b;
  iVar3 = FUN_00591540(&DAT_01000302,0);
  iVar2 = *(int *)(in_ECX + 8);
  *(int *)(in_ECX + 0x28) = iVar3;
  if (iVar2 == 1) {
    if (iVar3 == 0) goto LAB_00591c6b;
LAB_00591c3a:
    if ((*(int *)(in_ECX + 0x30) == 0 && *(int *)(in_ECX + 0x34) == 0) ||
       (*(int *)(in_ECX + 0x54) == -1)) goto LAB_00591c6b;
    bVar4 = *(int *)(in_ECX + 0x14) == -1;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 3) {
        FUN_004ddc40();
        return 1;
      }
      goto LAB_00591c3a;
    }
    bVar4 = *(int *)(in_ECX + 0xc) == 0 && *(int *)(in_ECX + 0x10) == 0;
  }
  if (!bVar4) {
    FUN_004ddc40();
    return 1;
  }
LAB_00591c6b:
  FUN_004ddc40();
  return 0;
}

