// rea decompile_all
// name: FUN_0052b1c0
// address: 0x52b1c0
// body: available
// range: 0x52b1c0-0x52b390 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0052b1c0(int param_1,char *param_2)

{
  bool bVar1;
  char cVar2;
  code *pcVar3;
  int iVar4;
  bool bVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined1 local_6c [32];
  undefined1 local_4c [32];
  uint local_2c [10];
  
  local_2c[9] = DAT_011299cc ^ (uint)(local_2c + 10);
  iVar4 = 0;
  bVar1 = false;
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  local_2c[3] = 0;
  local_2c[8] = 0;
  local_2c[4] = 0;
  local_2c[5] = 0;
  local_2c[6] = 0;
  local_2c[7] = 0;
  if (*(int *)(param_1 + 500) == 0) {
    bVar5 = false;
  }
  else {
    bVar5 = *(char *)(*(int *)(param_1 + 0x1f0) + -0x18 + *(int *)(param_1 + 500) * 0x1c) == '\0';
  }
  cVar2 = *param_2;
  if (cVar2 == '\x06') {
    local_2c[0] = (uint)*(ushort *)(param_2 + 2);
  }
  else if (cVar2 == '\a') {
    if (*(short *)(param_2 + 2) != 0) {
      bVar1 = true;
      iVar4 = FUN_0052c590(param_1,param_2,local_2c,local_4c,local_6c);
      if (iVar4 < 0) goto LAB_0052b367;
    }
  }
  else if (cVar2 == '\n') {
    local_2c[0] = (uint)*(ushort *)(param_2 + 2);
    local_2c[2] = *(int *)(param_2 + 4) + -2;
    local_2c[1] = 1;
  }
  if ((bVar5) && (cVar2 = *param_2, cVar2 == '\t')) {
LAB_0052b2ba:
    switch(cVar2) {
    case '\x05':
      goto switchD_0052b2c5_caseD_5;
    default:
      iVar4 = FUN_0052b520(param_1,param_2 + 8,*(undefined4 *)(param_2 + 4));
      break;
    case '\a':
      iVar4 = FUN_0052a840(param_1,*(short *)(param_2 + 2) != 0,param_2 + 8,
                           *(undefined4 *)(param_2 + 4));
      break;
    case '\b':
      iVar4 = FUN_0052ba10(param_1,6,param_2 + 8,*(undefined4 *)(param_2 + 4));
      break;
    case '\n':
      iVar4 = FUN_0052b5a0(param_1,*(undefined2 *)(param_2 + 2),param_2 + 8,
                           *(undefined4 *)(param_2 + 4));
    }
    if (-1 < iVar4) {
switchD_0052b2c5_caseD_5:
      if ((((!bVar5) || (*param_2 != '\t')) &&
          (iVar4 = (**(code **)(param_1 + 0x14))
                             ((int)*param_2,local_2c,*(undefined4 *)(param_1 + 0x2c)), iVar4 != 0))
         && (pcVar3 = *(code **)(param_1 + 0x24), pcVar3 != (code *)0x0)) {
        uVar7 = *(undefined4 *)(param_1 + 0x2c);
        pcVar6 = "Aborted from leave_block() callback.";
LAB_0052b35c:
        (*pcVar3)(pcVar6,uVar7);
      }
    }
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x10))((int)*param_2,local_2c,*(undefined4 *)(param_1 + 0x2c));
    if (iVar4 == 0) {
      cVar2 = *param_2;
      goto LAB_0052b2ba;
    }
    pcVar3 = *(code **)(param_1 + 0x24);
    if (pcVar3 != (code *)0x0) {
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
      pcVar6 = "Aborted from enter_block() callback.";
      goto LAB_0052b35c;
    }
  }
  if (!bVar1) {
    return iVar4;
  }
LAB_0052b367:
  FUN_00527a70(param_1,local_4c);
  FUN_00527a70(param_1,local_6c);
  return iVar4;
}

