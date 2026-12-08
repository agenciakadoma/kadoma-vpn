// rea decompile_all
// name: FUN_0044c2b0
// address: 0x44c2b0
// body: available
// range: 0x44c2b0-0x44c38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0044c2b0(uint *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int in_ECX;
  undefined1 local_20 [8];
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0059ae90;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 8);
  iVar5 = 0;
  LOCK();
  if (*piVar1 == 0) {
    *piVar1 = 0;
  }
  else {
    iVar5 = *piVar1;
  }
  uVar2 = DAT_0112dc94;
  UNLOCK();
  if (iVar5 == 0) {
    *param_1 = DAT_0112dc90;
    param_1[1] = uVar2;
  }
  else {
    cVar3 = FUN_004733c0(uVar4);
    if (cVar3 == '\0') {
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      UNLOCK();
      FUN_00568ce0(&local_18);
      puVar6 = &local_18;
    }
    else {
      puVar6 = (uint *)FUN_004739a0(local_20);
    }
    uVar4 = *puVar6;
    uVar2 = puVar6[1];
    if (param_2 == 0 && param_3 == 0) {
      *param_1 = uVar4 + 1;
      param_1[1] = uVar2 + (0xfffffffe < uVar4);
    }
    else {
      if ((param_3 < uVar2) || ((param_3 <= uVar2 && (param_2 <= uVar4)))) {
        param_2 = uVar4 + 1;
        param_3 = uVar2 + (0xfffffffe < uVar4);
      }
      *param_1 = param_2;
      param_1[1] = param_3;
    }
  }
  ExceptionList = local_10;
  return param_1;
}

