// rea decompile_all
// name: FUN_0056d7c0
// address: 0x56d7c0
// body: available
// range: 0x56d7c0-0x56da4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0056d7c0(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 local_80;
  undefined1 local_7c [64];
  undefined1 local_3c [28];
  undefined8 local_20;
  undefined **local_18;
  QString local_14 [4];
  undefined **local_10;
  QString local_c [4];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_c + 8);
  if (param_1 != 0) {
    iVar3 = FUN_00532ab0();
    if (iVar3 == 0x1317) {
      local_20 = 0;
      iVar3 = FUN_004dce10(0x20001e1,&local_20);
      if (iVar3 != 0) {
        (**(code **)(*(int *)(in_ECX + 0x10) + 8))((undefined4)local_20,local_20._4_4_,0);
        QString::QString(local_c);
        local_10 = FamRT::CUniversalString::vftable;
        iVar3 = FUN_00531ff0(0x3000304,&local_10);
        if (iVar3 != 0) {
          (**(code **)(*(int *)(in_ECX + 0x10) + 0x14))(&local_10,0);
          FUN_0052e050();
          iVar3 = FUN_004dcbd0(&DAT_01000305,local_3c);
          if (iVar3 != 0) {
            FUN_0052e3d0();
            iVar3 = FUN_004dcbf0(0x9000305,local_7c);
            if (iVar3 != 0) {
              (**(code **)(*(int *)(in_ECX + 0x10) + 0x24))(local_3c,local_7c,0);
              QString::QString(local_14);
              local_18 = FamRT::CUniversalString::vftable;
              iVar3 = FUN_00531ff0(0x30001c9,&local_18);
              if (iVar3 != 0) {
                (**(code **)(*(int *)(in_ECX + 0x10) + 0x30))(&local_18,0);
              }
              local_80 = 0;
              iVar4 = FUN_004dcce0(&DAT_010003a0,&local_80);
              piVar1 = (int *)(in_ECX + 0x10);
              iVar3 = *piVar1;
              if (iVar4 == 0) {
                uVar2 = FUN_005653c0(0xb00037e,1);
                (**(code **)(iVar3 + 0x3c))(uVar2);
                (**(code **)(*piVar1 + 0x44))(0,0);
                FUN_0056d1a0(1);
                uVar5 = 0xffffffff;
              }
              else {
                iVar4 = FUN_004dcb60(local_80,1,0xffffffff,0);
                (**(code **)(iVar3 + 0x3c))(iVar4 == 1);
                uVar5 = local_80;
                iVar3 = *piVar1;
                iVar4 = FUN_004dcb60(local_80,2,0);
                (**(code **)(iVar3 + 0x44))(iVar4 == 2);
                iVar3 = FUN_004dcb60(uVar5,4);
                FUN_0056d1a0(iVar3 != 4);
                local_80 = 0xffffffff;
                iVar3 = FUN_004dcb60(uVar5,8);
                if (iVar3 == 0) {
                  FUN_0052dc90();
                  uVar5 = local_80;
                }
                else {
                  iVar3 = FUN_004dcb60(uVar5,0x10);
                  FUN_0052dce0(iVar3 != 0);
                  uVar5 = local_80;
                }
              }
              FUN_0056cff0(uVar5);
              local_18 = FamRT::CUniversalString::vftable;
              QString::~QString(local_14);
              FUN_0052e400();
              FUN_0052e070();
              local_10 = FamRT::CUniversalString::vftable;
              QString::~QString(local_c);
              return 1;
            }
            FUN_0052e400();
          }
          FUN_0052e070();
        }
        local_10 = FamRT::CUniversalString::vftable;
        QString::~QString(local_c);
      }
    }
  }
  return 0;
}

