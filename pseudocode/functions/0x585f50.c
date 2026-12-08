// rea decompile_all
// name: FUN_00585f50
// address: 0x585f50
// body: available
// range: 0x585f50-0x586118 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x586117 to 0x586128 FUN_00586128 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0058601e) */
/* WARNING: Removing unreachable block (ram,0x00586028) */
/* WARNING: Removing unreachable block (ram,0x005860ee) */
/* WARNING: Removing unreachable block (ram,0x005860f8) */

undefined4
FUN_00585f50(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  undefined4 uVar6;
  int local_20;
  int local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005be21d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == 0) {
LAB_00586064:
    uVar4 = 0;
  }
  else {
    iVar1 = FUN_005822f0();
    if (param_2 != iVar1) {
      iVar3 = iVar1;
      iVar5 = param_2;
      uVar4 = param_3;
      uVar6 = param_4;
      puVar2 = (undefined4 *)FUN_00582860(iVar1,param_2,param_3,param_4);
      FUN_0056f980(*puVar2,puVar2[1],iVar3,iVar5,uVar4,uVar6);
      if (*(int *)(in_ECX + 0x7ac) != 0) {
        iVar3 = FUN_00582820();
        if (iVar3 == 0) {
          local_1c = 0;
        }
        else {
          local_1c = iVar3 + 8;
          if (local_1c != 0) {
            LOCK();
            *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
            UNLOCK();
          }
        }
        LOCK();
        UNLOCK();
        local_8 = 0;
        LOCK();
        if (local_1c == 0) {
          local_1c = 0;
        }
        UNLOCK();
        if (local_1c == 0) {
          FUN_0043dd90();
          goto LAB_00586064;
        }
        local_20 = 0;
        LOCK();
        if (local_1c != 0) {
          local_20 = local_1c;
        }
        UNLOCK();
        if (local_20 == 0) {
          local_20 = 0;
        }
        else {
          local_20 = local_20 + -8;
        }
        (**(code **)(**(int **)(in_ECX + 0x7ac) + 0x70))(local_20,in_ECX,param_2,param_3,param_4);
        if ((iVar1 == 0) && (param_2 == 1)) {
          local_8 = CONCAT31(local_8._1_3_,1);
          iVar1 = FUN_00582820();
          if (iVar1 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = iVar1 + 8;
            if (iVar3 != 0) {
              LOCK();
              *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
              UNLOCK();
            }
          }
          LOCK();
          UNLOCK();
          FUN_00586af0(iVar3);
          uVar4 = FUN_00586128();
          return uVar4;
        }
        FUN_0043dd90();
      }
      FUN_005829b0(param_2,param_5);
    }
    uVar4 = 1;
  }
  ExceptionList = local_10;
  return uVar4;
}

