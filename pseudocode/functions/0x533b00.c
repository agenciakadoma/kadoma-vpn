// rea decompile_all
// name: FUN_00533b00
// address: 0x533b00
// body: available
// range: 0x533b00-0x533cce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00533b00(int param_1,undefined4 param_2)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *in_ECX;
  uint local_20;
  int local_1c;
  void *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b5e90;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 != 0) {
    if (in_ECX[4] != 0) {
      iVar5 = FUN_0055b410(in_ECX[4],in_ECX[6],param_1,param_2,in_ECX[5],in_ECX + 6,local_14);
      ExceptionList = local_10;
      return iVar5;
    }
    if ((*in_ECX == 0) || (in_ECX[1] == 0)) {
      iVar5 = FUN_0055b290(param_1,param_2);
      ExceptionList = local_10;
      return iVar5;
    }
    pvVar2 = (void *)in_ECX[3];
    if (pvVar2 != (void *)0x0) {
      local_20 = 0;
      local_1c = 0;
      local_18 = (void *)0x0;
      iVar5 = FUN_00531670(in_ECX[1]);
      if (iVar5 == 0) {
        local_8 = 0;
      }
      else {
        iVar5 = FUN_0055b290(param_1,param_2);
        if (iVar5 == 0) {
          FUN_00534060(&local_20);
          local_8 = 1;
        }
        else {
          uVar3 = in_ECX[1];
          puVar1 = (uint *)(in_ECX + 1);
          if (uVar3 == 0) {
LAB_00533c3e:
            if (puVar1 != (uint *)0x0) {
              uVar3 = *puVar1;
              iVar4 = in_ECX[2];
              pvVar2 = (void *)in_ECX[3];
              *puVar1 = local_20;
              in_ECX[2] = local_1c;
              in_ECX[3] = (int)local_18;
              local_20 = uVar3;
              local_1c = iVar4;
              local_18 = pvVar2;
            }
            FUN_00534060(&local_20);
            local_8 = 3;
            local_20 = 0;
            local_1c = 0;
            if (local_18 != (void *)0x0) {
              (*DAT_0112dc2c)(local_18);
            }
            ExceptionList = local_10;
            return iVar5;
          }
          if (local_18 == (void *)0x0) {
            piVar6 = _errno();
            *piVar6 = 0x16;
          }
          else {
            if (uVar3 <= local_20) {
              memcpy(local_18,pvVar2,uVar3);
              goto LAB_00533c3e;
            }
            memset(local_18,0,local_20);
            piVar6 = _errno();
            *piVar6 = 0x22;
          }
          _invalid_parameter_noinfo();
          FUN_00534060(&local_20);
          local_8 = 2;
        }
      }
      local_20 = 0;
      local_1c = 0;
      if (local_18 != (void *)0x0) {
        (*DAT_0112dc2c)(local_18);
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}

