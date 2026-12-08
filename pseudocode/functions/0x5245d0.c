// rea decompile_all
// name: FUN_005245d0
// address: 0x5245d0
// body: available
// range: 0x5245d0-0x524797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005245d0(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_34 [6];
  uint local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  int *local_c;
  byte local_5;
  
  iVar6 = *(int *)(param_1 + 0x50);
  local_18 = (int *)(iVar6 + param_2 * 0x14);
  local_1c = iVar6;
  iVar3 = FUN_0052a2a0(param_1,param_2);
  local_10 = iVar3;
  bVar2 = *(byte *)((int)local_18 + 0x11);
  local_5 = bVar2;
  if ((bVar2 & 2) == 0) goto LAB_00524782;
  iVar7 = 0;
  local_c = (int *)0x0;
  if ((char)local_18[4] == '*') {
    local_14 = (int *)(uint)bVar2;
    uVar8 = bVar2 & 0xc0;
    local_34[0] = param_1 + 0x184;
    if (uVar8 != 0xc0) {
      local_34[1] = param_1 + 0x18c;
    }
    iVar6 = (uVar8 != 0xc0) + 1;
    if (uVar8 != 0x80) {
      local_34[iVar6] = param_1 + 0x194;
      iVar6 = (uVar8 != 0xc0) + 2;
    }
    local_34[iVar6] = param_1 + 0x16c;
    iVar3 = iVar6 + 1;
    if ((bVar2 & 0x20) == 0 || uVar8 != 0xc0) {
      local_34[iVar3] = param_1 + 0x174;
      iVar3 = iVar6 + 2;
    }
    if (((bVar2 & 0x20) == 0) || (uVar8 != 0x80)) {
      local_34[iVar3] = param_1 + 0x17c;
      iVar3 = iVar3 + 1;
    }
    iVar6 = 0;
    if (iVar3 != 0) {
      do {
        iVar1 = *(int *)(local_34[iVar6] + 4);
        if (-1 < iVar1) {
          local_14 = (int *)(local_1c + iVar1 * 0x14);
          if ((local_c == (int *)0x0) || ((uint)local_c[1] < (uint)local_14[1])) {
            local_c = local_14;
            iVar7 = iVar1;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
      piVar5 = local_c;
      goto LAB_00524707;
    }
  }
  else {
    iVar7 = *(int *)(iVar3 + 4);
    if (iVar7 < 0) goto LAB_00524782;
    piVar5 = (int *)(iVar6 + iVar7 * 0x14);
LAB_00524707:
    if (piVar5 != (int *)0x0) {
      local_1c = piVar5[1] - *piVar5;
      uVar8 = local_18[1] - *local_18;
      uVar4 = FUN_0052a2a0(param_1,iVar7);
      if (uVar8 < local_1c) {
        iVar7 = FUN_0052c6b0(param_1,iVar7,uVar8);
        FUN_0052a390(param_1,uVar4,iVar7);
      }
      else if (local_1c < uVar8) {
        FUN_0052c6b0(param_1,param_2,uVar8 - local_1c);
      }
      FUN_0052c370(param_1,iVar7,param_2,1);
      FUN_0052c2f0(param_1,uVar4,iVar7,param_2);
      return;
    }
  }
  iVar3 = local_10;
  bVar2 = local_5;
LAB_00524782:
  if ((bVar2 & 1) != 0) {
    FUN_0052a390(param_1,iVar3,param_2);
  }
  return;
}

