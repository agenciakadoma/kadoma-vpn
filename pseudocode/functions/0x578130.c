// rea decompile_all
// name: FUN_00578130
// address: 0x578130
// body: available
// range: 0x578130-0x578432 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00578130(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  DWORD DVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  code *pcVar13;
  bool bVar14;
  undefined1 local_4c [16];
  undefined4 *local_3c;
  int local_38;
  undefined4 local_34;
  uint *local_30;
  int *local_2c;
  uint *local_24;
  int *local_20;
  uint local_1c [4];
  undefined4 *local_c;
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_1c + 6);
  local_3c = param_2;
  local_34 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    local_30 = (uint *)0x0;
    local_2c = (int *)0x0;
    local_c = (undefined4 *)0x0;
    puVar4 = (uint *)FUN_0058fa80(local_1c);
    local_20 = (int *)0x0;
    iVar5 = FUN_00578ab0(*puVar4,puVar4[1],puVar4[2],puVar4[3],
                         puVar4[3] ^ puVar4[2] ^ puVar4[1] ^ *puVar4,&local_20,&local_30);
    puVar2 = local_c;
    pcVar13 = GetLastError_exref;
    if ((iVar5 != 0) && (local_20 != (int *)0x0)) {
      iVar5 = 0;
      LOCK();
      if (*local_20 == 0) {
        *local_20 = 0;
      }
      else {
        iVar5 = *local_20;
      }
      UNLOCK();
      if (iVar5 != 0) {
        puVar6 = (undefined4 *)0x0;
        LOCK();
        if ((undefined4 *)*local_20 == (undefined4 *)0x0) {
          *local_20 = 0;
        }
        else {
          puVar6 = (undefined4 *)*local_20;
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
          piVar11 = local_c + 1;
          iVar5 = *piVar11;
          *piVar11 = *piVar11 + -1;
          UNLOCK();
          if (iVar5 + -1 < 0) {
            local_c = puVar6;
            DVar7 = GetLastError();
            (**(code **)*puVar2)(1);
            SetLastError(DVar7);
            puVar6 = local_c;
          }
        }
        local_c = puVar6;
        local_20 = local_2c;
        puVar4 = local_30;
LAB_00578216:
        piVar11 = local_20;
        LOCK();
        if (local_c == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        UNLOCK();
        uVar8 = FUN_0058faa0();
        uVar8 = FUN_0058faa0(uVar8);
        cVar3 = FUN_0044b2b0(uVar8);
        puVar2 = local_c;
        if (cVar3 != '\0') {
          *local_3c = puVar4;
          local_3c[1] = piVar11;
          LOCK();
          local_c = (undefined4 *)0x0;
          UNLOCK();
          if (puVar2 != (undefined4 *)0x0) {
            LOCK();
            piVar11 = puVar2 + 1;
            iVar5 = *piVar11;
            *piVar11 = *piVar11 + -1;
            UNLOCK();
            if (iVar5 + -1 < 0) {
              DVar7 = GetLastError();
              (**(code **)*puVar2)(1);
              SetLastError(DVar7);
            }
          }
          return 1;
        }
        local_24 = (uint *)FUN_0058fa80(local_4c);
        puVar2 = local_c;
        LOCK();
        local_c = (undefined4 *)0x0;
        UNLOCK();
        if (puVar2 != (undefined4 *)0x0) {
          LOCK();
          piVar1 = puVar2 + 1;
          iVar5 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar5 + -1 < 0) {
            DVar7 = GetLastError();
            (**(code **)*puVar2)(1);
            SetLastError(DVar7);
            piVar11 = local_20;
          }
        }
        puVar2 = local_c;
        local_1c[0] = *local_24;
        local_1c[1] = local_24[1];
        local_1c[2] = local_24[2];
        local_1c[3] = local_24[3];
        local_20 = (int *)((*local_24 ^ local_24[1] ^ local_24[2] ^ local_24[3]) % 600);
        if ((((local_20 < (int *)0x258) && (puVar4 != (uint *)0x0)) && (piVar11 == local_20)) &&
           (puVar4 = (uint *)*puVar4, puVar4 != (uint *)0x0)) {
          local_24 = (uint *)(local_38 + ((int)local_20 + 1) * 0xc);
          do {
            if (puVar4 == local_24) break;
            puVar10 = puVar4 + 2;
            if (puVar10 != (uint *)0x0) {
              puVar9 = local_1c;
              uVar12 = 0xc;
              while (*puVar10 == *puVar9) {
                puVar10 = puVar10 + 1;
                puVar9 = puVar9 + 1;
                bVar14 = uVar12 < 4;
                uVar12 = uVar12 - 4;
                if (bVar14) {
                  puVar10 = puVar4 + 6;
                  if (puVar10 == (uint *)0x0) goto LAB_00578393;
                  puVar6 = (undefined4 *)0x0;
                  LOCK();
                  if ((undefined4 *)*puVar10 == (undefined4 *)0x0) {
                    *puVar10 = 0;
                  }
                  else {
                    puVar6 = (undefined4 *)*puVar10;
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
                    piVar11 = local_c + 1;
                    iVar5 = *piVar11;
                    *piVar11 = *piVar11 + -1;
                    UNLOCK();
                    if (iVar5 + -1 < 0) {
                      local_c = puVar6;
                      DVar7 = GetLastError();
                      (**(code **)*puVar2)(1);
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
                  if (local_c != (undefined4 *)0x0) goto LAB_00578216;
                  goto LAB_00578393;
                }
              }
              if (puVar4 == (uint *)0x0) break;
            }
            puVar4 = (uint *)*puVar4;
          } while (puVar4 != (uint *)0x0);
        }
LAB_00578393:
        pcVar13 = GetLastError_exref;
      }
    }
    puVar2 = local_c;
    LOCK();
    local_c = (undefined4 *)0x0;
    UNLOCK();
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      piVar11 = puVar2 + 1;
      iVar5 = *piVar11;
      *piVar11 = *piVar11 + -1;
      UNLOCK();
      if (iVar5 + -1 < 0) {
        DVar7 = (*pcVar13)();
        (**(code **)*puVar2)(1);
        SetLastError(DVar7);
      }
    }
  }
  return 0;
}

