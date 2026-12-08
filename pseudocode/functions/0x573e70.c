// rea decompile_all
// name: FUN_00573e70
// address: 0x573e70
// body: available
// range: 0x573e70-0x5740f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00573e70(uint *param_1,int param_2,undefined4 *param_3,char param_4,undefined1 *param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  DWORD DVar11;
  int in_ECX;
  undefined4 local_c;
  uint local_8;
  
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  piVar8 = (int *)FUN_00595419(0x18,&DAT_010bba89);
  if (piVar8 != (int *)0x0) {
    *piVar8 = (int)piVar8;
    piVar10 = (int *)(in_ECX + 0x310);
    piVar8[1] = (int)piVar8;
    piVar8[2] = 0;
    piVar8[3] = 0;
    piVar8[4] = 0;
    piVar8[5] = 0;
    piVar8[3] = 0;
    piVar8[4] = 0;
    piVar8[5] = 0;
    if (param_4 == '\0') {
      if (piVar8 == (int *)piVar8[1]) {
        piVar8[1] = (int)piVar10;
        *piVar8 = *piVar10;
        if (*piVar10 != 0) {
          *(int **)(*piVar10 + 4) = piVar8;
        }
        *piVar10 = (int)piVar8;
      }
    }
    else if (piVar8 == (int *)piVar8[1]) {
      *piVar8 = (int)piVar10;
      piVar8[1] = *(int *)(in_ECX + 0x314);
      if (*(undefined4 **)(in_ECX + 0x314) != (undefined4 *)0x0) {
        **(undefined4 **)(in_ECX + 0x314) = piVar8;
      }
      *(int **)(in_ECX + 0x314) = piVar8;
    }
    *(int *)(in_ECX + 0x318) = *(int *)(in_ECX + 0x318) + 1;
    if (piVar8 + 2 != (int *)0x0) {
      local_c = 0;
      uVar5 = param_1[1];
      uVar6 = *param_1;
      iVar9 = FUN_00578920(uVar6,uVar5,&local_c,0);
      if (iVar9 == 0) {
        local_8 = (uVar5 ^ uVar6) & 0x3f;
        iVar9 = in_ECX + local_8 * 0xc;
        piVar10 = (int *)FUN_00595419(0x20,&DAT_010bba89);
        if (piVar10 != (int *)0x0) {
          *piVar10 = (int)piVar10;
          piVar10[1] = (int)piVar10;
          piVar1 = piVar10 + 4;
          piVar10[2] = 0;
          piVar10[3] = 0;
          *piVar1 = 0;
          piVar10[5] = 0;
          piVar10[6] = 0;
          piVar10[7] = 0;
          piVar10[5] = 0;
          piVar10[6] = 0;
          piVar10[7] = 0;
          if (piVar10 == (int *)piVar10[1]) {
            *piVar10 = iVar9 + 0xc;
            piVar10[1] = *(int *)(iVar9 + 0x10);
            if (*(int *)(iVar9 + 0x10) != 0) {
              **(undefined4 **)(iVar9 + 0x10) = piVar10;
            }
            *(int **)(iVar9 + 0x10) = piVar10;
          }
          if ((uint *)(piVar10 + 2) != (uint *)0x0) {
            piVar10[2] = uVar6;
            piVar10[3] = uVar5;
            piVar2 = piVar8 + 2;
            *(int *)(in_ECX + 0x308) = *(int *)(in_ECX + 0x308) + 1;
            if (piVar1 == (int *)0x0) {
              return 0;
            }
            piVar8[3] = (int)piVar8;
            piVar8[4] = (int)piVar10;
            piVar8[5] = local_8;
            if (param_2 == 0) {
              iVar9 = 0;
            }
            else {
              iVar9 = param_2 + 8;
              if (iVar9 != 0) {
                LOCK();
                *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
                UNLOCK();
              }
            }
            LOCK();
            puVar4 = (undefined4 *)*piVar2;
            *piVar2 = iVar9;
            UNLOCK();
            if (puVar4 != (undefined4 *)0x0) {
              LOCK();
              piVar3 = puVar4 + 1;
              iVar9 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar9 + -1 < 0) {
                DVar11 = GetLastError();
                (**(code **)*puVar4)(1);
                SetLastError(DVar11);
              }
            }
            iVar9 = 0;
            LOCK();
            if (*piVar2 == 0) {
              *piVar2 = 0;
            }
            else {
              iVar9 = *piVar2;
            }
            UNLOCK();
            if ((iVar9 == 0) || (iVar9 == 8)) {
              iVar9 = 0;
            }
            else {
              LOCK();
              *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
              UNLOCK();
            }
            LOCK();
            puVar4 = (undefined4 *)*piVar1;
            *piVar1 = iVar9;
            UNLOCK();
            if (puVar4 != (undefined4 *)0x0) {
              LOCK();
              piVar1 = puVar4 + 1;
              iVar9 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar9 + -1 < 0) {
                DVar11 = GetLastError();
                (**(code **)*puVar4)(1);
                SetLastError(DVar11);
              }
            }
            piVar10[5] = piVar8[3];
            iVar9 = piVar8[4];
            piVar10[7] = piVar8[5];
            piVar10[6] = iVar9;
            if (param_3 != (undefined4 *)0x0) {
              *param_3 = piVar10;
              param_3[1] = local_8;
            }
            return 1;
          }
        }
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
      if (param_5 != (undefined1 *)0x0) {
        *param_5 = uVar7;
      }
      (**(code **)(*(int *)(in_ECX + 0x30c) + 4))(piVar8);
      return 0;
    }
  }
  SetLastError(8);
  return 0;
}

