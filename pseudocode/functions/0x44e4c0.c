// rea decompile_all
// name: FUN_0044e4c0
// address: 0x44e4c0
// body: available
// range: 0x44e4c0-0x44e6ba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0044e4c0(undefined1 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  QString QStack00000034;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  uint uStack_a4;
  undefined1 local_98 [8];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  undefined1 local_74 [16];
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 *local_54;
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
  
  puStack_c = &LAB_0059b12d;
  local_10 = ExceptionList;
  uStack_a4 = DAT_011299cc ^ (uint)(local_74 + 0x70);
  ExceptionList = &local_10;
  local_8 = 0;
  puStack_a8 = (undefined4 *)0x44e4fe;
  local_14 = uStack_a4;
  cVar1 = FUN_00572f90();
  if (cVar1 != '\0') {
    puStack_ac = &local_88;
    puStack_a8 = (undefined4 *)(in_ECX + 0xc);
    puStack_ac = (undefined4 *)FUN_00571f00();
    cVar1 = FUN_00442b50();
    if (cVar1 != '\0') {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        puStack_a8 = (undefined4 *)0x44e53f;
        local_78 = FUN_00572e70();
        local_78 = local_78 & 0xff;
        puStack_a8 = (undefined4 *)0x44e54d;
        local_80 = FUN_00572e80();
        local_80 = local_80 & 0xff;
        puStack_a8 = (undefined4 *)0x44e55b;
        local_7c = FUN_00572e60();
        local_7c = local_7c & 0xff;
        puStack_a8 = (undefined4 *)local_98;
        puStack_ac = (undefined4 *)0x44e570;
        puVar2 = (undefined4 *)FUN_00571f20();
        local_60 = 0;
        local_5c = 8;
        local_58 = 0;
        local_88 = *puVar2;
        local_84 = puVar2[1];
        local_90 = *(undefined4 *)(in_ECX + 0xc);
        local_64 = &local_90;
        local_54 = &local_88;
        local_44 = &local_7c;
        local_34 = &local_80;
        local_24 = &local_78;
        puStack_a8 = (undefined4 *)local_74;
        puStack_ac = (undefined4 *)0x6;
        local_8c = *(undefined4 *)(in_ECX + 0x10);
        local_50 = 0;
        local_4c = 8;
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
        FUN_0043ae20(&DAT_01112030,&DAT_005d9d68,0);
      }
      puStack_a8 = (undefined4 *)0x44e63b;
      cVar1 = FUN_00572e60();
      if (cVar1 == '\0') {
        puStack_a8 = (undefined4 *)0x44e659;
        cVar1 = FUN_00572e80();
        if (cVar1 == '\0') {
          puStack_a8 = (undefined4 *)0x44e67e;
          cVar1 = FUN_00572e70();
          if (cVar1 != '\0') {
            puStack_a8 = (undefined4 *)&param_1;
            puStack_ac = (undefined4 *)0x44e68d;
            FUN_0044d160();
          }
        }
        else {
          puStack_a8 = (undefined4 *)0x0;
          FUN_005719a0(&param_1);
          FUN_0044c7c0();
        }
      }
      else {
        FUN_00571f20(&puStack_ac);
        FUN_0044caf0();
      }
    }
  }
  puStack_a8 = (undefined4 *)0x44e696;
  QString::~QString(&QStack00000034);
  puStack_a8 = (undefined4 *)0x44e69e;
  FUN_0052dd10();
  ExceptionList = local_10;
  return;
}

