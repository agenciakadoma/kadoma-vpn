// rea decompile_all
// name: FUN_0052b800
// address: 0x52b800
// body: available
// range: 0x52b800-0x52ba00 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0052b800(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5,int param_6)

{
  longlong lVar1;
  uint *puVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint *local_20;
  int local_1c;
  uint *local_18;
  int local_14;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_c = param_4;
  local_18 = (uint *)0x0;
  local_10 = param_3;
  iVar3 = FUN_00524800(param_1,&local_10,1,1);
  if (iVar3 < 0) goto LAB_0052b9a0;
  lVar1 = (ulonglong)(*(int *)(param_1 + 0x1c4) + 2) * 4;
  local_18 = malloc(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  if (local_18 == (uint *)0x0) {
    if (*(code **)(param_1 + 0x24) != (code *)0x0) {
      (**(code **)(param_1 + 0x24))("malloc() failed.",*(undefined4 *)(param_1 + 0x2c));
    }
    iVar3 = -1;
    goto LAB_0052b9a0;
  }
  *local_18 = param_3;
  iVar6 = 1;
  iVar3 = *(int *)(param_1 + 0x164);
  local_14 = 1;
  if (-1 < iVar3) {
    iVar5 = *(int *)(param_1 + 0x50);
    do {
      local_18[iVar6] = *(uint *)(iVar5 + 4 + iVar3 * 0x14);
      iVar6 = iVar6 + 1;
      iVar5 = *(int *)(param_1 + 0x50);
      iVar3 = *(int *)(iVar5 + 0xc + iVar3 * 0x14);
    } while (-1 < iVar3);
    local_14 = iVar6;
  }
  local_18[local_14] = param_4 + 1;
  iVar3 = (**(code **)(param_1 + 0x10))(0xd,0,*(undefined4 *)(param_1 + 0x2c));
  if (iVar3 == 0) {
    iVar6 = 0;
    local_1c = 0;
    if (0 < local_14) {
      puVar2 = local_18;
      do {
        local_20 = puVar2 + 1;
        if (param_6 <= iVar6) goto LAB_0052b977;
        if (*puVar2 < *local_20 - 1) {
          iVar3 = FUN_0052b710(param_1,param_2,*(undefined4 *)(param_5 + iVar6 * 4),*puVar2,
                               *local_20 - 1);
          iVar6 = iVar6 + 1;
          if (iVar3 < 0) goto LAB_0052b9a0;
        }
        local_1c = local_1c + 1;
        puVar2 = local_20;
      } while (local_1c < local_14);
    }
    do {
      if (param_6 <= iVar6) goto LAB_0052b977;
      iVar3 = FUN_0052b710(param_1,param_2,*(undefined4 *)(param_5 + iVar6 * 4),0,0);
      iVar6 = iVar6 + 1;
    } while (-1 < iVar3);
    goto LAB_0052b9a0;
  }
  pcVar4 = *(code **)(param_1 + 0x24);
  if (pcVar4 == (code *)0x0) goto LAB_0052b9a0;
  uVar8 = *(undefined4 *)(param_1 + 0x2c);
  pcVar7 = "Aborted from enter_block() callback.";
  goto LAB_0052b99b;
LAB_0052b977:
  iVar3 = (**(code **)(param_1 + 0x14))(0xd,0,*(undefined4 *)(param_1 + 0x2c));
  if ((iVar3 == 0) || (pcVar4 = *(code **)(param_1 + 0x24), pcVar4 == (code *)0x0))
  goto LAB_0052b9a0;
  uVar8 = *(undefined4 *)(param_1 + 0x2c);
  pcVar7 = "Aborted from leave_block() callback.";
LAB_0052b99b:
  (*pcVar4)(pcVar7,uVar8);
LAB_0052b9a0:
  free(local_18);
  iVar6 = *(int *)(param_1 + 0x15c);
  if (-1 < iVar6) {
    iVar5 = *(int *)(param_1 + 0x50);
    do {
      free(*(void **)(iVar5 + iVar6 * 0x14));
      iVar5 = *(int *)(param_1 + 0x50);
      iVar6 = *(int *)(iVar5 + 0xc + iVar6 * 0x14);
    } while (-1 < iVar6);
  }
  *(undefined4 *)(param_1 + 0x15c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x160) = 0xffffffff;
  return iVar3;
}

