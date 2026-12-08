// rea decompile_all
// name: FUN_00528fa0
// address: 0x528fa0
// body: available
// range: 0x528fa0-0x529217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00528fa0(int *param_1,int param_2,int param_3,uint param_4,int *param_5,uint *param_6)

{
  uint *puVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar6 = param_6;
  puVar1 = (uint *)(param_2 + 4);
  iVar8 = 0;
  uVar7 = *puVar1;
  while (uVar7 <= param_4) {
    puVar1 = puVar1 + 2;
    iVar8 = iVar8 + 1;
    uVar7 = *puVar1;
  }
  local_8 = *(uint *)(param_2 + iVar8 * 8 + 4);
  param_4 = param_4 + 1;
  if (param_4 < local_8) {
    do {
      cVar3 = *(char *)(*param_1 + param_4);
      if ((((cVar3 != ' ') && (cVar3 != '\t')) && (cVar3 != '\v')) && (cVar3 != '\f')) break;
      param_4 = param_4 + 1;
    } while (param_4 < local_8);
  }
  if ((local_8 <= param_4) &&
     ((((uint)param_1[1] <= param_4 || (*(char *)(param_4 + *param_1) == '\r')) ||
      (*(char *)(param_4 + *param_1) == '\n')))) {
    iVar8 = iVar8 + 1;
    if (param_3 <= iVar8) {
      return 0;
    }
    param_4 = *(uint *)(param_2 + iVar8 * 8);
  }
  if ((param_4 < (uint)param_1[1]) && (*(char *)(param_4 + *param_1) == ')')) {
    *param_6 = param_4;
    param_6[1] = param_4;
    param_6[2] = 0;
    param_6[3] = 0;
    param_6[4] = 0;
    *param_5 = param_4 + 1;
    return 1;
  }
  if (*(char *)(param_4 + *param_1) == '<') {
    iVar5 = FUN_00529220();
  }
  else {
    iVar5 = FUN_005292c0(param_1,param_4,*(undefined4 *)(param_2 + 4 + iVar8 * 8),&param_4,param_6,
                         param_6 + 1);
  }
  if (iVar5 == 0) {
    return 0;
  }
  iVar5 = FUN_00529880(param_1,param_2 + iVar8 * 8,param_3 - iVar8,param_4,&param_4,&local_c,
                       &local_10,&local_14,&local_8);
  uVar7 = param_4;
  if (iVar5 == 0) {
    local_c = 0;
    local_10 = 0;
    local_8 = param_4;
  }
  else {
    bVar9 = local_10 != local_c;
    local_c = local_c + iVar8;
    iVar8 = iVar8 + local_10;
    param_4 = local_14;
    local_10 = local_c;
    local_c = (uint)bVar9;
  }
  uVar4 = *(uint *)(param_2 + 4 + iVar8 * 8);
  if (uVar7 < uVar4) {
    do {
      cVar3 = *(char *)(*param_1 + uVar7);
      if ((((cVar3 != ' ') && (cVar3 != '\t')) && (cVar3 != '\v')) && (cVar3 != '\f')) break;
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar4);
    puVar6 = param_6;
    if (uVar7 < uVar4) goto LAB_00529165;
  }
  if ((((uint)param_1[1] <= uVar7) || (*(char *)(uVar7 + *param_1) == '\r')) ||
     (*(char *)(uVar7 + *param_1) == '\n')) {
    if (param_3 <= iVar8 + 1) {
      return 0;
    }
    uVar7 = *(uint *)(param_2 + (iVar8 + 1) * 8);
  }
LAB_00529165:
  if (*(char *)(*param_1 + uVar7) != ')') {
    return 0;
  }
  puVar1 = puVar6 + 2;
  iVar8 = uVar7 + 1;
  puVar2 = puVar6 + 3;
  if (local_8 <= param_4) {
    puVar6[4] = 0;
    *puVar1 = 0;
    *puVar2 = 0;
    *param_5 = iVar8;
    return 1;
  }
  if (local_c == 0) {
    *puVar1 = *param_1 + param_4;
    *puVar2 = local_8 - param_4;
    param_6[4] = 0;
    *param_5 = iVar8;
    return 1;
  }
  iVar5 = FUN_0052a440(param_1,param_4,local_8,param_2 + local_10 * 8,param_3 - local_10,10,puVar1,
                       puVar2);
  if (iVar5 < 0) {
    return iVar5;
  }
  puVar6[4] = 1;
  *param_5 = iVar8;
  return 1;
}

