// rea decompile_all
// name: FUN_00529590
// address: 0x529590
// body: available
// range: 0x529590-0x52987f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00529590(uint *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  bool bVar11;
  uint local_34;
  uint local_30;
  undefined4 *local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_c = 0xffffffff;
  local_14 = 0;
  local_10 = 0;
  iVar3 = FUN_00529380(param_1,param_2,param_3,*param_2,&local_8,&local_c,&local_14,&local_18,
                       &local_1c);
  if (iVar3 == 0) {
    return 0;
  }
  bVar10 = local_c == local_14;
  local_2c = param_2 + local_14 * 2;
  uVar6 = local_2c[1];
  if (uVar6 <= local_8) {
    return 0;
  }
  uVar8 = *param_1;
  if (*(char *)(uVar8 + local_8) != ':') {
    return 0;
  }
  local_8 = local_8 + 1;
  if (local_8 < uVar6) {
    do {
      cVar1 = *(char *)(uVar8 + local_8);
      if ((((cVar1 != ' ') && (cVar1 != '\t')) && (cVar1 != '\v')) && (cVar1 != '\f')) break;
      local_8 = local_8 + 1;
    } while (local_8 < uVar6);
  }
  if (local_8 < uVar6) {
    uVar6 = local_14;
    puVar7 = local_2c;
  }
  else {
    uVar6 = local_14 + 1;
    if (param_3 <= (int)uVar6) {
      return 0;
    }
    local_8 = param_2[uVar6 * 2];
    puVar7 = param_2 + uVar6 * 2;
  }
  local_14 = uVar8;
  if (*(char *)(uVar8 + local_8) == '<') {
    iVar3 = FUN_00529220();
  }
  else {
    iVar3 = FUN_005292c0(param_1,local_8,puVar7[1],&local_8,&local_28,&local_2c);
  }
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = FUN_00529880(param_1,puVar7,param_3 - uVar6,local_8,&local_8,&local_20,&local_24,&local_34
                       ,&local_30);
  uVar8 = local_8;
  if ((iVar3 == 0) || (uVar4 = local_24 + uVar6, local_8 < (uint)param_2[uVar4 * 2 + 1])) {
    local_20 = 0;
    local_14 = local_8;
    local_24 = 0;
  }
  else {
    bVar11 = local_24 != local_20;
    local_24 = local_20 + uVar6;
    local_14 = local_30;
    local_8 = local_34;
    uVar6 = uVar4;
    local_20 = (uint)bVar11;
  }
  if (uVar8 < (uint)param_2[uVar6 * 2 + 1]) {
    return 0;
  }
  uVar8 = param_1[0x10];
  uVar4 = param_1[0x11];
  if ((int)uVar4 <= (int)uVar8) {
    if ((int)uVar4 < 1) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = (int)uVar4 / 2 + uVar4;
    }
    param_1[0x11] = uVar4;
    pvVar5 = realloc((void *)param_1[0xf],
                     -(uint)((int)((ulonglong)uVar4 * 0x20 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar4 * 0x20));
    if (pvVar5 == (void *)0x0) {
      if ((code *)param_1[9] == (code *)0x0) {
        return local_10;
      }
      (*(code *)param_1[9])("realloc() failed.",param_1[0xb]);
      return local_10;
    }
    uVar8 = param_1[0x10];
    param_1[0xf] = (uint)pvVar5;
  }
  piVar9 = (int *)(uVar8 * 0x20 + param_1[0xf]);
  *piVar9 = 0;
  piVar9[1] = 0;
  piVar9[2] = 0;
  piVar9[3] = 0;
  piVar9[4] = 0;
  piVar9[5] = 0;
  piVar9[6] = 0;
  piVar9[7] = 0;
  if (bVar10) {
    *piVar9 = *param_1 + local_18;
    piVar9[3] = local_1c - local_18;
  }
  else {
    local_10 = FUN_0052a440(param_1,local_18,local_1c,param_2 + local_c * 2,param_3 - local_c,0x20,
                            piVar9,piVar9 + 3);
    if (local_10 < 0) goto LAB_00529817;
    *(byte *)(piVar9 + 7) = *(byte *)(piVar9 + 7) | 1;
  }
  if (local_20 == 0) {
    piVar9[1] = *param_1 + local_8;
    piVar9[4] = local_14 - local_8;
  }
  else {
    local_10 = FUN_0052a440(param_1,local_8,local_14,param_2 + local_24 * 2,param_3 - local_24,10,
                            piVar9 + 1,piVar9 + 4);
    if (local_10 < 0) {
LAB_00529817:
      if (piVar9 != (int *)0x0) {
        bVar2 = *(byte *)(piVar9 + 7);
        if ((bVar2 & 1) != 0) {
          free((void *)*piVar9);
          bVar2 = *(byte *)(piVar9 + 7);
        }
        if ((bVar2 & 2) != 0) {
          free((void *)piVar9[1]);
        }
      }
      return local_10;
    }
    *(byte *)(piVar9 + 7) = *(byte *)(piVar9 + 7) | 2;
  }
  piVar9[5] = local_28;
  piVar9[6] = (int)local_2c;
  param_1[0x10] = param_1[0x10] + 1;
  return uVar6 + 1;
}

