// rea decompile_all
// name: FUN_00574100
// address: 0x574100
// body: available
// range: 0x574100-0x5742f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00574100(undefined4 *param_1,int param_2,int *param_3,int *param_4,undefined1 *param_5)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  DWORD DVar7;
  int in_ECX;
  int local_18;
  int local_14;
  int *local_c;
  int local_8;
  
  puVar4 = param_5;
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  local_c = (int *)(in_ECX + 0x1c2c);
  local_8 = in_ECX;
  piVar5 = (int *)FUN_00595419(0x18,&DAT_010bba89);
  if (piVar5 != (int *)0x0) {
    piVar1 = piVar5 + 2;
    *piVar5 = (int)piVar5;
    piVar5[1] = (int)piVar5;
    *piVar1 = 0;
    piVar5[3] = 0;
    piVar5[4] = 0;
    piVar5[5] = 0;
    piVar5[3] = 0;
    piVar2 = (int *)(local_8 + 0x1c30);
    piVar5[4] = 0;
    piVar5[5] = 0;
    if ((char)param_4 == '\0') {
      if (piVar5 == (int *)piVar5[1]) {
        piVar5[1] = (int)piVar2;
        *piVar5 = *piVar2;
        if (*piVar2 != 0) {
          *(int **)(*piVar2 + 4) = piVar5;
        }
        *piVar2 = (int)piVar5;
      }
    }
    else if (piVar5 == (int *)piVar5[1]) {
      *piVar5 = (int)piVar2;
      piVar5[1] = *(int *)(local_8 + 0x1c34);
      if (*(undefined4 **)(local_8 + 0x1c34) != (undefined4 *)0x0) {
        **(undefined4 **)(local_8 + 0x1c34) = piVar5;
      }
      *(int **)(local_8 + 0x1c34) = piVar5;
    }
    *(int *)(local_8 + 0x1c38) = *(int *)(local_8 + 0x1c38) + 1;
    if (piVar1 != (int *)0x0) {
      local_18 = 0;
      local_14 = 0;
      param_4 = (int *)0x0;
      param_5 = (undefined1 *)0x0;
      iVar6 = FUN_00575610(*param_1,param_1[1],&param_4,&local_18,&param_5);
      if (iVar6 == 0) {
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = param_5 != (undefined1 *)0x0;
        }
        (**(code **)(*local_c + 4))(piVar5);
        return 0;
      }
      if (param_4 == (int *)0x0) {
        return 0;
      }
      piVar5[4] = local_18;
      piVar5[3] = (int)piVar5;
      piVar5[5] = local_14;
      if (param_2 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = param_2 + 8;
        if (iVar6 != 0) {
          LOCK();
          *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
          UNLOCK();
        }
      }
      LOCK();
      puVar3 = (undefined4 *)*piVar1;
      *piVar1 = iVar6;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        piVar2 = puVar3 + 1;
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 + -1 < 0) {
          DVar7 = GetLastError();
          (**(code **)*puVar3)(1);
          SetLastError(DVar7);
        }
      }
      iVar6 = 0;
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      else {
        iVar6 = *piVar1;
      }
      UNLOCK();
      if ((iVar6 == 0) || (iVar6 == 8)) {
        iVar6 = 0;
      }
      else {
        LOCK();
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        UNLOCK();
      }
      LOCK();
      puVar3 = (undefined4 *)*param_4;
      *param_4 = iVar6;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar3 + 1;
        iVar6 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar6 + -1 < 0) {
          DVar7 = GetLastError();
          (**(code **)*puVar3)(1);
          SetLastError(DVar7);
        }
      }
      param_4[1] = piVar5[3];
      iVar6 = piVar5[5];
      param_4[2] = piVar5[4];
      param_4[3] = iVar6;
      if (param_3 != (int *)0x0) {
        *param_3 = local_18;
        param_3[1] = local_14;
      }
      return 1;
    }
  }
  SetLastError(8);
  return 0;
}

