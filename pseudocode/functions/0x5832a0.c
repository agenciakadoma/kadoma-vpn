// rea decompile_all
// name: FUN_005832a0
// address: 0x5832a0
// body: available
// range: 0x5832a0-0x583608 inclusive
// range: 0x58360f-0x583636 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x005835da) */
/* WARNING: Removing unreachable block (ram,0x005835e5) */

undefined4
FUN_005832a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int in_ECX;
  undefined4 *puVar10;
  undefined4 **ppuVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uStack_54;
  undefined1 local_44 [16];
  undefined4 *local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005be11d;
  local_10 = ExceptionList;
  uStack_54 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  local_14 = (undefined1 *)&uStack_54;
  local_20 = param_1;
  local_28 = param_2;
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  local_1c = (undefined4 *)0x0;
  local_24 = in_ECX + 0x78;
  local_8 = 0;
  local_34 = param_1 + 4;
  uVar13 = 0;
  ppuVar11 = &local_1c;
  ExceptionList = &local_10;
  local_2c = in_ECX;
  local_18 = uStack_54;
  uVar4 = FUN_0056bfe0(ppuVar11,0);
  cVar2 = FUN_00583ad0(uVar4,ppuVar11,uVar13);
  if (cVar2 != '\0') {
    LOCK();
    if (local_1c == (undefined4 *)0x0) {
      local_1c = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_1c == (undefined4 *)0x0) {
      local_20 = (undefined4 *)0x0;
    }
    else {
      local_20 = local_1c + -2;
    }
    uVar4 = FUN_005822f0(param_4,param_5,param_3);
    cVar2 = FUN_00585f50(local_20,uVar4);
    if (cVar2 != '\0') {
      LOCK();
      if (local_1c == (undefined4 *)0x0) {
        local_1c = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_1c == (undefined4 *)0x0) {
        local_20 = (undefined4 *)0x0;
      }
      else {
        local_20 = local_1c + -2;
      }
      uVar3 = FUN_005824c0();
      FUN_00585b50(local_20,uVar3);
      LOCK();
      if (local_1c == (undefined4 *)0x0) {
        local_1c = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_1c == (undefined4 *)0x0) {
        local_20 = (undefined4 *)0x0;
      }
      else {
        local_20 = local_1c + -2;
      }
      uVar3 = FUN_005824d0();
      FUN_00585d50(local_20,uVar3);
      goto LAB_005833d0;
    }
    goto LAB_0058360f;
  }
  local_30 = FUN_00595419(0x30,&DAT_010bba89);
  if (local_30 == 0) {
LAB_00583456:
    puVar6 = (undefined4 *)0x0;
  }
  else {
    uVar4 = *(undefined4 *)(in_ECX + 0x7ac);
    puVar6 = (undefined4 *)FUN_0056ee80(local_44);
    iVar7 = FUN_00582540(*puVar6,puVar6[1],puVar6[2],puVar6[3],local_20,local_28,uVar4);
    if (iVar7 == 0) goto LAB_00583456;
    puVar6 = (undefined4 *)(iVar7 + 8);
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + 1;
      UNLOCK();
    }
  }
  puVar10 = local_1c;
  LOCK();
  UNLOCK();
  if (local_1c != (undefined4 *)0x0) {
    LOCK();
    piVar1 = local_1c + 1;
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 + -1 < 0) {
      local_1c = puVar6;
      DVar5 = GetLastError();
      (**(code **)*puVar10)(1);
      SetLastError(DVar5);
      puVar6 = local_1c;
    }
  }
  local_1c = puVar6;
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
    uVar14 = 0;
    uVar12 = 1;
    uVar13 = 0;
    uVar4 = FUN_0056bfe0(puVar6,0,1,0);
    cVar2 = FUN_005830a0(uVar4,puVar6,uVar13,uVar12,uVar14);
    if (cVar2 != '\0') {
      uVar8 = FUN_005824d0();
      uVar8 = uVar8 & 0xff;
      uVar4 = FUN_005822f0(uVar8);
      puVar6 = (undefined4 *)FUN_0056bfe0(uVar4);
      FUN_0056efb0(*puVar6,puVar6[1],uVar4,uVar8);
      if (*(int **)(local_2c + 0x7ac) != (int *)0x0) {
        switch(param_3) {
        case 0:
          uVar4 = 0;
          break;
        default:
          uVar4 = 0xffffffff;
          break;
        case 4:
        case 0xc:
          uVar4 = 2;
          break;
        case 7:
        case 0xd:
          uVar4 = 1;
          break;
        case 8:
          uVar4 = 3;
        }
        (**(code **)(**(int **)(local_2c + 0x7ac) + 0x44))(local_20,local_2c,uVar4);
      }
      puVar6 = (undefined4 *)FUN_0056ee80(local_44);
      uVar4 = FUN_005822f0(param_3);
      uVar8 = FUN_005824d0(uVar4);
      uVar8 = uVar8 & 0xff;
      cVar2 = FUN_005840f0(uVar8);
      uVar9 = (uint)(cVar2 == '\0');
      uVar3 = FUN_0056eeb0(uVar9);
      FUN_0057e180(*puVar6,puVar6[1],puVar6[2],puVar6[3],uVar3,uVar9,uVar8,uVar4,param_3);
      local_8 = CONCAT31(local_8._1_3_,1);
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
      if (puVar6 == (undefined4 *)0x0) {
        puVar10 = (undefined4 *)0x0;
      }
      else {
        puVar10 = puVar6 + 2;
        if (puVar10 != (undefined4 *)0x0) {
          LOCK();
          puVar6[3] = puVar6[3] + 1;
          UNLOCK();
        }
      }
      LOCK();
      UNLOCK();
      FUN_005869b0(puVar10);
LAB_005833d0:
      puVar6 = local_1c;
      LOCK();
      local_1c = (undefined4 *)0x0;
      UNLOCK();
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar6 + 1;
        iVar7 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar7 + -1 < 0) {
          DVar5 = GetLastError();
          (**(code **)*puVar6)(1);
          SetLastError(DVar5);
        }
      }
      ExceptionList = local_10;
      return 1;
    }
  }
LAB_0058360f:
  FUN_00582eb0();
  ExceptionList = local_10;
  return 0;
}

