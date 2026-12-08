// rea decompile_all
// name: FUN_005764e0
// address: 0x5764e0
// body: available
// range: 0x5764e0-0x576661 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_005764e0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint local_20 [4];
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_20 + 7);
  if (param_1 != 0) {
    puVar7 = local_20;
    puVar8 = &DAT_010b9828;
    uVar9 = 0xc;
    local_20[0] = *(uint *)(param_1 + 0x20);
    local_20[1] = *(undefined4 *)(param_1 + 0x24);
    local_20[2] = *(undefined4 *)(param_1 + 0x28);
    local_20[3] = *(undefined4 *)(param_1 + 0x2c);
    do {
      if (*puVar7 != *puVar8) {
        iVar1 = param_1 + 0x30;
        if (*(int *)(param_1 + 0x30) == 0 && *(int *)(param_1 + 0x34) == 0) {
          return 0;
        }
        local_c = 0;
        cVar2 = FUN_00577ff0(local_20,&local_c,0);
        if (cVar2 != '\0') {
          local_10 = 0;
          cVar2 = FUN_00577ea0(iVar1,&local_10,0);
          if (cVar2 != '\0') {
            uVar11 = *(undefined4 *)(param_1 + 0x18);
            uVar12 = *(undefined4 *)(param_1 + 0x1c);
            uVar13 = 0x11;
            LOCK();
            if (local_c == 0) {
              local_c = 0;
            }
            UNLOCK();
            uVar6 = (**(code **)(*(int *)(param_1 + 8) + 4))(uVar11,uVar12,0x11);
            cVar2 = FUN_005862c0(iVar1,uVar6,uVar11,uVar12,uVar13);
            LOCK();
            if (local_c == 0) {
              local_c = 0;
            }
            UNLOCK();
            uVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x18))();
            cVar4 = FUN_00585c70(iVar1,uVar3);
            LOCK();
            if (local_c == 0) {
              local_c = 0;
            }
            UNLOCK();
            uVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
            cVar5 = FUN_00585e70(iVar1,uVar3);
            if (((cVar2 == '\0') && (cVar4 == '\0')) && (cVar5 == '\0')) {
              uVar3 = 0;
            }
            else {
              uVar3 = 1;
            }
            FUN_0043dd90();
            FUN_0044bcd0();
            return uVar3;
          }
          FUN_0043dd90();
        }
        FUN_0044bcd0();
        return 0;
      }
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
      bVar10 = 3 < uVar9;
      uVar9 = uVar9 - 4;
    } while (bVar10);
  }
  return 0;
}

