// rea decompile_all
// name: FUN_00575750
// address: 0x575750
// body: available
// range: 0x575750-0x5759d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x005757cf) */
/* WARNING: Removing unreachable block (ram,0x005757da) */

undefined4 FUN_00575750(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  DWORD DVar8;
  int *piVar9;
  int *piVar10;
  code *pcVar11;
  undefined4 *local_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  pcVar11 = GetLastError_exref;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005bbb60;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar9 = (int *)(param_1 + 4);
  local_18 = (undefined4 *)0x0;
  piVar10 = (int *)*piVar9;
  local_14 = uVar3;
  if (((piVar10 != (int *)0x0) && (piVar10 != piVar9)) &&
     (piVar1 = piVar10 + 2, piVar1 != (int *)0x0)) {
    local_18 = (undefined4 *)0x0;
    LOCK();
    if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
      *piVar1 = 0;
    }
    else {
      local_18 = (undefined4 *)*piVar1;
    }
    UNLOCK();
    if (local_18 != (undefined4 *)0x0) {
      LOCK();
      local_18[1] = local_18[1] + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    while( true ) {
      LOCK();
      if (local_18 == (undefined4 *)0x0) {
        local_18 = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_18 == (undefined4 *)0x0) break;
      LOCK();
      if (local_18 == (undefined4 *)0x0) {
        local_18 = (undefined4 *)0x0;
      }
      UNLOCK();
      uVar4 = FUN_00588e40(uVar3);
      switch(uVar4) {
      case 0:
        LOCK();
        if (local_18 == (undefined4 *)0x0) {
          local_18 = (undefined4 *)0x0;
        }
        UNLOCK();
        iVar5 = __RTDynamicCast(local_18,0,&rvpn::chat::CAbstractEvent::RTTI_Type_Descriptor,
                                &rvpn::chat::CNewPrivateChatEvent::RTTI_Type_Descriptor,0);
        if (iVar5 == 0) goto LAB_00575978;
        local_1c = (undefined4 *)0x0;
        FUN_00589540(&local_1c);
        LOCK();
        if (local_1c == (undefined4 *)0x0) {
          local_1c = (undefined4 *)0x0;
        }
        UNLOCK();
        if (local_1c != (undefined4 *)0x0) {
          LOCK();
          if (local_1c == (undefined4 *)0x0) {
            local_1c = (undefined4 *)0x0;
          }
          UNLOCK();
          if (local_1c == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)0x0;
          }
          else {
            puVar6 = local_1c + -2;
          }
          cVar2 = FUN_00574940(puVar6,4);
          puVar6 = local_1c;
          if (cVar2 != '\0') {
            LOCK();
            local_1c = (undefined4 *)0x0;
            UNLOCK();
            if (puVar6 != (undefined4 *)0x0) {
              LOCK();
              piVar1 = puVar6 + 1;
              iVar5 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar5 + -1 < 0) {
                DVar8 = (*pcVar11)();
                (**(code **)*puVar6)(1);
                SetLastError(DVar8);
              }
            }
            break;
          }
        }
        FUN_00573a50();
LAB_00575978:
        FUN_005739d0();
        ExceptionList = local_10;
        return 0;
      case 1:
        LOCK();
        if (local_18 == (undefined4 *)0x0) {
          local_18 = (undefined4 *)0x0;
        }
        UNLOCK();
        FUN_005761c0(local_18);
        break;
      case 2:
        LOCK();
        if (local_18 == (undefined4 *)0x0) {
          local_18 = (undefined4 *)0x0;
        }
        UNLOCK();
        FUN_00575f70(local_18);
        break;
      case 4:
        LOCK();
        if (local_18 == (undefined4 *)0x0) {
          local_18 = (undefined4 *)0x0;
        }
        UNLOCK();
        uVar4 = __RTDynamicCast(local_18,0,&rvpn::chat::CAbstractEvent::RTTI_Type_Descriptor,
                                &rvpn::chat::CChatLeftEvent::RTTI_Type_Descriptor,0);
        FUN_00575dd0(uVar4);
      }
      puVar6 = local_18;
      if (((piVar10 == (int *)0x0) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) ||
         ((piVar10 == piVar9 || (piVar1 = piVar10 + 2, piVar1 == (int *)0x0)))) break;
      puVar7 = (undefined4 *)0x0;
      LOCK();
      if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
        *piVar1 = 0;
      }
      else {
        puVar7 = (undefined4 *)*piVar1;
      }
      UNLOCK();
      if (puVar7 != (undefined4 *)0x0) {
        LOCK();
        puVar7[1] = puVar7[1] + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      if (local_18 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = local_18 + 1;
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 + -1 < 0) {
          local_18 = puVar7;
          DVar8 = GetLastError();
          (**(code **)*puVar6)(1);
          SetLastError(DVar8);
          puVar7 = local_18;
        }
      }
      local_18 = puVar7;
      pcVar11 = GetLastError_exref;
    }
  }
  puVar6 = local_18;
  LOCK();
  local_18 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar6 != (undefined4 *)0x0) {
    LOCK();
    piVar10 = puVar6 + 1;
    iVar5 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar5 + -1 < 0) {
      DVar8 = GetLastError();
      (**(code **)*puVar6)(1);
      SetLastError(DVar8);
    }
  }
  ExceptionList = local_10;
  return 1;
}

