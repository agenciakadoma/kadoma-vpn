// rea decompile_all
// name: FUN_00574300
// address: 0x574300
// body: available
// range: 0x574300-0x5745af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00574300(uint *param_1,int param_2,int *param_3,char param_4,undefined1 *param_5)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  DWORD DVar12;
  int in_ECX;
  undefined4 local_18;
  int *local_14;
  int *local_10;
  int local_c;
  uint *local_8;
  
  local_8 = param_1;
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  local_10 = (int *)(in_ECX + 0x3c);
  piVar9 = (int *)FUN_00595419(0x18,&DAT_010bba89);
  if (piVar9 != (int *)0x0) {
    piVar1 = piVar9 + 2;
    *piVar9 = (int)piVar9;
    piVar11 = (int *)(in_ECX + 0x40);
    piVar9[1] = (int)piVar9;
    *piVar1 = 0;
    piVar9[3] = 0;
    piVar9[4] = 0;
    piVar9[5] = 0;
    piVar9[3] = 0;
    piVar9[4] = 0;
    piVar9[5] = 0;
    if (param_4 == '\0') {
      if (piVar9 == (int *)piVar9[1]) {
        piVar9[1] = (int)piVar11;
        *piVar9 = *piVar11;
        if (*piVar11 != 0) {
          *(int **)(*piVar11 + 4) = piVar9;
        }
        *piVar11 = (int)piVar9;
      }
    }
    else if (piVar9 == (int *)piVar9[1]) {
      *piVar9 = (int)piVar11;
      piVar9[1] = *(int *)(in_ECX + 0x44);
      if (*(undefined4 **)(in_ECX + 0x44) != (undefined4 *)0x0) {
        **(undefined4 **)(in_ECX + 0x44) = piVar9;
      }
      *(int **)(in_ECX + 0x44) = piVar9;
    }
    *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + 1;
    if (piVar1 != (int *)0x0) {
      local_18 = 0;
      uVar4 = *local_8;
      uVar5 = local_8[1];
      uVar6 = local_8[2];
      uVar7 = local_8[3];
      iVar10 = FUN_00578bb0(*local_8,local_8[1],local_8[2],local_8[3],&local_18,0);
      if (iVar10 == 0) {
        local_8 = (uint *)((uVar4 ^ uVar5 ^ uVar6 ^ uVar7) & 3);
        local_c = in_ECX + (int)local_8 * 0xc;
        piVar11 = (int *)FUN_00595419(0x28,&DAT_010bba89);
        if (piVar11 != (int *)0x0) {
          local_14 = piVar11 + 6;
          *piVar11 = (int)piVar11;
          piVar11[1] = (int)piVar11;
          piVar11[2] = 0;
          piVar11[3] = 0;
          piVar11[4] = 0;
          piVar11[5] = 0;
          *local_14 = 0;
          piVar11[7] = 0;
          piVar11[8] = 0;
          piVar11[9] = 0;
          piVar11[7] = 0;
          piVar11[8] = 0;
          piVar11[9] = 0;
          if (piVar11 == (int *)piVar11[1]) {
            *piVar11 = local_c + 0xc;
            piVar11[1] = *(int *)(local_c + 0x10);
            if (*(int **)(local_c + 0x10) != (int *)0x0) {
              **(int **)(local_c + 0x10) = (int)piVar11;
            }
            *(int **)(local_c + 0x10) = piVar11;
          }
          if ((uint *)(piVar11 + 2) != (uint *)0x0) {
            piVar11[2] = uVar4;
            piVar11[3] = uVar5;
            piVar11[4] = uVar6;
            piVar11[5] = uVar7;
            *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + 1;
            if (local_14 == (int *)0x0) {
              return 0;
            }
            piVar9[5] = (int)local_8;
            piVar9[3] = (int)piVar9;
            piVar9[4] = (int)piVar11;
            if (param_2 == 0) {
              iVar10 = 0;
            }
            else {
              iVar10 = param_2 + 8;
              if (iVar10 != 0) {
                LOCK();
                *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
                UNLOCK();
              }
            }
            LOCK();
            puVar3 = (undefined4 *)*piVar1;
            *piVar1 = iVar10;
            UNLOCK();
            if (puVar3 != (undefined4 *)0x0) {
              LOCK();
              piVar2 = puVar3 + 1;
              iVar10 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar10 + -1 < 0) {
                DVar12 = GetLastError();
                (**(code **)*puVar3)(1);
                SetLastError(DVar12);
              }
            }
            iVar10 = 0;
            LOCK();
            if (*piVar1 == 0) {
              *piVar1 = 0;
            }
            else {
              iVar10 = *piVar1;
            }
            UNLOCK();
            if ((iVar10 == 0) || (iVar10 == 8)) {
              iVar10 = 0;
            }
            else {
              LOCK();
              *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
              UNLOCK();
            }
            LOCK();
            puVar3 = (undefined4 *)*local_14;
            *local_14 = iVar10;
            UNLOCK();
            if (puVar3 != (undefined4 *)0x0) {
              LOCK();
              piVar1 = puVar3 + 1;
              iVar10 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar10 + -1 < 0) {
                DVar12 = GetLastError();
                (**(code **)*puVar3)(1);
                SetLastError(DVar12);
              }
            }
            local_14[1] = piVar9[3];
            iVar10 = piVar9[4];
            local_14[3] = piVar9[5];
            local_14[2] = iVar10;
            if (param_3 != (int *)0x0) {
              *param_3 = (int)piVar11;
              param_3[1] = (int)local_8;
            }
            return 1;
          }
        }
        uVar8 = 0;
      }
      else {
        uVar8 = 1;
      }
      if (param_5 != (undefined1 *)0x0) {
        *param_5 = uVar8;
      }
      (**(code **)(*local_10 + 4))(piVar9);
      return 0;
    }
  }
  SetLastError(8);
  return 0;
}

