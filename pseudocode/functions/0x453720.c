// rea decompile_all
// name: FUN_00453720
// address: 0x453720
// body: available
// range: 0x453720-0x4538b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00453720(undefined4 *param_1,int param_2,byte param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  QModelIndex *this;
  int iVar6;
  QModelIndex local_68 [16];
  undefined1 local_58 [16];
  QModelIndex local_48 [16];
  undefined1 local_38 [8];
  QModelIndex local_30 [8];
  undefined1 local_28 [8];
  int local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  local_1c = param_1;
  iVar6 = param_2 + (uint)param_3 * 2 + -1;
  iVar4 = *in_ECX;
  local_20 = iVar6;
  uVar3 = QModelIndex::QModelIndex(local_30);
  (**(code **)(iVar4 + 0x2c))(&local_18,iVar6,0,uVar3);
  bVar1 = QModelIndex::isValid((QModelIndex *)&local_18);
  if (bVar1) {
    bVar1 = QModelIndex::isValid((QModelIndex *)&local_18);
    if (bVar1) {
      do {
        cVar2 = FUN_00454d60(&local_18);
        if (cVar2 != '\0') {
LAB_00453895:
          *local_1c = local_18;
          local_1c[1] = uStack_14;
          local_1c[2] = uStack_10;
          local_1c[3] = uStack_c;
          return local_1c;
        }
        iVar4 = FUN_004551b0(iVar6);
        if (iVar4 != 0) {
          iVar4 = in_ECX[2];
          if (param_3 == 0) {
            if (iVar4 != 0) {
              FUN_00433ea0(iVar4 + 4);
            }
            puVar5 = (undefined4 *)FUN_0043ec60(local_28);
            cVar2 = FUN_0044e290(*puVar5,puVar5[1]);
          }
          else {
            if (iVar4 != 0) {
              FUN_00433ea0(iVar4 + 4);
            }
            puVar5 = (undefined4 *)FUN_0043ec60(local_38);
            cVar2 = FUN_0044e230(*puVar5,puVar5[1]);
          }
          if (cVar2 != '\0') goto LAB_00453895;
        }
        iVar4 = *in_ECX;
        iVar6 = local_20 + (uint)param_3 * 2 + -1;
        local_20 = iVar6;
        uVar3 = QModelIndex::QModelIndex(local_48);
        puVar5 = (undefined4 *)(**(code **)(iVar4 + 0x2c))(local_58,iVar6,0,uVar3);
        local_18 = *puVar5;
        uStack_14 = puVar5[1];
        uStack_10 = puVar5[2];
        uStack_c = puVar5[3];
        bVar1 = QModelIndex::isValid((QModelIndex *)&local_18);
      } while (bVar1);
    }
    this = local_68;
  }
  else {
    this = local_30;
  }
  iVar4 = *in_ECX;
  uVar3 = QModelIndex::QModelIndex(this);
  puVar5 = local_1c;
  (**(code **)(iVar4 + 0x2c))(local_1c,param_2,0,uVar3);
  return puVar5;
}

