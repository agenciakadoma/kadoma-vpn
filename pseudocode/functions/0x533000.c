// rea decompile_all
// name: FUN_00533000
// address: 0x533000
// body: available
// range: 0x533000-0x533272 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00533000(void *param_1,size_t param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *in_ECX;
  uint uVar8;
  uint local_20;
  uint local_1c;
  void *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b5e10;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (in_ECX[4] != 0) {
    if (param_4 != 0) {
      return 0;
    }
    ExceptionList = &local_10;
    pvVar3 = (void *)FUN_00533b00(param_2,param_3);
    if (pvVar3 == (void *)0x0) {
      ExceptionList = local_10;
      return 0;
    }
    if (param_2 != 0) {
      if (param_1 == (void *)0x0) {
        piVar4 = _errno();
        *piVar4 = 0x16;
        _invalid_parameter_noinfo();
        ExceptionList = local_10;
        return 0;
      }
      memmove(pvVar3,param_1,param_2);
    }
    ExceptionList = local_10;
    return 1;
  }
  uVar5 = param_2 + 8;
  uVar8 = -(uint)(uVar5 < param_4) & param_4 - uVar5;
  if (*in_ECX != 0) {
    uVar2 = in_ECX[1];
    puVar1 = (uint *)(in_ECX + 1);
    if ((uVar2 != 0) && ((uint)in_ECX[2] < uVar8 + uVar2 + uVar5)) {
      pvVar3 = (void *)in_ECX[3];
      if (pvVar3 != (void *)0x0) {
        local_18 = (void *)0x0;
        uVar5 = param_2 + 8 + uVar8 + uVar2;
        if (((uVar2 <= uVar5) && (local_8 = 0, uVar5 != 0)) &&
           (ExceptionList = &local_10, local_18 = (void *)(*DAT_0112dc28)(uVar5,local_14),
           local_18 != (void *)0x0)) {
          local_20 = uVar2;
          local_1c = uVar5;
          iVar6 = FUN_0055b300(param_1,param_2,param_3,uVar8);
          if (iVar6 == 0) {
            FUN_00534060(&local_20);
            local_8 = 3;
          }
          else {
            uVar5 = *puVar1;
            if (uVar5 == 0) {
LAB_005331bb:
              if (puVar1 != (uint *)0x0) {
                uVar5 = *puVar1;
                uVar8 = in_ECX[2];
                pvVar3 = (void *)in_ECX[3];
                *puVar1 = local_20;
                in_ECX[2] = local_1c;
                in_ECX[3] = (int)local_18;
                local_20 = uVar5;
                local_1c = uVar8;
                local_18 = pvVar3;
              }
              FUN_00534060(&local_20);
              local_8 = 5;
              local_20 = 0;
              local_1c = 0;
              if (local_18 != (void *)0x0) {
                (*DAT_0112dc2c)(local_18);
              }
              ExceptionList = local_10;
              return 1;
            }
            if (local_18 == (void *)0x0) {
              piVar4 = _errno();
              *piVar4 = 0x16;
            }
            else {
              if (uVar5 <= local_20) {
                memcpy(local_18,pvVar3,uVar5);
                goto LAB_005331bb;
              }
              memset(local_18,0,local_20);
              piVar4 = _errno();
              *piVar4 = 0x22;
            }
            _invalid_parameter_noinfo();
            local_8 = 4;
          }
          local_20 = 0;
          local_1c = 0;
          if (local_18 != (void *)0x0) {
            (*DAT_0112dc2c)(local_18);
            ExceptionList = local_10;
            return 0;
          }
        }
      }
      ExceptionList = local_10;
      return 0;
    }
  }
  ExceptionList = &local_10;
  uVar7 = FUN_0055b300(param_1,param_2,param_3,uVar8);
  ExceptionList = local_10;
  return uVar7;
}

