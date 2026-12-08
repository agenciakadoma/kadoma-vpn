// rea decompile_all
// name: FUN_00584c70
// address: 0x584c70
// body: available
// range: 0x584c70-0x584f58 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00584da3) */
/* WARNING: Removing unreachable block (ram,0x00584dad) */

undefined4
FUN_00584c70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  DWORD DVar7;
  int in_ECX;
  int *piVar8;
  undefined1 local_34 [16];
  int local_24;
  uint local_20;
  int local_1c;
  int *local_18;
  undefined4 *local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  local_18 = param_5;
  local_10 = (undefined4 *)0x0;
  local_24 = 0;
  local_20 = 0;
  local_1c = in_ECX;
  cVar2 = FUN_00583ad0(param_1,&local_10,&local_24);
  iVar4 = local_24;
  if (((((cVar2 != '\0') && (local_20 < 0x96)) && (local_24 != 0)) &&
      ((local_24 != in_ECX + 0x78 + (local_20 * 3 + 3) * 4 && (local_24 != -8)))) &&
     ((local_24 != -0x10 && (*(int *)(local_24 + 0x14) != 0)))) {
    iVar3 = (**(code **)(*(int *)(in_ECX + 0x78c) + 4))(*(int *)(local_24 + 0x14));
    piVar8 = (int *)(iVar4 + 0x18);
    if (piVar8 != (int *)0x0) {
      uVar1 = *(uint *)(iVar4 + 0x1c);
      iVar4 = *piVar8;
      if (((uVar1 < 0x96) && (iVar4 != 0)) &&
         ((iVar4 = (**(code **)(*(int *)(in_ECX + 0x78 + (uVar1 * 3 + 2) * 4) + 4))(iVar4),
          iVar4 != 0 && (*(int *)(in_ECX + 0x788) = *(int *)(in_ECX + 0x788) + -1, iVar3 != 0)))) {
        LOCK();
        if (local_10 == (undefined4 *)0x0) {
          local_10 = (undefined4 *)0x0;
        }
        UNLOCK();
        iVar4 = FUN_00582820();
        if (iVar4 == 0) {
          local_c = 0;
        }
        else {
          local_c = iVar4 + 8;
          if (local_c != 0) {
            LOCK();
            *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
            UNLOCK();
          }
        }
        LOCK();
        UNLOCK();
        LOCK();
        if (local_c == 0) {
          local_c = 0;
        }
        UNLOCK();
        if (local_c == 0) {
LAB_00584f05:
          FUN_0043dd90();
          FUN_00582eb0();
          return 0;
        }
        LOCK();
        if (local_c == 0) {
          local_c = 0;
        }
        UNLOCK();
        puVar5 = (undefined4 *)FUN_0056ee80(local_34);
        FUN_0057fb30(*puVar5,puVar5[1],puVar5[2],puVar5[3],param_2);
        LOCK();
        if (local_10 == (undefined4 *)0x0) {
          local_10 = (undefined4 *)0x0;
        }
        UNLOCK();
        uVar6 = FUN_005822f0();
        FUN_0056f830(*param_1,param_1[1],uVar6);
        if (*(int *)(local_1c + 0x7ac) != 0) {
          LOCK();
          if (local_c == 0) {
            local_c = 0;
          }
          UNLOCK();
          if (local_c == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = local_c + -8;
          }
          (**(code **)(**(int **)(local_1c + 0x7ac) + 0x68))(iVar4,local_1c,param_3,param_4);
        }
        if (local_18 != (int *)0x0) {
          LOCK();
          if (local_c == 0) {
            local_c = 0;
          }
          UNLOCK();
          if ((local_c == 0) || (local_c == 8)) {
            iVar4 = 0;
          }
          else {
            LOCK();
            *(int *)(local_c + 4) = *(int *)(local_c + 4) + 1;
            UNLOCK();
            iVar4 = local_c;
          }
          LOCK();
          puVar5 = (undefined4 *)*local_18;
          *local_18 = iVar4;
          UNLOCK();
          if (puVar5 != (undefined4 *)0x0) {
            LOCK();
            piVar8 = puVar5 + 1;
            iVar4 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar4 + -1 < 0) {
              DVar7 = GetLastError();
              (**(code **)*puVar5)(1);
              SetLastError(DVar7);
            }
          }
          iVar4 = 0;
          LOCK();
          if (*local_18 == 0) {
            *local_18 = 0;
          }
          else {
            iVar4 = *local_18;
          }
          UNLOCK();
          if (iVar4 == 0) goto LAB_00584f05;
        }
        FUN_0043dd90();
        FUN_00582eb0();
        return 1;
      }
    }
  }
  puVar5 = local_10;
  LOCK();
  local_10 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar5 != (undefined4 *)0x0) {
    LOCK();
    piVar8 = puVar5 + 1;
    iVar4 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar4 + -1 < 0) {
      DVar7 = GetLastError();
      (**(code **)*puVar5)(1);
      SetLastError(DVar7);
    }
  }
  return 0;
}

