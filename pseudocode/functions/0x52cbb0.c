// rea decompile_all
// name: FUN_0052cbb0
// address: 0x52cbb0
// body: available
// range: 0x52cbb0-0x52cd51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0052cbb0(int *param_1,int *param_2,code *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b5b30;
  local_10 = ExceptionList;
  uVar5 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) ||
     (piVar8 = (int *)*param_1, piVar8 == (int *)0x0)) {
    return 0;
  }
  if (piVar8 != param_2) {
    piVar1 = (int *)param_2[1];
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (piVar8 != piVar1) {
      bVar4 = true;
      ExceptionList = &local_10;
      do {
        piVar7 = piVar1 + 2;
        piVar2 = piVar8 + 2;
        if (bVar4) {
          local_8 = 0;
          piVar9 = piVar2;
          if (param_3 == (code *)0x0) {
LAB_0052cc44:
            iVar6 = FUN_0052cf40(piVar9);
          }
          else {
            iVar6 = (*param_3)(piVar7,piVar2,uVar5);
          }
        }
        else {
          local_8 = 1;
          piVar9 = piVar7;
          if (param_3 == (code *)0x0) goto LAB_0052cc44;
          iVar6 = (*param_3)(piVar2,piVar7,uVar5);
        }
        local_8 = 0xffffffff;
        if (iVar6 != 0) {
          piVar7 = piVar8 + 1;
          if (!bVar4) {
            piVar7 = piVar8;
          }
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) {
            ExceptionList = local_10;
            return 0;
          }
          if (piVar7 == piVar1) {
            ExceptionList = local_10;
            return 0;
          }
          iVar6 = *piVar8;
          piVar2 = (int *)piVar8[1];
          *piVar2 = iVar6;
          *(int **)(iVar6 + 4) = piVar2;
          *piVar8 = (int)piVar8;
          piVar8[1] = (int)piVar1;
          *piVar8 = *piVar1;
          if (*piVar1 != 0) {
            *(int **)(*piVar1 + 4) = piVar8;
          }
          puVar3 = (undefined4 *)piVar1[1];
          *puVar3 = piVar8;
          piVar8[1] = (int)puVar3;
          *piVar1 = (int)piVar1;
          piVar1[1] = (int)piVar1;
          if (bVar4) {
            piVar1[1] = (int)piVar7;
            *piVar1 = *piVar7;
            if (*piVar7 != 0) {
              *(int **)(*piVar7 + 4) = piVar1;
            }
            *piVar7 = (int)piVar1;
          }
          else {
            *piVar1 = (int)piVar7;
            piVar1[1] = piVar7[1];
            if ((undefined4 *)piVar7[1] != (undefined4 *)0x0) {
              *(undefined4 *)piVar7[1] = piVar1;
            }
            piVar7[1] = (int)piVar1;
          }
          bVar4 = !bVar4;
        }
        if (bVar4) {
          piVar8 = (int *)*piVar8;
        }
        else {
          piVar8 = (int *)piVar8[1];
        }
        if (piVar8 == (int *)0x0) {
          ExceptionList = local_10;
          return 0;
        }
      } while (piVar8 != piVar1);
      iVar6 = FUN_0052cbb0(param_1,piVar8,param_3);
      if (iVar6 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      iVar6 = FUN_0052cbb0(piVar8,param_2,param_3);
      if (iVar6 == 0) {
        ExceptionList = local_10;
        return 0;
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}

