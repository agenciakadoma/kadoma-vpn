// rea decompile_all
// name: FUN_004ccf20
// address: 0x4ccf20
// body: available
// range: 0x4ccf20-0x4cd146 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ccf20(void)

{
  byte bVar1;
  byte bVar2;
  int in_ECX;
  uint uVar3;
  QString local_90 [7];
  byte local_89;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  undefined1 local_74 [16];
  uint *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005abd39;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_74 + 0x70);
  ExceptionList = &local_10;
  local_89 = FUN_00568550(local_14);
  bVar1 = FUN_00568530();
  bVar2 = FUN_00568520();
  uVar3 = (uint)bVar1 << 8;
  local_78 = local_78 & 0xffffff00;
  if ((local_89 == 0) || (*(char *)(in_ECX + 0x3f4) != '\0')) {
    if ((bVar1 == 0) || (*(char *)(in_ECX + 0x3f4) != '\0')) {
      if ((bVar2 == 0) || (*(char *)(in_ECX + 0x3f4) != '\0')) goto LAB_004cd03f;
      QMetaObject::tr((QMetaObject *)&DAT_0111ada8,(char *)local_90,
                      "Another app is blocking the connection. Check if you have a VPN or security program running."
                      ,0);
      local_8 = 2;
    }
    else {
      QMetaObject::tr((QMetaObject *)&DAT_0111ada8,(char *)local_90,
                      "A third-party VPN has been detected. Please restart it to avoid conflicts.",0
                     );
      local_8 = 1;
    }
  }
  else {
    QMetaObject::tr((QMetaObject *)&DAT_0111ada8,(char *)local_90,
                    "NordVPN conflict detected. Disable NordVPN to ensure proper operation.",0);
    local_8 = 0;
  }
  QLabel::setText(*(QLabel **)(in_ECX + 0x11c),local_90);
  local_8 = 0xffffffff;
  QString::~QString(local_90);
  uVar3 = CONCAT31((uint3)bVar1,1);
  local_78 = CONCAT31(local_78._1_3_,1);
LAB_004cd03f:
  (**(code **)(**(int **)(in_ECX + 0x114) + 0x2c))(local_78);
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_88 = (uint)bVar2;
    local_60 = 0;
    local_84 = (uint)(*(char *)(in_ECX + 0x3f4) == '\0');
    local_5c = 4;
    local_80 = uVar3 >> 8;
    local_7c = (uint)local_89;
    local_78 = uVar3 & 0xff;
    local_64 = &local_78;
    local_54 = &local_7c;
    local_44 = &local_80;
    local_34 = &local_84;
    local_24 = &local_88;
    local_58 = 0;
    local_50 = 0;
    local_4c = 4;
    local_48 = 0;
    local_40 = 0;
    local_3c = 4;
    local_38 = 0;
    local_30 = 0;
    local_2c = 4;
    local_28 = 0;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e64e8,0,6,local_74);
  }
  ExceptionList = local_10;
  return;
}

