// rea decompile_all
// name: FUN_0057c970
// address: 0x57c970
// body: available
// range: 0x57c970-0x57cb57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0057c970(int param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  DWORD DVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  bool bVar13;
  int local_28 [4];
  int local_18;
  undefined1 *local_14;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_28 + 9);
  local_18 = param_1;
  local_14 = param_4;
  piVar11 = *(int **)(param_1 + 0xc);
  local_c = (undefined4 *)0x0;
  if (((piVar11 != (int *)0x0) && (piVar11 != (int *)(param_1 + 0xc))) &&
     (piVar10 = piVar11 + 2, piVar10 != (int *)0x0)) {
    while( true ) {
      puVar3 = local_c;
      puVar6 = (undefined4 *)0x0;
      LOCK();
      if ((undefined4 *)*piVar10 == (undefined4 *)0x0) {
        *piVar10 = 0;
      }
      else {
        puVar6 = (undefined4 *)*piVar10;
      }
      UNLOCK();
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        puVar6[1] = puVar6[1] + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      if (local_c != (undefined4 *)0x0) {
        LOCK();
        piVar10 = local_c + 1;
        iVar1 = *piVar10;
        *piVar10 = *piVar10 + -1;
        UNLOCK();
        if (iVar1 + -1 < 0) {
          local_c = puVar6;
          DVar7 = GetLastError();
          (**(code **)*puVar3)(1);
          SetLastError(DVar7);
          puVar6 = local_c;
        }
      }
      local_c = puVar6;
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_c == (undefined4 *)0x0) break;
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_c[5] == 0) {
        LOCK();
        if (local_c == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        UNLOCK();
        cVar4 = FUN_0044b2b0(local_c + 0xc,param_2);
        puVar2 = local_14;
        if (cVar4 != '\0') {
          LOCK();
          if (local_c == (undefined4 *)0x0) {
            local_c = (undefined4 *)0x0;
          }
          UNLOCK();
          piVar10 = local_28;
          uVar12 = 0xc;
          local_28[0] = local_c[8];
          local_28[1] = local_c[9];
          local_28[2] = local_c[10];
          local_28[3] = local_c[0xb];
          piVar8 = param_3;
          while (*piVar10 == *piVar8) {
            piVar10 = piVar10 + 1;
            piVar8 = piVar8 + 1;
            bVar13 = uVar12 < 4;
            uVar12 = uVar12 - 4;
            if (bVar13) {
              if (local_14 != (undefined1 *)0x0) {
                LOCK();
                if (local_c == (undefined4 *)0x0) {
                  local_c = (undefined4 *)0x0;
                }
                UNLOCK();
                uVar5 = (**(code **)(local_c[2] + 0x18))();
                *puVar2 = uVar5;
              }
              LOCK();
              if (local_c == (undefined4 *)0x0) {
                local_c = (undefined4 *)0x0;
              }
              UNLOCK();
              uVar9 = (**(code **)(local_c[2] + 4))();
              puVar3 = local_c;
              LOCK();
              local_c = (undefined4 *)0x0;
              UNLOCK();
              if (puVar3 != (undefined4 *)0x0) {
                LOCK();
                piVar11 = puVar3 + 1;
                iVar1 = *piVar11;
                *piVar11 = *piVar11 + -1;
                UNLOCK();
                if (iVar1 + -1 < 0) {
                  DVar7 = GetLastError();
                  (**(code **)*puVar3)(1);
                  SetLastError(DVar7);
                }
              }
              return uVar9;
            }
          }
        }
      }
      if (((piVar11 == (int *)0x0) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) ||
         ((piVar11 == (int *)(local_18 + 0xc) || (piVar10 = piVar11 + 2, piVar10 == (int *)0x0))))
      break;
    }
  }
  puVar3 = local_c;
  if (local_14 != (undefined1 *)0x0) {
    *local_14 = 0;
  }
  LOCK();
  local_c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar11 = puVar3 + 1;
    iVar1 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (iVar1 + -1 < 0) {
      DVar7 = GetLastError();
      (**(code **)*puVar3)(1);
      SetLastError(DVar7);
    }
  }
  return 0xffffffff;
}

