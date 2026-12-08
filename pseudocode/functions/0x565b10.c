// rea decompile_all
// name: FUN_00565b10
// address: 0x565b10
// body: available
// range: 0x565b10-0x565d4e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00565b10(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int in_ECX;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (((param_1 != 0) && (iVar4 = FUN_004dce10(0x20001c1,in_ECX), iVar4 != 0)) &&
     (iVar4 = FUN_004d6610(&DAT_010001d9,in_ECX + 8), iVar4 != 0)) {
    puVar5 = (uint *)FUN_00451820(in_ECX + 0x1c);
    local_10 = *puVar5;
    local_c = local_10;
    if (local_10 == 0) {
      iVar4 = FUN_004dcd90(&DAT_010001f1,&local_10);
      if (iVar4 == 0) {
        return 0;
      }
      local_c = local_10;
    }
    local_14 = 0;
    local_10 = local_c;
    if (0x4a < local_c) {
      local_10 = FUN_004dcd40(&DAT_010003e0,0);
      uVar6 = FUN_004dd290(&local_10);
      puVar7 = (undefined4 *)FUN_004dd270(&local_14);
      LOCK();
      *puVar7 = uVar6;
      UNLOCK();
    }
    uVar6 = FUN_004dd2a0(&local_c);
    puVar7 = (undefined4 *)FUN_004dd280(in_ECX + 0x1c);
    LOCK();
    *puVar7 = uVar6;
    UNLOCK();
    puVar5 = (uint *)FUN_004669f0(&local_14);
    local_c = *puVar5;
    uVar6 = FUN_004dd290(&local_c);
    puVar7 = (undefined4 *)FUN_004dd270(in_ECX + 0x20);
    LOCK();
    *puVar7 = uVar6;
    UNLOCK();
    iVar4 = FUN_00565350(&DAT_010001e8,in_ECX + 0x24);
    if (((iVar4 != 0) && (iVar4 = FUN_00531ff0(0x30001e9,in_ECX + 0x28), iVar4 != 0)) &&
       ((iVar4 = FUN_004dcbb0(0xd000332,in_ECX + 0xc), iVar4 != 0 &&
        ((iVar4 = FUN_004dce30(0xb000333,in_ECX + 0x30), iVar4 != 0 &&
         (cVar2 = FUN_00532090(&DAT_0100034d,in_ECX + 0x38), cVar2 != '\0')))))) {
      uVar6 = FUN_00565370(&DAT_0100034c,0);
      *(undefined4 *)(in_ECX + 0x40) = uVar6;
      piVar1 = (int *)(in_ECX + 0x44);
      iVar4 = 0;
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      else {
        iVar4 = *piVar1;
      }
      UNLOCK();
      if (iVar4 != 0) {
        LOCK();
        if (*piVar1 == 0) {
          *piVar1 = 0;
        }
        UNLOCK();
        local_20 = 0;
        local_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        local_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        FUN_00531d70();
        iVar4 = FUN_004d6630(0x127d,&local_40);
        if (iVar4 == 0) {
          FUN_00531de0();
        }
        else {
          iVar4 = FUN_00565a90(&local_40);
          FUN_00531de0();
          if (iVar4 != 0) {
            local_18 = 0;
            iVar4 = FUN_00532140(0x3000237,in_ECX + 0x48,&local_18);
            if (iVar4 != 0) {
              uVar3 = FUN_005653c0(0xb000327,0);
              *(undefined1 *)(in_ECX + 0x50) = uVar3;
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

