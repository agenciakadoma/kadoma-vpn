// rea decompile_all
// name: FUN_00526030
// address: 0x526030
// body: available
// range: 0x526030-0x526227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00526030(int param_1,int param_2,uint param_3,byte param_4,int *param_5,int *param_6)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t _Size;
  uint local_c;
  uint local_8;
  
  uVar5 = 0;
  *param_6 = 0;
  param_6[1] = 0;
  param_6[2] = 0;
  param_6[3] = 0;
  param_6[4] = 0;
  param_6[5] = 0;
  param_6[6] = 0;
  param_6[7] = 0;
  if (param_3 != 0) {
    do {
      cVar1 = *(char *)(uVar5 + param_2);
      if (((cVar1 == '\\') || (cVar1 == '&')) || (cVar1 == '\0')) {
        pvVar6 = malloc(param_3);
        *param_6 = (int)pvVar6;
        if (pvVar6 != (void *)0x0) {
          uVar5 = 0;
          local_8 = 0;
          goto LAB_005260f0;
        }
        if (*(code **)(param_1 + 0x24) != (code *)0x0) {
          (**(code **)(param_1 + 0x24))("malloc() failed.",*(undefined4 *)(param_1 + 0x2c));
          FUN_00527a70(param_1,param_6);
          return 0xffffffff;
        }
        goto LAB_00526214;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_3);
  }
  param_6[3] = 1;
  param_6[1] = (int)(param_6 + 5);
  iVar7 = 0;
  if (param_3 != 0) {
    iVar7 = param_2;
  }
  *param_6 = iVar7;
  param_6[2] = (int)(param_6 + 6);
  param_6[7] = param_3;
  local_8 = param_3;
  goto LAB_0052608b;
LAB_005260f0:
  do {
    uVar3 = local_8;
    if (*(char *)(uVar5 + param_2) == '\0') {
      iVar7 = FUN_00525f40(param_1,param_6,1,local_8);
      if (iVar7 < 0) goto LAB_00526214;
      uVar4 = *(undefined1 *)(param_2 + uVar5);
LAB_005261e8:
      *(undefined1 *)(uVar3 + *param_6) = uVar4;
      _Size = 1;
      uVar5 = uVar5 + 1;
      local_8 = uVar3;
    }
    else {
      if ((*(char *)(uVar5 + param_2) != '&') ||
         (iVar7 = FUN_00528390(param_1,param_2,uVar5,param_3,&local_c), iVar7 == 0)) {
        if (((param_6[3] != 0) && (*(int *)(param_6[1] + -4 + param_6[3] * 4) == 0)) ||
           (iVar7 = FUN_00525f40(param_1,param_6,0,uVar3), -1 < iVar7)) {
          if (((((param_4 & 1) == 0) && (*(char *)(param_2 + uVar5) == '\\')) &&
              (uVar5 + 1 < param_3)) &&
             ((((bVar2 = *(byte *)(param_2 + 1 + uVar5), 0x20 < bVar2 && (bVar2 < 0x30)) ||
               ((0x39 < bVar2 && (bVar2 < 0x41)))) ||
              (((0x5a < bVar2 && (bVar2 < 0x61)) ||
               (((0x7a < bVar2 && (bVar2 < 0x7f)) || ((bVar2 == 0xd || (bVar2 == 10)))))))))) {
            uVar5 = uVar5 + 1;
          }
          uVar4 = *(undefined1 *)(uVar5 + param_2);
          goto LAB_005261e8;
        }
LAB_00526214:
        FUN_00527a70(param_1,param_6);
        return 0xffffffff;
      }
      iVar7 = FUN_00525f40(param_1,param_6,4,uVar3);
      if (iVar7 < 0) goto LAB_00526214;
      _Size = local_c - uVar5;
      memcpy((void *)(*param_6 + local_8),(void *)(param_2 + uVar5),_Size);
      uVar5 = local_c;
    }
    local_8 = local_8 + _Size;
  } while (uVar5 < param_3);
  *(uint *)(param_6[2] + param_6[3] * 4) = local_8;
  iVar7 = *param_6;
LAB_0052608b:
  *param_5 = iVar7;
  param_5[1] = local_8;
  param_5[3] = param_6[2];
  param_5[2] = param_6[1];
  return 0;
}

