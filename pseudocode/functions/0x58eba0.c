// rea decompile_all
// name: FUN_0058eba0
// address: 0x58eba0
// body: available
// range: 0x58eba0-0x58ef88 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0058edae) */
/* WARNING: Removing unreachable block (ram,0x0058edb8) */
/* WARNING: Removing unreachable block (ram,0x0058ef30) */
/* WARNING: Removing unreachable block (ram,0x0058ef38) */

undefined4 FUN_0058eba0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  DWORD DVar8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 local_c4 [64];
  undefined1 local_84 [28];
  undefined8 local_68;
  undefined1 local_60 [8];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_60 + 0x5c);
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    local_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    local_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    local_28 = 0;
    FUN_00531d70();
    iVar6 = FUN_004d6630(0x131e,&local_48);
    while( true ) {
      if (iVar6 == 0) {
        FUN_00531de0();
        return 1;
      }
      local_d4 = 0;
      uStack_d0 = 0;
      uStack_cc = 0;
      uStack_c8 = 0;
      iVar6 = FUN_004dcbb0(0xd000309,&local_d4);
      if (iVar6 == 0) break;
      local_68 = 0;
      iVar6 = FUN_004dce10(0x20001e1,&local_68);
      if (iVar6 == 0) break;
      local_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      FUN_0052e7b0();
      iVar6 = FUN_004dcc30(0x3000304,&local_20);
      if (iVar6 == 0) {
LAB_0058ef66:
        FUN_0052e7d0();
        break;
      }
      FUN_0052e050();
      iVar6 = FUN_004dcbd0(&DAT_01000305,local_84);
      if (iVar6 == 0) {
LAB_0058ef5e:
        FUN_0052e070();
        goto LAB_0058ef66;
      }
      FUN_0052e3d0();
      iVar6 = FUN_004dcbf0(0x9000305,local_c4);
      if (iVar6 == 0) {
LAB_0058ef53:
        FUN_0052e400();
        goto LAB_0058ef5e;
      }
      local_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      FUN_0052e7b0();
      local_10 = 0;
      iVar6 = FUN_00532110(0x30001c9,&local_58,&local_10);
      if (iVar6 == 0) {
LAB_0058ef4b:
        FUN_0052e7d0();
        goto LAB_0058ef53;
      }
      if (local_10 == 0) {
        FUN_0052eaf0();
      }
      uVar4 = FUN_005653c0(0xb00037e,1);
      FUN_005822a0();
      cVar5 = FUN_00582400(&local_48);
      if (cVar5 == '\0') goto LAB_0058ef4b;
      iVar6 = FUN_00595419(0xc0,&DAT_010bba89);
      if (iVar6 == 0) {
        local_c = (undefined4 *)0x0;
      }
      else {
        local_c = (undefined4 *)
                  FUN_0058e6e0(0,local_d4,uStack_d0,uStack_cc,uStack_c8,&local_68,&local_20,local_84
                               ,local_c4,&local_58,uVar4,local_60);
        if (local_c != (undefined4 *)0x0) {
          LOCK();
          local_c[1] = local_c[1] + 1;
          UNLOCK();
        }
      }
      LOCK();
      UNLOCK();
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_c == (undefined4 *)0x0) {
        LOCK();
        local_c = (undefined4 *)0x0;
        UNLOCK();
        goto LAB_0058ef4b;
      }
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      puVar3 = local_c;
      UNLOCK();
      if ((local_c == (undefined4 *)0x0) ||
         (puVar7 = (undefined4 *)FUN_00595419(0xc,&DAT_010bba89), puVar7 == (undefined4 *)0x0)) {
LAB_0058ef0a:
        puVar3 = local_c;
        LOCK();
        local_c = (undefined4 *)0x0;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          LOCK();
          piVar1 = puVar3 + 1;
          iVar6 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar6 + -1 < 0) {
            DVar8 = GetLastError();
            (**(code **)*puVar3)(1);
            SetLastError(DVar8);
          }
        }
        goto LAB_0058ef4b;
      }
      piVar1 = puVar7 + 2;
      puVar7[1] = puVar7;
      *piVar1 = 0;
      *puVar7 = param_2 + 1;
      puVar7[1] = param_2[2];
      if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[2] = puVar7;
      }
      param_2[2] = (int)puVar7;
      param_2[3] = param_2[3] + 1;
      if (piVar1 == (int *)0x0) {
        (**(code **)(*param_2 + 4))(puVar7);
        goto LAB_0058ef0a;
      }
      LOCK();
      piVar2 = puVar3 + 1;
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      LOCK();
      puVar7 = (undefined4 *)*piVar1;
      *piVar1 = (int)puVar3;
      UNLOCK();
      if (puVar7 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar7 + 1;
        iVar6 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar6 + -1 < 0) {
          DVar8 = GetLastError();
          (**(code **)*puVar7)(1);
          SetLastError(DVar8);
        }
      }
      puVar3 = local_c;
      LOCK();
      local_c = (undefined4 *)0x0;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar3 + 1;
        iVar6 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar6 + -1 < 0) {
          DVar8 = GetLastError();
          (**(code **)*puVar3)(1);
          SetLastError(DVar8);
        }
      }
      FUN_0052e7d0();
      FUN_0052e400();
      FUN_0052e070();
      FUN_0052e7d0();
      iVar6 = FUN_00532280(0x131e,&local_48);
    }
    FUN_00531de0();
  }
  return 0;
}

