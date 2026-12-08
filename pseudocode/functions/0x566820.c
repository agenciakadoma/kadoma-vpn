// rea decompile_all
// name: FUN_00566820
// address: 0x566820
// body: available
// range: 0x566820-0x5669e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00566820(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  int in_ECX;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 *local_c;
  
  iVar2 = 0;
  piVar5 = (int *)(in_ECX + 0x1fbc);
  LOCK();
  if (*piVar5 == 0) {
    *piVar5 = 0;
  }
  else {
    iVar2 = *piVar5;
  }
  UNLOCK();
  if (iVar2 != 0) {
    LOCK();
    if (*piVar5 == 0) {
      *piVar5 = 0;
    }
    UNLOCK();
    puStack_34 = param_1;
    FUN_00567390(auStack_3c);
    cVar1 = FUN_00576ea0();
    if (cVar1 != '\0') {
      puVar6 = (undefined4 *)param_1[3];
      local_c = (undefined4 *)0x0;
      if (((puVar6 != (undefined4 *)0x0) && (puVar6 != param_1 + 3)) &&
         (piVar5 = puVar6 + 2, piVar5 != (int *)0x0)) {
        while( true ) {
          puVar3 = (undefined4 *)0x0;
          LOCK();
          if ((undefined4 *)*piVar5 == (undefined4 *)0x0) {
            *piVar5 = 0;
          }
          else {
            puVar3 = (undefined4 *)*piVar5;
          }
          UNLOCK();
          if (puVar3 != (undefined4 *)0x0) {
            LOCK();
            puVar3[1] = puVar3[1] + 1;
            UNLOCK();
          }
          LOCK();
          UNLOCK();
          if (local_c != (undefined4 *)0x0) {
            LOCK();
            piVar5 = local_c + 1;
            iVar2 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar2 + -1 < 0) {
              DVar4 = GetLastError();
              puStack_34 = (undefined4 *)0x5668ea;
              (**(code **)*local_c)();
              puStack_34 = (undefined4 *)0x5668f1;
              SetLastError(DVar4);
            }
          }
          LOCK();
          local_c = puVar3;
          if (puVar3 == (undefined4 *)0x0) {
            local_c = (undefined4 *)0x0;
          }
          UNLOCK();
          if (local_c == (undefined4 *)0x0) break;
          LOCK();
          if (local_c == (undefined4 *)0x0) {
            local_c = (undefined4 *)0x0;
          }
          UNLOCK();
          if (local_c[5] == 7) {
            LOCK();
            if (local_c == (undefined4 *)0x0) {
              local_c = (undefined4 *)0x0;
            }
            UNLOCK();
            puStack_34 = (undefined4 *)0x56692a;
            FUN_00567390();
            puStack_34 = local_c + 0xc;
            uStack_38 = 0x566934;
            cVar1 = FUN_0044b2b0();
            if (cVar1 != '\0') {
              LOCK();
              if (local_c == (undefined4 *)0x0) {
                local_c = (undefined4 *)0x0;
              }
              UNLOCK();
              if (local_c == (undefined4 *)0x0) {
LAB_005669c9:
                FUN_00566430();
                return 0;
              }
              FUN_0058de20();
              puStack_34 = (undefined4 *)0x56695c;
              puStack_34 = (undefined4 *)FUN_0058de10();
              uStack_38 = 0x566964;
              iVar2 = FUN_00567680();
              if (iVar2 == 0) goto LAB_005669c9;
            }
          }
          if (((puVar6 == (undefined4 *)0x0) ||
              (puVar6 = (undefined4 *)*puVar6, puVar6 == (undefined4 *)0x0)) ||
             ((puVar6 == param_1 + 3 || (piVar5 = puVar6 + 2, piVar5 == (int *)0x0)))) break;
        }
      }
      LOCK();
      UNLOCK();
      if (local_c != (undefined4 *)0x0) {
        LOCK();
        piVar5 = local_c + 1;
        iVar2 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar2 + -1 < 0) {
          DVar4 = GetLastError();
          puStack_34 = (undefined4 *)0x5669ad;
          (**(code **)*local_c)();
          puStack_34 = (undefined4 *)0x5669b4;
          SetLastError(DVar4);
        }
      }
      return 1;
    }
  }
  return 0;
}

