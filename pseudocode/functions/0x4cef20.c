// rea decompile_all
// name: FUN_004cef20
// address: 0x4cef20
// body: available
// range: 0x4cef20-0x4cf141 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004cef20(void)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  int local_90;
  int local_8c;
  undefined1 local_88 [16];
  int *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  uint *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_88 + 0x84);
  local_8c = in_ECX;
  bVar2 = (bool)FUN_004cbbe0();
  local_90 = CONCAT31(local_90._1_3_,bVar2);
  FUN_0051be80(local_90);
  QAction::setEnabled(*(QAction **)(in_ECX + 0x28),bVar2);
  QAction::setEnabled(*(QAction **)(local_8c + 0x24),bVar2);
  iVar1 = local_8c;
  QAction::setEnabled(*(QAction **)(local_8c + 0x2c),bVar2);
  if (bVar2 == false) {
    iVar5 = 2;
  }
  else {
    cVar3 = FUN_004b5d80();
    if ((cVar3 == '\0') || (*(char *)(iVar1 + 0x3f8) == '\0')) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
    }
  }
  iVar4 = QStackedWidget::currentIndex(*(QStackedWidget **)(iVar1 + 0x120));
  if (iVar4 != iVar5) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_a4 = (uint)*(byte *)(iVar1 + 0x3f8);
      local_a0 = FUN_004b5d80();
      local_a0 = local_a0 & 0xff;
      local_9c = FUN_00567020();
      local_9c = local_9c & 0xff;
      local_98 = FUN_00566e80();
      local_98 = local_98 & 0xff;
      local_94 = (uint)(*(char *)(iVar1 + 0x3f4) == '\0');
      local_8c = iVar5;
      local_90 = QStackedWidget::currentIndex(*(QStackedWidget **)(iVar1 + 0x120));
      local_78 = &local_90;
      local_68 = &local_8c;
      local_58 = &local_94;
      local_48 = &local_98;
      local_38 = &local_9c;
      local_28 = &local_a0;
      local_18 = &local_a4;
      local_74 = 0;
      local_70 = 4;
      local_6c = 0;
      local_64 = 0;
      local_60 = 4;
      local_5c = 0;
      local_54 = 0;
      local_50 = 4;
      local_4c = 0;
      local_44 = 0;
      local_40 = 4;
      local_3c = 0;
      local_34 = 0;
      local_30 = 4;
      local_2c = 0;
      local_24 = 0;
      local_20 = 4;
      local_1c = 0;
      local_14 = 0;
      local_10 = 4;
      local_c = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e63b8,0,8,local_88);
    }
    QStackedWidget::setCurrentIndex(*(QStackedWidget **)(iVar1 + 0x120),iVar5);
  }
  return;
}

