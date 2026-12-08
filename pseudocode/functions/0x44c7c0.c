// rea decompile_all
// name: FUN_0044c7c0
// address: 0x44c7c0
// body: available
// range: 0x44c7c0-0x44c8fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0044c7c0(undefined1 param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  char *pcVar3;
  QString QStack00000034;
  char in_stack_0000004c;
  undefined4 uStack_50;
  undefined1 *local_4c;
  undefined4 uStack_48;
  undefined1 *local_44;
  char *local_40;
  undefined4 *local_3c;
  uint uStack_38;
  undefined1 local_28 [4];
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  char local_15;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059af2d;
  local_10 = ExceptionList;
  uStack_38 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_44 = (undefined1 *)&local_40;
  local_8 = 0;
  local_14 = uStack_38;
  if (in_stack_0000004c == '\0') {
    uStack_48 = 0x44c839;
    FUN_00571f20();
    local_44 = local_28;
    uStack_48 = 0x44c844;
    piVar1 = (int *)FUN_0044c2b0();
    pcVar3 = (char *)*piVar1;
    iVar2 = piVar1[1];
    local_1c = DAT_0112dd10;
    local_3c = &local_1c;
    local_24 = iVar2;
  }
  else {
    local_40 = DAT_0112dc78;
    local_44 = local_20;
    local_3c = (undefined4 *)DAT_0112dc7c;
    uStack_48 = 0x44c81a;
    piVar1 = (int *)FUN_0044c2b0();
    pcVar3 = (char *)*piVar1;
    iVar2 = piVar1[1];
    local_3c = &local_1c;
    local_40 = (char *)0x44c82b;
    local_24 = iVar2;
    local_3c = (undefined4 *)FUN_0044d670();
  }
  local_3c = (undefined4 *)*local_3c;
  local_15 = '\0';
  local_40 = &local_15;
  local_44 = (undefined1 *)0x1;
  FUN_005719a0(&param_1);
  iVar2 = FUN_0044c3a0(pcVar3,iVar2);
  if (local_15 != '\0') {
    local_3c = (undefined4 *)local_24;
    local_44 = (undefined1 *)0x44c893;
    local_40 = pcVar3;
    FUN_004725f0();
    if (iVar2 != 0) {
      local_3c = (undefined4 *)0x0;
      local_40 = (char *)0x44c8a0;
      FUN_004413e0();
      local_3c = *(undefined4 **)(in_ECX + 0x10);
      local_40 = *(char **)(in_ECX + 0xc);
      local_4c = (undefined1 *)&uStack_48;
      uStack_50 = 0x44c8bb;
      FUN_0043e8f0();
      FUN_0043e8f0(&uStack_50);
      FUN_005120e0();
    }
  }
  local_3c = (undefined4 *)0x44c8d6;
  QString::~QString(&QStack00000034);
  local_3c = (undefined4 *)0x44c8de;
  FUN_0052dd10();
  ExceptionList = local_10;
  return;
}

