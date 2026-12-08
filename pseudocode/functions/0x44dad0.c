// rea decompile_all
// name: FUN_0044dad0
// address: 0x44dad0
// body: available
// range: 0x44dad0-0x44dd45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0044dad0(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  undefined4 local_a0;
  undefined4 local_9c;
  int local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_84;
  int local_80;
  uint local_7c;
  undefined1 local_78 [16];
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_3;
  local_8 = DAT_011299cc ^ (uint)(local_78 + 0x74);
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_7c = (uint)*(byte *)(in_ECX + 0x54);
    local_88 = *(undefined4 *)(in_ECX + 0x1c);
    local_a0 = *(undefined4 *)(in_ECX + 0x14);
    local_98 = param_1;
    local_90 = *(undefined4 *)(in_ECX + 0xc);
    local_9c = *(undefined4 *)(in_ECX + 0x18);
    local_68 = &local_90;
    local_58 = &local_98;
    local_48 = &local_84;
    local_38 = &local_a0;
    local_28 = &local_88;
    local_18 = &local_7c;
    local_94 = param_2;
    local_8c = *(undefined4 *)(in_ECX + 0x10);
    local_84 = param_3;
    local_64 = 0;
    local_60 = 8;
    local_5c = 0;
    local_54 = 0;
    local_50 = 8;
    local_4c = 0;
    local_44 = 0;
    local_40 = 4;
    local_3c = 0;
    local_34 = 0;
    local_30 = 8;
    local_2c = 0;
    local_24 = 0;
    local_20 = 4;
    local_1c = 0;
    local_14 = 0;
    local_10 = 4;
    local_c = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005d9de8,0,7,local_78);
  }
  if ((*(char *)(in_ECX + 0x54) == '\0') &&
     ((cVar2 = FUN_0044b2d0(&param_1,(undefined4 *)(in_ECX + 0x14)), cVar2 == '\0' ||
      (iVar1 != *(int *)(in_ECX + 0x1c))))) {
    if (param_1 != 0 || param_2 != 0) {
      FUN_0044e460(&local_80,param_1,param_2);
      if (local_80 == 0 && local_7c == 0) {
        return;
      }
      if (iVar1 == 1) {
        cVar2 = FUN_004737e0(local_80,local_7c);
        if (cVar2 == '\0') {
          if (((byte)DAT_0112dc40 & 1) == 0) {
            return;
          }
          FUN_00450030(&DAT_01112030,&DAT_005d9df8,*(undefined4 *)(in_ECX + 0xc),
                       *(undefined4 *)(in_ECX + 0x10),param_1,param_2,local_80,local_7c);
          return;
        }
      }
      else if ((iVar1 == 0) && (cVar2 = FUN_004738a0(local_80,local_7c), cVar2 == '\0')) {
        if (((byte)DAT_0112dc40 & 1) == 0) {
          return;
        }
        FUN_00450030(&DAT_01112030,&DAT_005d9e08,*(undefined4 *)(in_ECX + 0xc),
                     *(undefined4 *)(in_ECX + 0x10),param_1,param_2,local_80,local_7c);
        return;
      }
    }
    *(int *)(in_ECX + 0x14) = param_1;
    *(undefined1 *)(in_ECX + 0x54) = 1;
    *(int *)(in_ECX + 0x18) = param_2;
    *(int *)(in_ECX + 0x1c) = iVar1;
    FUN_0044d690(iVar1,param_1,param_2);
  }
  return;
}

