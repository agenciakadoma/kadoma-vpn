// rea decompile_all
// name: FUN_005928e0
// address: 0x5928e0
// body: available
// range: 0x5928e0-0x592b8c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00592a01) */
/* WARNING: Removing unreachable block (ram,0x00592a0b) */
/* WARNING: Removing unreachable block (ram,0x00592b57) */
/* WARNING: Removing unreachable block (ram,0x00592b5f) */

undefined4 FUN_005928e0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  DWORD DVar6;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    local_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    local_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    local_24 = 0;
    FUN_00531d70();
    iVar4 = FUN_004d6630(0x131d,&local_44);
    while( true ) {
      if (iVar4 == 0) {
        FUN_00531de0();
        return 1;
      }
      local_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      iVar4 = FUN_004dcbb0(0xd000309,&local_54);
      if (iVar4 == 0) break;
      local_1c = 0;
      iVar4 = FUN_004dce10(0x20001e1,&local_1c);
      if (iVar4 == 0) break;
      local_14 = 0;
      iVar4 = FUN_00532570(0x20001e1,&local_14);
      if (iVar4 == 0) {
        local_14 = 0;
      }
      iVar4 = FUN_00595419(0x38,&DAT_010bba89);
      if (iVar4 == 0) {
        local_c = (undefined4 *)0x0;
      }
      else {
        local_c = (undefined4 *)
                  FUN_005926f0(&local_14,local_54,uStack_50,uStack_4c,uStack_48,&local_1c);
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
        break;
      }
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      puVar3 = local_c;
      UNLOCK();
      if ((local_c == (undefined4 *)0x0) ||
         (puVar5 = (undefined4 *)FUN_00595419(0xc,&DAT_010bba89), puVar5 == (undefined4 *)0x0)) {
LAB_00592b31:
        puVar3 = local_c;
        LOCK();
        local_c = (undefined4 *)0x0;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          LOCK();
          piVar1 = puVar3 + 1;
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar4 + -1 < 0) {
            DVar6 = GetLastError();
            (**(code **)*puVar3)(1);
            SetLastError(DVar6);
          }
        }
        break;
      }
      piVar1 = puVar5 + 2;
      puVar5[1] = puVar5;
      *piVar1 = 0;
      *puVar5 = param_2 + 1;
      puVar5[1] = param_2[2];
      if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[2] = puVar5;
      }
      param_2[2] = (int)puVar5;
      param_2[3] = param_2[3] + 1;
      if (piVar1 == (int *)0x0) {
        (**(code **)(*param_2 + 4))(puVar5);
        goto LAB_00592b31;
      }
      LOCK();
      piVar2 = puVar3 + 1;
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      LOCK();
      puVar5 = (undefined4 *)*piVar1;
      *piVar1 = (int)puVar3;
      UNLOCK();
      if (puVar5 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar5 + 1;
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 + -1 < 0) {
          DVar6 = GetLastError();
          (**(code **)*puVar5)(1);
          SetLastError(DVar6);
        }
      }
      puVar3 = local_c;
      LOCK();
      local_c = (undefined4 *)0x0;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar3 + 1;
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 + -1 < 0) {
          DVar6 = GetLastError();
          (**(code **)*puVar3)(1);
          SetLastError(DVar6);
        }
      }
      iVar4 = FUN_00532280(0x131d,&local_44);
    }
    FUN_00531de0();
  }
  return 0;
}

